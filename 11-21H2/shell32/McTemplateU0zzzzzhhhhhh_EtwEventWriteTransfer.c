/*
 * XREFs of McTemplateU0zzzzzhhhhhh_EtwEventWriteTransfer @ 0x1802EEC94
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1802EEE70 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzzzzhhhhhh_EtwEventWriteTransfer(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        const wchar_t *a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13)
{
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // r10d
  __int64 v17; // rcx
  __int64 v18; // r8
  const wchar_t *v19; // rcx
  int v20; // r9d
  const wchar_t *v21; // rcx
  int v22; // r9d
  const wchar_t *v23; // rcx
  bool v24; // zf
  _BYTE v26[16]; // [rsp+30h] [rbp-C1h] BYREF
  const wchar_t *v27; // [rsp+40h] [rbp-B1h]
  int v28; // [rsp+48h] [rbp-A9h]
  int v29; // [rsp+4Ch] [rbp-A5h]
  const wchar_t *v30; // [rsp+50h] [rbp-A1h]
  int v31; // [rsp+58h] [rbp-99h]
  int v32; // [rsp+5Ch] [rbp-95h]
  const wchar_t *v33; // [rsp+60h] [rbp-91h]
  int v34; // [rsp+68h] [rbp-89h]
  int v35; // [rsp+6Ch] [rbp-85h]
  const wchar_t *v36; // [rsp+70h] [rbp-81h]
  int v37; // [rsp+78h] [rbp-79h]
  int v38; // [rsp+7Ch] [rbp-75h]
  const wchar_t *v39; // [rsp+80h] [rbp-71h]
  int v40; // [rsp+88h] [rbp-69h]
  int v41; // [rsp+8Ch] [rbp-65h]
  char *v42; // [rsp+90h] [rbp-61h]
  __int64 v43; // [rsp+98h] [rbp-59h]
  char *v44; // [rsp+A0h] [rbp-51h]
  __int64 v45; // [rsp+A8h] [rbp-49h]
  char *v46; // [rsp+B0h] [rbp-41h]
  __int64 v47; // [rsp+B8h] [rbp-39h]
  char *v48; // [rsp+C0h] [rbp-31h]
  __int64 v49; // [rsp+C8h] [rbp-29h]
  char *v50; // [rsp+D0h] [rbp-21h]
  __int64 v51; // [rsp+D8h] [rbp-19h]
  char *v52; // [rsp+E0h] [rbp-11h]
  __int64 v53; // [rsp+E8h] [rbp-9h]

  v13 = -1LL;
  v14 = 10;
  if ( a3 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a3[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v16 = 10;
  }
  v28 = v16;
  v29 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v27 = a3;
  if ( a4 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a4[v17] );
    v18 = (unsigned int)(2 * v17 + 2);
  }
  else
  {
    v18 = 10LL;
  }
  v19 = a5;
  v31 = v18;
  if ( !a4 )
    a4 = L"NULL";
  v32 = 0;
  v30 = a4;
  if ( a5 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( a5[v18] );
    v20 = 2 * v18 + 2;
  }
  else
  {
    v20 = 10;
  }
  v34 = v20;
  v35 = 0;
  if ( !a5 )
    v19 = L"NULL";
  v33 = v19;
  v21 = a6;
  if ( a6 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( a6[v18] );
    v22 = 2 * v18 + 2;
  }
  else
  {
    v22 = 10;
  }
  v37 = v22;
  v38 = 0;
  if ( !a6 )
    v21 = L"NULL";
  v36 = v21;
  v23 = a7;
  v24 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v13;
    while ( a7[v13] );
    v14 = 2 * v13 + 2;
    v24 = a7 == 0LL;
  }
  v40 = v14;
  v42 = &a8;
  v41 = 0;
  v44 = &a9;
  if ( v24 )
    v23 = L"NULL";
  v39 = v23;
  v46 = &a10;
  v43 = 2LL;
  v48 = &a11;
  v50 = &a12;
  v52 = &a13;
  v45 = 2LL;
  v47 = 2LL;
  v49 = 2LL;
  v51 = 2LL;
  v53 = 2LL;
  return McGenEventWrite_EtwEventWriteTransfer(
           (__int64)v23,
           &AppDefaults_UserChoiceHashMismatch,
           v18,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v26);
}
