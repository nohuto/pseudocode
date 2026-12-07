/*
 * XREFs of KiBugCheckProgress
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     BgpFwAcquireLock
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwReleaseLock
 *     KiBugCheckConvertProgressValueToUnicodeString
 *     KiHeadlessDisplayString
 */

__int64 __fastcall KiBugCheckProgress(unsigned int a1)
{
  char v2; // di
  __int64 v3; // rdx
  const wchar_t *v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+30h] [rbp-30h] BYREF
  char *v8; // [rsp+40h] [rbp-20h]
  char v9; // [rsp+48h] [rbp-18h] BYREF

  v7 = 0LL;
  v2 = IopAutoReboot != 0;
  WORD5(v7) = 8;
  v8 = &v9;
  v6 = 0LL;
  BgpFwAcquireLock();
  if ( (dword_140C0E4B0 & 2) != 0 )
  {
    BgpFwDisplayBugCheckProgressUpdate(a1, (UNICODE_STRING **)&v6, v2);
  }
  BgpFwReleaseLock();
  if ( a1 )
  {
    KiHeadlessDisplayString((__int64)L"\r\x1B[0K\r", 14LL);
    if ( (_QWORD)v6 && *((_QWORD *)&v6 + 1) && (_QWORD)v7 )
    {
      KiHeadlessDisplayString(*(_QWORD *)(v6 + 8), *(unsigned __int16 *)v6);
      KiHeadlessDisplayString((__int64)L" ", 4LL);
      KiHeadlessDisplayString(*(_QWORD *)(*((_QWORD *)&v6 + 1) + 8LL), (unsigned __int16)**((_WORD **)&v6 + 1));
      KiHeadlessDisplayString((__int64)v8, WORD4(v7));
      v3 = *(unsigned __int16 *)v7;
      v4 = *(const wchar_t **)(v7 + 8);
    }
    else
    {
      KiBugCheckConvertProgressValueToUnicodeString(a1, (__int64)&v7 + 8);
      KiHeadlessDisplayString((__int64)v8, WORD4(v7));
      v3 = 4LL;
      v4 = L"%";
    }
    KiHeadlessDisplayString((__int64)v4, v3);
  }
  if ( a1 == 100 )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6LL);
  }
  return 0LL;
}
