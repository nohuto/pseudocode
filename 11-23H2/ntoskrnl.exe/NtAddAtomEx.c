/*
 * XREFs of NtAddAtomEx
 * Callers:
 *     NtAddAtom
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     Feature_1030381881__private_IsEnabledDeviceUsage
 *     memmove
 *     PsInvokeWin32Callout
 *     RtlAddAtomToAtomTableEx
 *     RtlDereferenceAtomTable
 */

NTSTATUS NtAddAtomEx(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom, ULONG Flags)
{
  char v4; // r13
  size_t v6; // rbx
  NTSTATUS v9; // ebx
  char PreviousMode; // r12
  const WCHAR *v11; // r15
  __int64 v12; // rcx
  int v13; // eax
  USHORT v14; // [rsp+20h] [rbp-268h] BYREF
  void *v15; // [rsp+28h] [rbp-260h] BYREF
  PCWSTR v16; // [rsp+30h] [rbp-258h]
  _WORD v17[256]; // [rsp+40h] [rbp-248h] BYREF

  v4 = Flags;
  v6 = Length;
  v15 = 0LL;
  v14 = 0;
  if ( (Flags & 0xFFFFFFFD) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PsInvokeWin32Callout(2, (__int64)&v15, 0, 0LL);
  if ( !v15 )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( (unsigned int)v6 <= 0x1FE )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v11 = AtomName;
    v16 = AtomName;
    if ( PreviousMode )
    {
      if ( Atom )
      {
        v12 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)Atom < 0x7FFFFFFF0000LL )
        {
          v12 = (__int64)Atom;
        }
        *(_WORD *)v12 = *(_WORD *)v12;
        v11 = v16;
      }
      if ( AtomName )
      {
        if ( (_DWORD)v6 )
        {
          if ( ((unsigned __int8)AtomName & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( (unsigned __int64)AtomName + v6 > 0x7FFFFFFF0000LL || (PCWSTR)((char *)AtomName + v6) < AtomName )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
        }
        v11 = v17;
        v16 = v17;
        memmove(v17, AtomName, v6);
        v17[v6 >> 1] = 0;
      }
    }
    v13 = RtlAddAtomToAtomTableEx((__int64)v15, v11, &v14, v4);
    v9 = v13;
    if ( Atom && v13 >= 0 )
    {
      *Atom = v14;
    }
    goto LABEL_22;
  }
  if ( !(unsigned int)Feature_1030381881__private_IsEnabledDeviceUsage() )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = STATUS_INVALID_PARAMETER;
LABEL_22:
  if ( (unsigned int)Feature_1030381881__private_IsEnabledDeviceUsage() )
  {
    RtlDereferenceAtomTable(v15);
  }
  return v9;
}
