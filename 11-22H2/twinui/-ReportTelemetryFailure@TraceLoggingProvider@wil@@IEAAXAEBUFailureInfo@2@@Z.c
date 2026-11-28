/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180040110
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x1800400E0 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  const WCHAR *v4; // r8
  const char *v5; // r9
  const WCHAR *v6; // r10
  const char *v7; // r11
  const char *v8; // rbx
  const WCHAR *v9; // rsi
  const char *v10; // r14
  const char *v11; // r15
  int v12; // edx
  int v13; // eax
  int v14; // r8d
  int v15; // eax
  int v16; // eax
  int v17; // r8d
  int v18; // eax
  int v19; // ecx
  REGHANDLE v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // [rsp+38h] [rbp-D0h] BYREF
  int v29; // [rsp+3Ch] [rbp-CCh] BYREF
  int v30; // [rsp+40h] [rbp-C8h] BYREF
  int v31; // [rsp+44h] [rbp-C4h] BYREF
  int v32; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v33[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v37; // [rsp+80h] [rbp-88h]
  int v38; // [rsp+84h] [rbp-84h]
  void *v39; // [rsp+88h] [rbp-80h]
  int v40; // [rsp+90h] [rbp-78h]
  int v41; // [rsp+94h] [rbp-74h]
  __int64 *v42; // [rsp+98h] [rbp-70h]
  __int64 v43; // [rsp+A0h] [rbp-68h]
  _DWORD *v44; // [rsp+A8h] [rbp-60h]
  __int64 v45; // [rsp+B0h] [rbp-58h]
  const char *v46; // [rsp+B8h] [rbp-50h]
  int v47; // [rsp+C0h] [rbp-48h]
  int v48; // [rsp+C4h] [rbp-44h]
  int *v49; // [rsp+C8h] [rbp-40h]
  __int64 v50; // [rsp+D0h] [rbp-38h]
  const char *v51; // [rsp+D8h] [rbp-30h]
  int v52; // [rsp+E0h] [rbp-28h]
  int v53; // [rsp+E4h] [rbp-24h]
  int *v54; // [rsp+E8h] [rbp-20h]
  __int64 v55; // [rsp+F0h] [rbp-18h]
  const WCHAR *v56; // [rsp+F8h] [rbp-10h]
  int v57; // [rsp+100h] [rbp-8h]
  int v58; // [rsp+104h] [rbp-4h]
  int *v59; // [rsp+108h] [rbp+0h]
  __int64 v60; // [rsp+110h] [rbp+8h]
  const char *v61; // [rsp+118h] [rbp+10h]
  int v62; // [rsp+120h] [rbp+18h]
  int v63; // [rsp+124h] [rbp+1Ch]
  int *v64; // [rsp+128h] [rbp+20h]
  __int64 v65; // [rsp+130h] [rbp+28h]
  const char *v66; // [rsp+138h] [rbp+30h]
  int v67; // [rsp+140h] [rbp+38h]
  int v68; // [rsp+144h] [rbp+3Ch]
  const WCHAR *v69; // [rsp+148h] [rbp+40h]
  int v70; // [rsp+150h] [rbp+48h]
  int v71; // [rsp+154h] [rbp+4Ch]
  int *v72; // [rsp+158h] [rbp+50h]
  __int64 v73; // [rsp+160h] [rbp+58h]
  const char *v74; // [rsp+168h] [rbp+60h]
  int v75; // [rsp+170h] [rbp+68h]
  int v76; // [rsp+174h] [rbp+6Ch]
  const WCHAR *v77; // [rsp+178h] [rbp+70h]
  int v78; // [rsp+180h] [rbp+78h]
  int v79; // [rsp+184h] [rbp+7Ch]

  v2 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)v2 > 2u
    && (*(_QWORD *)(v2 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x200000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v3 = -1LL;
    v4 = (const WCHAR *)*((_QWORD *)a2 + 15);
    v5 = (const char *)*((_QWORD *)a2 + 14);
    v6 = (const WCHAR *)*((_QWORD *)a2 + 12);
    v7 = (const char *)*((_QWORD *)a2 + 11);
    v8 = (const char *)*((_QWORD *)a2 + 9);
    v9 = (const WCHAR *)*((_QWORD *)a2 + 3);
    v10 = (const char *)*((_QWORD *)a2 + 16);
    v11 = (const char *)*((_QWORD *)a2 + 7);
    v28 = *((_DWORD *)a2 + 26);
    v29 = *((_DWORD *)a2 + 20);
    v30 = *((_DWORD *)a2 + 8);
    v31 = *(_DWORD *)a2;
    v32 = *((_DWORD *)a2 + 16);
    v33[0] = *((_DWORD *)a2 + 2);
    v34 = 0x1000000LL;
    if ( v4 )
    {
      v25 = -1LL;
      do
        ++v25;
      while ( v4[v25] );
      v12 = 2 * v25 + 2;
    }
    else
    {
      v4 = &pszDefault;
      v12 = 2;
    }
    v77 = v4;
    v78 = v12;
    v79 = 0;
    if ( v5 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( v5[v21] );
      v13 = v21 + 1;
    }
    else
    {
      v5 = &byte_180495107;
      v13 = 1;
    }
    v75 = v13;
    v72 = &v28;
    v74 = v5;
    v76 = 0;
    v73 = 4LL;
    if ( v6 )
    {
      v26 = -1LL;
      do
        ++v26;
      while ( v6[v26] );
      v14 = 2 * v26 + 2;
    }
    else
    {
      v6 = &pszDefault;
      v14 = 2;
    }
    v69 = v6;
    v70 = v14;
    v71 = 0;
    if ( v7 )
    {
      v22 = -1LL;
      do
        ++v22;
      while ( v7[v22] );
      v15 = v22 + 1;
    }
    else
    {
      v7 = &byte_180495107;
      v15 = 1;
    }
    v67 = v15;
    v64 = &v29;
    v66 = v7;
    v68 = 0;
    v65 = 4LL;
    if ( v8 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( v8[v23] );
      v16 = v23 + 1;
    }
    else
    {
      v8 = &byte_180495107;
      v16 = 1;
    }
    v62 = v16;
    v59 = &v30;
    v61 = v8;
    v63 = 0;
    v60 = 4LL;
    if ( v9 )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( v9[v27] );
      v17 = 2 * v27 + 2;
    }
    else
    {
      v9 = &pszDefault;
      v17 = 2;
    }
    v56 = v9;
    v54 = &v31;
    v57 = v17;
    v58 = 0;
    v55 = 4LL;
    if ( v10 )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( v10[v24] );
      v18 = v24 + 1;
    }
    else
    {
      v10 = &byte_180495107;
      v18 = 1;
    }
    v52 = v18;
    v49 = &v32;
    v51 = v10;
    v53 = 0;
    v50 = 4LL;
    if ( v11 )
    {
      do
        ++v3;
      while ( v11[v3] );
      v19 = v3 + 1;
    }
    else
    {
      v11 = &byte_180495107;
      v19 = 1;
    }
    v47 = v19;
    v44 = v33;
    v46 = v11;
    v42 = &v34;
    *(_DWORD *)&EventDescriptor.Level = 2;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData = *(unsigned __int16 **)(v2 + 8);
    v48 = 0;
    v45 = 4LL;
    v43 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v37 = *UserData;
    v39 = &unk_1804AB9BE;
    v41 = 1;
    v20 = *(_QWORD *)(v2 + 32);
    v38 = 2;
    v40 = 263;
    v33[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v20, &EventDescriptor, 0LL, 0LL, 0x11u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
