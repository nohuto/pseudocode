/*
 * XREFs of AddSQMDataPoint @ 0x1400A84E4
 * Callers:
 *     NoNeedToNotify @ 0x1400092D0 (NoNeedToNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     ExtractVersionInfo @ 0x1400A85DC (ExtractVersionInfo.c)
 */

__int64 __fastcall AddSQMDataPoint(LPCWSTR lpwstrFilename, int a2)
{
  unsigned __int16 *v4; // rax
  _DWORD v6[2]; // [rsp+28h] [rbp-E0h] BYREF
  LPCWSTR v7; // [rsp+30h] [rbp-D8h]
  int v8; // [rsp+38h] [rbp-D0h]
  int v9; // [rsp+3Ch] [rbp-CCh]
  unsigned __int16 *v10; // [rsp+40h] [rbp-C8h]
  int v11; // [rsp+48h] [rbp-C0h]
  int v12; // [rsp+4Ch] [rbp-BCh]
  int v13; // [rsp+50h] [rbp-B8h]
  int v14; // [rsp+54h] [rbp-B4h]
  unsigned __int16 v15[264]; // [rsp+58h] [rbp-B0h] BYREF

  v6[1] = 0;
  v9 = 0;
  v12 = 0;
  v14 = 0;
  memset_0(v15, 0, 0x208uLL);
  ExtractVersionInfo(lpwstrFilename, v15);
  if ( !lpwstrFilename || !*lpwstrFilename )
    lpwstrFilename = (LPCWSTR)L"(null)";
  v4 = v15;
  v7 = lpwstrFilename;
  if ( !v15[0] )
    v4 = L"(null)";
  v6[0] = 2;
  v8 = 2;
  v10 = v4;
  v13 = a2;
  v11 = 1;
  return WinSqmAddToStream(0LL, 12509LL, 3LL, v6);
}
