/*
 * XREFs of McTemplateU0zzzzztzzzzdz_EventWriteTransfer @ 0x180287270
 * Callers:
 *     TelSetLocalTelemetrySetting @ 0x1802876A8 (TelSetLocalTelemetrySetting.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18013BD94 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzzzztzzzzdz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        int a5,
        const wchar_t *a6,
        const wchar_t *a7,
        char a8,
        const wchar_t *a9,
        int a10,
        int a11,
        int a12,
        char a13)
{
  __int64 v13; // rax
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rcx
  int v18; // edx
  const wchar_t *v19; // rcx
  __int64 v20; // rdx
  int v21; // r8d
  const wchar_t *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  const wchar_t *v25; // rcx
  int v26; // edx
  _BYTE v28[16]; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v29; // [rsp+40h] [rbp-C0h]
  int v30; // [rsp+48h] [rbp-B8h]
  int v31; // [rsp+4Ch] [rbp-B4h]
  const wchar_t *v32; // [rsp+50h] [rbp-B0h]
  int v33; // [rsp+58h] [rbp-A8h]
  int v34; // [rsp+5Ch] [rbp-A4h]
  const wchar_t *v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-98h]
  const wchar_t *v37; // [rsp+70h] [rbp-90h]
  int v38; // [rsp+78h] [rbp-88h]
  int v39; // [rsp+7Ch] [rbp-84h]
  const wchar_t *v40; // [rsp+80h] [rbp-80h]
  int v41; // [rsp+88h] [rbp-78h]
  int v42; // [rsp+8Ch] [rbp-74h]
  char *v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  const wchar_t *v45; // [rsp+A0h] [rbp-60h]
  int v46; // [rsp+A8h] [rbp-58h]
  int v47; // [rsp+ACh] [rbp-54h]
  const wchar_t *v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  const wchar_t *v50; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+C8h] [rbp-38h]
  const wchar_t *v52; // [rsp+D0h] [rbp-30h]
  __int64 v53; // [rsp+D8h] [rbp-28h]
  char *v54; // [rsp+E0h] [rbp-20h]
  __int64 v55; // [rsp+E8h] [rbp-18h]
  const wchar_t *v56; // [rsp+F0h] [rbp-10h]
  __int64 v57; // [rsp+F8h] [rbp-8h]

  v13 = -1LL;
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
  v30 = v16;
  v31 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v29 = a3;
  if ( a4 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a4[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v18 = 10;
  }
  v19 = a6;
  v33 = v18;
  if ( !a4 )
    a4 = L"NULL";
  v34 = 0;
  v32 = a4;
  v35 = L"NULL";
  v36 = 10LL;
  if ( a6 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( a6[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v21 = 10;
  }
  v38 = v21;
  v39 = 0;
  if ( !a6 )
    v19 = L"NULL";
  v37 = v19;
  v22 = a7;
  if ( a7 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( a7[v23] );
    v24 = (unsigned int)(2 * v23 + 2);
  }
  else
  {
    v24 = 10LL;
  }
  v41 = v24;
  v42 = 0;
  if ( !a7 )
    v22 = L"NULL";
  v44 = 4LL;
  v40 = v22;
  v43 = &a8;
  v25 = a9;
  if ( a9 )
  {
    do
      ++v13;
    while ( a9[v13] );
    v26 = 2 * v13 + 2;
  }
  else
  {
    v26 = 10;
  }
  v46 = v26;
  v47 = 0;
  v54 = &a13;
  if ( !a9 )
    v25 = L"NULL";
  v45 = v25;
  v56 = L"DiagnosticData";
  v48 = L"NULL";
  v49 = 10LL;
  v50 = L"NULL";
  v51 = 10LL;
  v52 = L"NULL";
  v53 = 10LL;
  v55 = 4LL;
  v57 = 30LL;
  return McGenEventWrite_EventWriteTransfer(
           MICROSOFT_WINDOWS_PRIVACY_AUDITING_DIAGNOSTICDATA_PROVIDER_Context,
           a2,
           v24,
           0xDu,
           (PEVENT_DATA_DESCRIPTOR)v28);
}
