/*
 * XREFs of sub_18016D240 @ 0x18016D240
 * Callers:
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 *     sub_18016E394 @ 0x18016E394 (sub_18016E394.c)
 *     sub_18016E7D4 @ 0x18016E7D4 (sub_18016E7D4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18016CB5C @ 0x18016CB5C (sub_18016CB5C.c)
 */

ULONG __fastcall sub_18016D240(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, char a6)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  _BYTE v10[16]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h]
  __int64 v12; // [rsp+48h] [rbp-1h]
  int *v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  const wchar_t *v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+6Ch] [rbp+23h]
  char *v18; // [rsp+70h] [rbp+27h]
  __int64 v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+B8h] [rbp+6Fh] BYREF

  v20 = a4;
  v6 = a5;
  v11 = a3;
  v12 = 16LL;
  v13 = &v20;
  v14 = 4LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v16 = v8;
  v17 = 0;
  if ( !a5 )
    v6 = L"NULL";
  v19 = 4LL;
  v15 = v6;
  v18 = &a6;
  return sub_18016CB5C(qword_180380140, &stru_180353248, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v10);
}
