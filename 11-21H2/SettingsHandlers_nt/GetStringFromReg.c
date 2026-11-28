/*
 * XREFs of GetStringFromReg @ 0x1801F4DEC
 * Callers:
 *     SetSystemTimeZone @ 0x1801F34E8 (SetSystemTimeZone.c)
 *     GetLocalizedName @ 0x1801F4590 (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18000F288 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetStringFromReg(HKEY hKey, LPCWSTR lpValueName, char *a3, unsigned int a4, unsigned int a5)
{
  __int64 v6; // r14
  unsigned int v9; // esi
  unsigned __int64 v10; // rax
  DWORD cbData[4]; // [rsp+30h] [rbp-88h] BYREF
  BYTE Data[64]; // [rsp+40h] [rbp-78h] BYREF

  v6 = a4;
  v9 = -2147467259;
  memset_0(Data, 0, sizeof(Data));
  cbData[0] = 64;
  if ( !RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, Data, cbData) )
  {
    if ( a5 >= 0x20 )
    {
      v10 = 62LL;
    }
    else
    {
      v10 = 2LL * a5 - 2;
      if ( v10 >= 0x40 )
        _report_rangecheckfailure();
    }
    *(_WORD *)&Data[v10] = 0;
    return (unsigned int)StringCchCopyW(a3, v6, (char *)Data);
  }
  return v9;
}
