/*
 * XREFs of McTemplateU0zzzzzhhhhhh_EtwEventWriteTransfer @ 0x180342534
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x18034271C (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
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
  const wchar_t *v13; // rdi
  __int64 v14; // rax
  const wchar_t *v15; // r10
  const wchar_t *v16; // rbx
  int v17; // r11d
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  int v21; // edx
  bool v22; // zf
  _BYTE v24[16]; // [rsp+38h] [rbp-C1h] BYREF
  const wchar_t *v25; // [rsp+48h] [rbp-B1h]
  __int64 v26; // [rsp+50h] [rbp-A9h]
  const wchar_t *v27; // [rsp+58h] [rbp-A1h]
  __int64 v28; // [rsp+60h] [rbp-99h]
  const wchar_t *v29; // [rsp+68h] [rbp-91h]
  __int64 v30; // [rsp+70h] [rbp-89h]
  const wchar_t *v31; // [rsp+78h] [rbp-81h]
  int v32; // [rsp+80h] [rbp-79h]
  int v33; // [rsp+84h] [rbp-75h]
  const wchar_t *v34; // [rsp+88h] [rbp-71h]
  int v35; // [rsp+90h] [rbp-69h]
  int v36; // [rsp+94h] [rbp-65h]
  char *v37; // [rsp+98h] [rbp-61h]
  __int64 v38; // [rsp+A0h] [rbp-59h]
  char *v39; // [rsp+A8h] [rbp-51h]
  __int64 v40; // [rsp+B0h] [rbp-49h]
  char *v41; // [rsp+B8h] [rbp-41h]
  __int64 v42; // [rsp+C0h] [rbp-39h]
  char *v43; // [rsp+C8h] [rbp-31h]
  __int64 v44; // [rsp+D0h] [rbp-29h]
  char *v45; // [rsp+D8h] [rbp-21h]
  __int64 v46; // [rsp+E0h] [rbp-19h]
  char *v47; // [rsp+E8h] [rbp-11h]
  __int64 v48; // [rsp+F0h] [rbp-9h]

  v13 = a7;
  v14 = -1LL;
  v15 = a6;
  v16 = a5;
  v17 = 10;
  if ( a3 )
  {
    a1 = -1LL;
    do
      ++a1;
    while ( a3[a1] );
    v18 = 2 * a1 + 2;
  }
  else
  {
    v18 = 10;
  }
  v26 = v18;
  if ( !a3 )
    a3 = L"NULL";
  v25 = a3;
  if ( a4 )
  {
    a1 = -1LL;
    do
      ++a1;
    while ( a4[a1] );
    v19 = 2 * a1 + 2;
  }
  else
  {
    v19 = 10;
  }
  v28 = v19;
  if ( !a4 )
    a4 = L"NULL";
  v27 = a4;
  if ( a5 )
  {
    a1 = -1LL;
    do
      ++a1;
    while ( a5[a1] );
    v20 = 2 * a1 + 2;
  }
  else
  {
    v20 = 10;
  }
  v30 = v20;
  if ( !a5 )
    v16 = L"NULL";
  v29 = v16;
  if ( a6 )
  {
    a1 = -1LL;
    do
      ++a1;
    while ( a6[a1] );
    v21 = 2 * a1 + 2;
  }
  else
  {
    v21 = 10;
  }
  v32 = v21;
  v33 = 0;
  if ( !a6 )
    v15 = L"NULL";
  v31 = v15;
  v22 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v14;
    while ( a7[v14] );
    v17 = 2 * v14 + 2;
    v22 = a7 == 0LL;
  }
  v35 = v17;
  v37 = &a8;
  v36 = 0;
  v39 = &a9;
  if ( v22 )
    v13 = L"NULL";
  v34 = v13;
  v41 = &a10;
  v38 = 2LL;
  v43 = &a11;
  v45 = &a12;
  v47 = &a13;
  v40 = 2LL;
  v42 = 2LL;
  v44 = 2LL;
  v46 = 2LL;
  v48 = 2LL;
  return McGenEventWrite_EtwEventWriteTransfer(
           a1,
           &AppDefaults_UserChoiceHashMismatch,
           (__int64)a3,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v24);
}
