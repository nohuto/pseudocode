/*
 * XREFs of ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     __security_check_cookie
 *     FastWriteProfileValue
 *     memmove
 *     memset
 */

__int64 __fastcall SpiSetAccessTimeOut(int a1, unsigned int *a2, int a3, int a4, int *a5)
{
  unsigned int v6; // edi
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // eax
  bool v11; // zf
  __int64 v12; // rax
  __int64 v14; // rcx
  unsigned __int16 v15[40]; // [rsp+30h] [rbp-31h] BYREF

  if ( a1 && a1 != 12 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  if ( *a2 != 12 )
  {
    return 0LL;
  }
  v6 = a2[1];
  if ( (v6 & 3) != v6 || a2[2] > 0x36EE80 )
  {
    return 0LL;
  }
  if ( a3 )
  {
    memset(v15, 0, sizeof(v15));
    RtlStringCchPrintfW(v15, 40LL, L"%d", v6);
    v7 = -1LL;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v15[v8] );
    *a5 = (unsigned int)FastWriteProfileValue(0LL, 0x12u, (const WCHAR *)L"Flags", 1u, v15, 2 * (int)v8 + 2);
    RtlStringCchPrintfW(v15, 40LL, L"%d", a2[2]);
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v15[v9] );
    v10 = (unsigned int)FastWriteProfileValue(0LL, 0x12u, (const WCHAR *)L"TimeToWait", 1u, v15, 2 * (int)v9 + 2);
    v11 = (v10 & *a5) == 0;
    *a5 &= v10;
    a4 = *a5;
    if ( v11 )
    {
      RtlStringCchPrintfW(v15, 40LL, L"%d", (unsigned int)dword_1C0286604);
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( v15[v12] );
      FastWriteProfileValue(0LL, 0x12u, (const WCHAR *)L"Flags", 1u, v15, 2 * v12 + 2);
      RtlStringCchPrintfW(v15, 40LL, L"%d", dword_1C0286608);
      do
      {
        ++v7;
      }
      while ( v15[v7] );
      FastWriteProfileValue(0LL, 0x12u, (const WCHAR *)L"TimeToWait", 1u, v15, 2 * v7 + 2);
      return 0LL;
    }
  }
  if ( !a4 )
  {
    return 0LL;
  }
  memmove(&gAccessTimeOut, a2, *a2);
  gAccessTimeOut = 12;
  SetAccessEnabledFlag();
  AccessTimeOutReset(v14);
  return 1LL;
}
