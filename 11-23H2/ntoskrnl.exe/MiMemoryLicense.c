/*
 * XREFs of MiMemoryLicense
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiLimitLoaderBlockHighMemory
 *     MiLimitLoaderBlockTotalMemory
 *     NtQueryLicenseValue
 */

unsigned __int64 __fastcall MiMemoryLicense(_RTL_RB_TREE *a1)
{
  ULONG_PTR v2; // rdi
  unsigned __int64 v3; // rbx
  ULONG_PTR v4; // rbx
  unsigned __int64 result; // rax
  UNICODE_STRING v6; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+68h] [rbp+10h] BYREF
  ULONG v8; // [rsp+70h] [rbp+18h] BYREF
  ULONG v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0;
  v7 = 0;
  v6.Buffer = L"Kernel-WindowsMaxMemAllowedx64";
  *(_QWORD *)&v6.Length = 4063292LL;
  v8 = 4;
  if ( NtQueryLicenseValue(&v6, &v9, &v7, 4u, &v8) >= 0 && v7 )
  {
    v2 = (unsigned __int64)v7 << 8;
  }
  else
  {
    v2 = 0x80000LL;
  }
  qword_140C65BB0 = v2;
  v3 = 0x3FFFFFF7FELL;
  if ( (unsigned __int64)(1LL << dword_140C65BA4) < 0x3FFFFFF7FELL )
  {
    v3 = 1LL << dword_140C65BA4;
  }
  if ( qword_140C65C00 && v3 > (unsigned __int64)qword_140C65C00 >> 12 )
  {
    v3 = (unsigned __int64)qword_140C65C00 >> 12;
  }
  v4 = v3 - 1;
  MiLimitLoaderBlockHighMemory(a1, v4);
  result = MiLimitLoaderBlockTotalMemory((__int64)a1, v2);
  qword_140C65C60 = v4;
  LOBYTE(Mm64BitPhysicalAddress) = 1;
  qword_140C68220 = 0x3FFFFFF7FELL;
  return result;
}
