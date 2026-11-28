/*
 * XREFs of sub_180001718 @ 0x180001718
 * Callers:
 *     sub_1800E8370 @ 0x1800E8370 (sub_1800E8370.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180001718(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, const CHAR **a6, __int64 a7)
{
  const CHAR *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  _BYTE v12[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h]
  __int64 v14; // [rsp+58h] [rbp-40h]
  const CHAR *v15; // [rsp+60h] [rbp-38h]
  int v16; // [rsp+68h] [rbp-30h]
  int v17; // [rsp+6Ch] [rbp-2Ch]
  __int64 v18; // [rsp+70h] [rbp-28h]
  __int64 v19; // [rsp+78h] [rbp-20h]

  v18 = a7;
  v19 = 8LL;
  v8 = *a6;
  if ( *a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v8 = pszBase;
    v10 = 1;
  }
  v16 = v10;
  v13 = a5;
  v15 = v8;
  v17 = 0;
  v14 = 4LL;
  return sub_180018604(a1, a2, 0, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v12);
}
