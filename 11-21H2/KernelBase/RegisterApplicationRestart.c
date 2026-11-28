/*
 * XREFs of RegisterApplicationRestart @ 0x18002AF70
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000F904 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x18002AF38 (_tlgCreate1Sz_wchar_t.c)
 *     WerpRegisterRestart @ 0x18002B084 (WerpRegisterRestart.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

HRESULT __stdcall RegisterApplicationRestart(PCWSTR pwzCommandline, DWORD dwFlags)
{
  const WCHAR *v2; // rdi
  HRESULT v4; // ebx
  DWORD v6; // [rsp+38h] [rbp-29h] BYREF
  HRESULT v7; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v8; // [rsp+40h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+48h] [rbp-19h] BYREF
  __int64 *v10; // [rsp+68h] [rbp+7h]
  int v11; // [rsp+70h] [rbp+Fh]
  int v12; // [rsp+74h] [rbp+13h]
  char v13[16]; // [rsp+78h] [rbp+17h] BYREF
  DWORD *v14; // [rsp+88h] [rbp+27h]
  int v15; // [rsp+90h] [rbp+2Fh]
  int v16; // [rsp+94h] [rbp+33h]
  HRESULT *v17; // [rsp+98h] [rbp+37h]
  int v18; // [rsp+A0h] [rbp+3Fh]
  int v19; // [rsp+A4h] [rbp+43h]

  v2 = pwzCommandline;
  if ( !pwzCommandline )
    pwzCommandline = &word_1802606E0;
  v4 = WerpRegisterRestart((unsigned __int16 *)pwzCommandline);
  if ( (unsigned int)dword_180337188 > 5 && (unsigned __int8)tlgKeywordOn(&dword_180337188, 0x400000000000LL) )
  {
    v12 = 0;
    v10 = &v8;
    v8 = 0x2000000LL;
    v11 = 8;
    tlgCreate1Sz_wchar_t((__int64)v13, v2);
    v16 = 0;
    v19 = 0;
    v14 = &v6;
    v15 = 4;
    v17 = &v7;
    v18 = 4;
    v6 = dwFlags;
    v7 = v4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_180337188,
      (unsigned __int8 *)dword_1803013D1,
      0LL,
      0LL,
      6u,
      &v9);
  }
  return v4;
}
