/*
 * XREFs of RtlpValidateActivationContextData
 * Callers:
 *     RtlCreateActivationContext
 * Callees:
 *     DbgPrintEx
 */

__int64 __fastcall RtlpValidateActivationContextData(__int64 a1, PACTIVATION_CONTEXT_DATA a2)
{
  __int64 DefaultTocOffset; // rax
  unsigned int v3; // r8d
  __int64 AssemblyRosterOffset; // r9
  unsigned __int64 TotalSize; // r10
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rax
  const CHAR *v10; // r8
  unsigned int v11; // [rsp+20h] [rbp-18h]

  if ( a2->Magic != 2020893505 || a2->FormatVersion != 1 )
  {
    return (unsigned int)-1072365565;
  }
  DefaultTocOffset = a2->DefaultTocOffset;
  v3 = 0;
  if ( !(_DWORD)DefaultTocOffset || (DefaultTocOffset & 3) != 0 )
  {
    DbgPrintEx(0x33u, 0, "SXS: Warning: Activation context data at %p missing default TOC\n", a2);
    return (unsigned int)-1072365565;
  }
  AssemblyRosterOffset = a2->AssemblyRosterOffset;
  if ( !(_DWORD)AssemblyRosterOffset || (AssemblyRosterOffset & 3) != 0 )
  {
    DbgPrintEx(0x33u, 0, "SXS: Warning: Activation context data at %p lacks assembly roster\n", a2);
    return (unsigned int)-1072365565;
  }
  TotalSize = a2->TotalSize;
  if ( (unsigned int)DefaultTocOffset >= (unsigned int)TotalSize
    || (v6 = (unsigned int)DefaultTocOffset, DefaultTocOffset + 16 > TotalSize) )
  {
    DbgPrintEx(0x33u, 0, "SXS: Activation context data at %p has invalid TOC header offset\n", a2);
    return (unsigned int)-1072365565;
  }
  v7 = *(ULONG *)((char *)&a2->Magic + (unsigned int)DefaultTocOffset);
  if ( v7 < 0x10 )
  {
    v10 = "SXS: Activation context data at %p has TOC header too small (%lu)\n";
LABEL_22:
    v11 = v7;
    DbgPrintEx(0x33u, 0, v10, a2, v11);
    return (unsigned int)-1072365565;
  }
  v8 = *(unsigned int *)((char *)&a2->FormatVersion + v6);
  if ( (unsigned int)v8 >= (unsigned int)TotalSize
    || (v8 & 3) != 0
    || v8 + 16 * (unsigned __int64)*(unsigned int *)((char *)&a2->HeaderSize + v6) > TotalSize )
  {
    DbgPrintEx(0x33u, 0, "SXS: Activation context data at %p has invalid TOC entry array offset\n", a2);
    return (unsigned int)-1072365565;
  }
  if ( (unsigned int)AssemblyRosterOffset >= (unsigned int)TotalSize || AssemblyRosterOffset + 20 > TotalSize )
  {
    DbgPrintEx(0x33u, 0, "SXS: Activation context data at %p has invalid assembly roster offset\n", a2);
    return (unsigned int)-1072365565;
  }
  v7 = *(ULONG *)((char *)&a2->Magic + AssemblyRosterOffset);
  if ( v7 < 0x14 )
  {
    v10 = "SXS: Activation context data at %p has assembly roster header too small (%lu)\n";
    goto LABEL_22;
  }
  return v3;
}
