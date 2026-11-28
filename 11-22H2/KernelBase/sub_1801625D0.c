/*
 * XREFs of sub_1801625D0 @ 0x1801625D0
 * Callers:
 *     sub_1801628A0 @ 0x1801628A0 (sub_1801628A0.c)
 * Callees:
 *     sub_1800A7B84 @ 0x1800A7B84 (sub_1800A7B84.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801625D0(__int64 a1, void *a2, int a3, int a4)
{
  __int64 v4; // rax
  ULONG v6; // eax
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+28h] [rbp-48h]
  int v10; // [rsp+2Ch] [rbp-44h]
  void *v11; // [rsp+30h] [rbp-40h]
  ULONG v12; // [rsp+38h] [rbp-38h]
  int v13; // [rsp+3Ch] [rbp-34h]
  int *v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  int *v16; // [rsp+50h] [rbp-20h]
  __int64 v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+A0h] [rbp+30h] BYREF
  int v19; // [rsp+A8h] [rbp+38h] BYREF

  v19 = a4;
  v18 = a3;
  v4 = -1LL;
  v8 = a1;
  do
    ++v4;
  while ( *(_WORD *)(a1 + 2 * v4) );
  v10 = 0;
  v9 = 2 * v4 + 2;
  if ( a2 )
  {
    RtlSetLastWin32Error(0);
    v6 = RtlLengthSid(a2);
  }
  else
  {
    v6 = 0;
  }
  v12 = v6;
  v11 = a2;
  v13 = 0;
  v14 = &v18;
  v15 = 4LL;
  v16 = &v19;
  v17 = 4LL;
  return sub_1800A7B84(&stru_18034C030, 4u, (PEVENT_DATA_DESCRIPTOR)&v8);
}
