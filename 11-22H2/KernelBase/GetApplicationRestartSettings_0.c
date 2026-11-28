/*
 * XREFs of GetApplicationRestartSettings_0 @ 0x1801709A0
 * Callers:
 *     GetApplicationRestartSettings @ 0x1800FB8E0 (GetApplicationRestartSettings.c)
 * Callees:
 *     sub_180064D50 @ 0x180064D50 (sub_180064D50.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18016FAC0 @ 0x18016FAC0 (sub_18016FAC0.c)
 */

HRESULT __cdecl GetApplicationRestartSettings_0(
        HANDLE hProcess,
        PWSTR pwzCommandline,
        PDWORD pcchSize,
        PDWORD pdwFlags)
{
  HRESULT result; // eax
  __int64 v9; // rax
  DWORD v10; // r11d
  int v11; // eax
  _BYTE Src[2408]; // [rsp+30h] [rbp-1318h] BYREF
  _DWORD Buffer[604]; // [rsp+9A0h] [rbp-9A8h] BYREF

  memset(Src, 0, sizeof(Src));
  memcpy(Buffer, Src, 0x968uLL);
  if ( !pcchSize )
    goto LABEL_4;
  if ( pwzCommandline )
  {
    *pwzCommandline = 0;
  }
  else if ( *pcchSize )
  {
LABEL_4:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arg\n", 3523);
    return -2147024809;
  }
  result = sub_18016FAC0(hProcess, Buffer);
  if ( result >= 0 )
  {
    if ( !Buffer[9] )
    {
      *pcchSize = 0;
      return -2147023728;
    }
    if ( pdwFlags )
      *pdwFlags = Buffer[8];
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)&Buffer[42] + v9) );
    v10 = v9 + 1;
    if ( *pcchSize < (int)v9 + 1 )
    {
      *pcchSize = v10;
      return pwzCommandline != 0LL ? 0x8007007A : 0;
    }
    if ( pwzCommandline )
    {
      if ( (_DWORD)v9 )
      {
        v11 = sub_180064D50(pwzCommandline, *pcchSize, (__int64)&Buffer[42]);
        if ( v11 < 0 )
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR StringCchCopy failed with 0x%x\n", 3575, v11);
          return -2147467259;
        }
      }
      else
      {
        *pwzCommandline = 0;
      }
    }
    *pcchSize = v10;
    return 0;
  }
  return result;
}
