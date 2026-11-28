/*
 * XREFs of sub_18012B0A4 @ 0x18012B0A4
 * Callers:
 *     VerFindFileW @ 0x18012B2E0 (VerFindFileW.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     sub_18003A6A0 @ 0x18003A6A0 (sub_18003A6A0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18012B200 @ 0x18012B200 (sub_18012B200.c)
 */

__int64 __fastcall sub_18012B0A4(__int64 a1, _WORD *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rdi
  int v8; // ebp
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  HANDLE FileW; // rax
  WCHAR v13; // ax
  WCHAR *v14; // rdx
  unsigned __int64 v15; // r11
  __int64 v16; // r11
  WCHAR FileName[264]; // [rsp+40h] [rbp-258h] BYREF

  v4 = -1LL;
  v8 = 1;
  do
    ++v4;
  while ( *(_WORD *)(a1 + 2 * v4) );
  while ( 1 )
  {
    v9 = *a4;
    if ( !*a4 )
      break;
    if ( !v8 )
      return 0LL;
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(v9 + 2 * v10) );
    if ( (unsigned __int64)(v4 + v10) < 0x103 )
    {
      sub_18012B200(FileName, v9, a1);
      goto LABEL_11;
    }
LABEL_12:
    ++a4;
  }
  if ( !v8 )
    return 0LL;
  v8 = 0;
  sub_180022D30(FileName, 261LL, a1);
LABEL_11:
  v11 = 0LL;
  FileW = CreateFileW(FileName, 0x80000000, 1u, 0LL, 3u, 0x8000000u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    goto LABEL_12;
  CloseHandle(FileW);
  v13 = FileName[0];
  v14 = FileName;
  while ( v13 )
  {
    if ( v13 == 92 )
      v11 = v14 - FileName;
    v13 = *++v14;
  }
  v15 = v11 + 1;
  if ( v11 > 3 )
    v15 = v11;
  sub_18003A6A0(a2, 260LL, (__int64)FileName, v15);
  return v16;
}
