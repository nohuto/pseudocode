/*
 * XREFs of McTemplateU0zzzt_EtwEventWriteTransfer @ 0x180341C2C
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzzt_EtwEventWriteTransfer(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6)
{
  const wchar_t *v6; // r11
  __int64 v7; // rax
  int v8; // r10d
  int v9; // edx
  int v10; // edx
  bool v11; // zf
  _BYTE v13[16]; // [rsp+30h] [rbp-19h] BYREF
  const wchar_t *v14; // [rsp+40h] [rbp-9h]
  int v15; // [rsp+48h] [rbp-1h]
  int v16; // [rsp+4Ch] [rbp+3h]
  const wchar_t *v17; // [rsp+50h] [rbp+7h]
  int v18; // [rsp+58h] [rbp+Fh]
  int v19; // [rsp+5Ch] [rbp+13h]
  const wchar_t *v20; // [rsp+60h] [rbp+17h]
  int v21; // [rsp+68h] [rbp+1Fh]
  int v22; // [rsp+6Ch] [rbp+23h]
  char *v23; // [rsp+70h] [rbp+27h]
  __int64 v24; // [rsp+78h] [rbp+2Fh]

  v6 = a5;
  v7 = -1LL;
  v8 = 10;
  if ( a3 )
  {
    a1 = -1LL;
    do
      ++a1;
    while ( a3[a1] );
    v9 = 2 * a1 + 2;
  }
  else
  {
    v9 = 10;
  }
  v15 = v9;
  v16 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v14 = a3;
  if ( a4 )
  {
    a1 = -1LL;
    do
      ++a1;
    while ( a4[a1] );
    v10 = 2 * a1 + 2;
  }
  else
  {
    v10 = 10;
  }
  v18 = v10;
  v19 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v17 = a4;
  v11 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
    v11 = a5 == 0LL;
  }
  v21 = v8;
  v23 = &a6;
  v22 = 0;
  if ( v11 )
    v6 = L"NULL";
  v20 = v6;
  v24 = 4LL;
  return McGenEventWrite_EtwEventWriteTransfer(
           a1,
           &AppDefaults_ResetToRecommended,
           (__int64)a3,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
