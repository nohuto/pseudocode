/*
 * XREFs of sub_180162318 @ 0x180162318
 * Callers:
 *     GetPackageStatusForUser @ 0x18001C730 (GetPackageStatusForUser.c)
 *     sub_18001C7BC @ 0x18001C7BC (sub_18001C7BC.c)
 *     sub_1800FD97A @ 0x1800FD97A (sub_1800FD97A.c)
 *     sub_180162720 @ 0x180162720 (sub_180162720.c)
 * Callees:
 *     sub_1800A7B84 @ 0x1800A7B84 (sub_1800A7B84.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180162318(__int64 a1, void *a2, int a3)
{
  __int64 v3; // rax
  ULONG v5; // eax
  _QWORD v7[3]; // [rsp+20h] [rbp-40h] BYREF
  int v8; // [rsp+38h] [rbp-28h]
  int v9; // [rsp+3Ch] [rbp-24h]
  void *v10; // [rsp+40h] [rbp-20h]
  ULONG v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+4Ch] [rbp-14h]
  int v13; // [rsp+80h] [rbp+20h] BYREF

  v13 = a3;
  v7[1] = 4LL;
  v7[0] = &v13;
  v3 = -1LL;
  v7[2] = a1;
  do
    ++v3;
  while ( *(_WORD *)(a1 + 2 * v3) );
  v9 = 0;
  v8 = 2 * v3 + 2;
  if ( a2 )
  {
    RtlSetLastWin32Error(0);
    v5 = RtlLengthSid(a2);
  }
  else
  {
    v5 = 0;
  }
  v10 = a2;
  v11 = v5;
  v12 = 0;
  return sub_1800A7B84(&stru_18034BF30, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
}
