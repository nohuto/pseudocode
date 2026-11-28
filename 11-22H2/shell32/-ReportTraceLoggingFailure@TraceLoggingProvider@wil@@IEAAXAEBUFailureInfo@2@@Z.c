/*
 * XREFs of ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800CF4DC
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x1800CF4B0 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v2; // r13
  const char *v3; // r8
  const WCHAR *v4; // r9
  const char *v5; // r10
  const WCHAR *v6; // r11
  const char *v7; // rbx
  const char *v8; // rdi
  const WCHAR *v9; // rsi
  const char *v10; // r14
  const char *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // r8d
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // r8d
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  int v26; // r8d
  __int64 v27; // rax
  int v28; // eax
  int v29; // ecx
  int v30; // [rsp+38h] [rbp-D0h] BYREF
  int v31; // [rsp+3Ch] [rbp-CCh] BYREF
  int v32; // [rsp+40h] [rbp-C8h] BYREF
  int v33; // [rsp+44h] [rbp-C4h] BYREF
  int v34; // [rsp+48h] [rbp-C0h] BYREF
  int v35; // [rsp+4Ch] [rbp-BCh] BYREF
  int v36; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v37[3]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v41; // [rsp+80h] [rbp-88h]
  int v42; // [rsp+84h] [rbp-84h]
  void *v43; // [rsp+88h] [rbp-80h]
  int v44; // [rsp+90h] [rbp-78h]
  int v45; // [rsp+94h] [rbp-74h]
  __int64 *v46; // [rsp+98h] [rbp-70h]
  __int64 v47; // [rsp+A0h] [rbp-68h]
  _DWORD *v48; // [rsp+A8h] [rbp-60h]
  __int64 v49; // [rsp+B0h] [rbp-58h]
  const char *v50; // [rsp+B8h] [rbp-50h]
  int v51; // [rsp+C0h] [rbp-48h]
  int v52; // [rsp+C4h] [rbp-44h]
  int *v53; // [rsp+C8h] [rbp-40h]
  __int64 v54; // [rsp+D0h] [rbp-38h]
  const char *v55; // [rsp+D8h] [rbp-30h]
  int v56; // [rsp+E0h] [rbp-28h]
  int v57; // [rsp+E4h] [rbp-24h]
  int *v58; // [rsp+E8h] [rbp-20h]
  __int64 v59; // [rsp+F0h] [rbp-18h]
  const WCHAR *v60; // [rsp+F8h] [rbp-10h]
  int v61; // [rsp+100h] [rbp-8h]
  int v62; // [rsp+104h] [rbp-4h]
  int *v63; // [rsp+108h] [rbp+0h]
  __int64 v64; // [rsp+110h] [rbp+8h]
  const char *v65; // [rsp+118h] [rbp+10h]
  int v66; // [rsp+120h] [rbp+18h]
  int v67; // [rsp+124h] [rbp+1Ch]
  int *v68; // [rsp+128h] [rbp+20h]
  __int64 v69; // [rsp+130h] [rbp+28h]
  const char *v70; // [rsp+138h] [rbp+30h]
  int v71; // [rsp+140h] [rbp+38h]
  int v72; // [rsp+144h] [rbp+3Ch]
  const WCHAR *v73; // [rsp+148h] [rbp+40h]
  int v74; // [rsp+150h] [rbp+48h]
  int v75; // [rsp+154h] [rbp+4Ch]
  int *v76; // [rsp+158h] [rbp+50h]
  __int64 v77; // [rsp+160h] [rbp+58h]
  const char *v78; // [rsp+168h] [rbp+60h]
  int v79; // [rsp+170h] [rbp+68h]
  int v80; // [rsp+174h] [rbp+6Ch]
  const WCHAR *v81; // [rsp+178h] [rbp+70h]
  int v82; // [rsp+180h] [rbp+78h]
  int v83; // [rsp+184h] [rbp+7Ch]
  int *v84; // [rsp+188h] [rbp+80h]
  __int64 v85; // [rsp+190h] [rbp+88h]
  int *v86; // [rsp+198h] [rbp+90h]
  __int64 v87; // [rsp+1A0h] [rbp+98h]
  const char *v88; // [rsp+1A8h] [rbp+A0h]
  int v89; // [rsp+1B0h] [rbp+A8h]
  int v90; // [rsp+1B4h] [rbp+ACh]

  v2 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)v2 > 2u )
  {
    v3 = (const char *)*((_QWORD *)a2 + 6);
    v30 = *((_DWORD *)a2 + 17);
    v31 = *((_DWORD *)a2 + 4);
    v4 = (const WCHAR *)*((_QWORD *)a2 + 15);
    v5 = (const char *)*((_QWORD *)a2 + 14);
    v32 = *((_DWORD *)a2 + 26);
    v6 = (const WCHAR *)*((_QWORD *)a2 + 12);
    v7 = (const char *)*((_QWORD *)a2 + 11);
    v33 = *((_DWORD *)a2 + 20);
    v8 = (const char *)*((_QWORD *)a2 + 9);
    v34 = *((_DWORD *)a2 + 8);
    v9 = (const WCHAR *)*((_QWORD *)a2 + 3);
    v35 = *(_DWORD *)a2;
    v10 = (const char *)*((_QWORD *)a2 + 16);
    v36 = *((_DWORD *)a2 + 16);
    v11 = (const char *)*((_QWORD *)a2 + 7);
    v37[0] = *((_DWORD *)a2 + 2);
    v38 = 0x1000000LL;
    v12 = -1LL;
    if ( v3 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v3[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v3 = byte_1807317AC;
      v14 = 1;
    }
    v88 = v3;
    v89 = v14;
    v90 = 0;
    v86 = &v30;
    v87 = 4LL;
    v84 = &v31;
    v85 = 4LL;
    if ( v4 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( v4[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v4 = &pszStart;
      v16 = 2;
    }
    v81 = v4;
    v82 = v16;
    v83 = 0;
    if ( v5 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( v5[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v5 = byte_1807317AC;
      v18 = 1;
    }
    v78 = v5;
    v79 = v18;
    v80 = 0;
    v76 = &v32;
    v77 = 4LL;
    if ( v6 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( v6[v19] );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v6 = &pszStart;
      v20 = 2;
    }
    v73 = v6;
    v74 = v20;
    v75 = 0;
    if ( v7 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( v7[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v7 = byte_1807317AC;
      v22 = 1;
    }
    v70 = v7;
    v71 = v22;
    v72 = 0;
    v68 = &v33;
    v69 = 4LL;
    if ( v8 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( v8[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v8 = byte_1807317AC;
      v24 = 1;
    }
    v65 = v8;
    v66 = v24;
    v67 = 0;
    v63 = &v34;
    v64 = 4LL;
    if ( v9 )
    {
      v25 = -1LL;
      do
        ++v25;
      while ( v9[v25] );
      v26 = 2 * v25 + 2;
    }
    else
    {
      v9 = &pszStart;
      v26 = 2;
    }
    v60 = v9;
    v61 = v26;
    v62 = 0;
    v58 = &v35;
    v59 = 4LL;
    if ( v10 )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( v10[v27] );
      v28 = v27 + 1;
    }
    else
    {
      v10 = byte_1807317AC;
      v28 = 1;
    }
    v55 = v10;
    v56 = v28;
    v57 = 0;
    v53 = &v36;
    v54 = 4LL;
    if ( v11 )
    {
      do
        ++v12;
      while ( v11[v12] );
      v29 = v12 + 1;
    }
    else
    {
      v11 = byte_1807317AC;
      v29 = 1;
    }
    v50 = v11;
    v51 = v29;
    v52 = 0;
    v48 = v37;
    v49 = 4LL;
    v46 = &v38;
    v47 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 2;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v2 + 8);
    v41 = *UserData;
    v42 = 2;
    v43 = &unk_180750F54;
    v44 = 298;
    v45 = 1;
    v37[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v2 + 32), &EventDescriptor, 0LL, 0LL, 0x14u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
