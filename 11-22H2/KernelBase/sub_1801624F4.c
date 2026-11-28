/*
 * XREFs of sub_1801624F4 @ 0x1801624F4
 * Callers:
 *     UpdatePackageStatusForUser @ 0x18015F840 (UpdatePackageStatusForUser.c)
 *     sub_1801628A0 @ 0x1801628A0 (sub_1801628A0.c)
 * Callees:
 *     sub_1800A7B84 @ 0x1800A7B84 (sub_1800A7B84.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801624F4(__int64 a1, void *a2, int a3, int a4, char a5)
{
  __int64 v5; // rax
  ULONG v7; // eax
  _QWORD v9[3]; // [rsp+20h] [rbp-60h] BYREF
  int v10; // [rsp+38h] [rbp-48h]
  int v11; // [rsp+3Ch] [rbp-44h]
  void *v12; // [rsp+40h] [rbp-40h]
  ULONG v13; // [rsp+48h] [rbp-38h]
  int v14; // [rsp+4Ch] [rbp-34h]
  int *v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  char *v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+B0h] [rbp+30h] BYREF
  int v20; // [rsp+B8h] [rbp+38h] BYREF

  v20 = a4;
  v19 = a3;
  v9[1] = 4LL;
  v9[0] = &v19;
  v5 = -1LL;
  v9[2] = a1;
  do
    ++v5;
  while ( *(_WORD *)(a1 + 2 * v5) );
  v11 = 0;
  v10 = 2 * v5 + 2;
  if ( a2 )
  {
    RtlSetLastWin32Error(0);
    v7 = RtlLengthSid(a2);
  }
  else
  {
    v7 = 0;
  }
  v13 = v7;
  v12 = a2;
  v15 = &v20;
  v14 = 0;
  v17 = &a5;
  v16 = 4LL;
  v18 = 4LL;
  return sub_1800A7B84(&stru_18034C000, 5u, (PEVENT_DATA_DESCRIPTOR)v9);
}
