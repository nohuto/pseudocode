/*
 * XREFs of ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z
 * Callees:
 *     __security_check_cookie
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  void *v41; // [rsp+88h] [rbp-80h]
  int v42; // [rsp+90h] [rbp-78h]
  int v43; // [rsp+94h] [rbp-74h]
  __int64 *v44; // [rsp+98h] [rbp-70h]
  __int64 v45; // [rsp+A0h] [rbp-68h]
  _DWORD *v46; // [rsp+A8h] [rbp-60h]
  __int64 v47; // [rsp+B0h] [rbp-58h]
  const char *v48; // [rsp+B8h] [rbp-50h]
  int v49; // [rsp+C0h] [rbp-48h]
  int v50; // [rsp+C4h] [rbp-44h]
  int *v51; // [rsp+C8h] [rbp-40h]
  __int64 v52; // [rsp+D0h] [rbp-38h]
  const char *v53; // [rsp+D8h] [rbp-30h]
  int v54; // [rsp+E0h] [rbp-28h]
  int v55; // [rsp+E4h] [rbp-24h]
  int *v56; // [rsp+E8h] [rbp-20h]
  __int64 v57; // [rsp+F0h] [rbp-18h]
  const WCHAR *v58; // [rsp+F8h] [rbp-10h]
  int v59; // [rsp+100h] [rbp-8h]
  int v60; // [rsp+104h] [rbp-4h]
  int *v61; // [rsp+108h] [rbp+0h]
  __int64 v62; // [rsp+110h] [rbp+8h]
  const char *v63; // [rsp+118h] [rbp+10h]
  int v64; // [rsp+120h] [rbp+18h]
  int v65; // [rsp+124h] [rbp+1Ch]
  int *v66; // [rsp+128h] [rbp+20h]
  __int64 v67; // [rsp+130h] [rbp+28h]
  const char *v68; // [rsp+138h] [rbp+30h]
  int v69; // [rsp+140h] [rbp+38h]
  int v70; // [rsp+144h] [rbp+3Ch]
  const WCHAR *v71; // [rsp+148h] [rbp+40h]
  int v72; // [rsp+150h] [rbp+48h]
  int v73; // [rsp+154h] [rbp+4Ch]
  int *v74; // [rsp+158h] [rbp+50h]
  __int64 v75; // [rsp+160h] [rbp+58h]
  const char *v76; // [rsp+168h] [rbp+60h]
  int v77; // [rsp+170h] [rbp+68h]
  int v78; // [rsp+174h] [rbp+6Ch]
  const WCHAR *v79; // [rsp+178h] [rbp+70h]
  int v80; // [rsp+180h] [rbp+78h]
  int v81; // [rsp+184h] [rbp+7Ch]
  int *v82; // [rsp+188h] [rbp+80h]
  __int64 v83; // [rsp+190h] [rbp+88h]
  int *v84; // [rsp+198h] [rbp+90h]
  __int64 v85; // [rsp+1A0h] [rbp+98h]
  const char *v86; // [rsp+1A8h] [rbp+A0h]
  int v87; // [rsp+1B0h] [rbp+A8h]
  int v88; // [rsp+1B4h] [rbp+ACh]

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
      {
        ++v13;
      }
      while ( v3[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v3 = byte_1807316C6;
      v14 = 1;
    }
    v86 = v3;
    v87 = v14;
    v88 = 0;
    v84 = &v30;
    v85 = 4LL;
    v82 = &v31;
    v83 = 4LL;
    if ( v4 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v4[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v4 = &pszStart;
      v16 = 2;
    }
    v79 = v4;
    v80 = v16;
    v81 = 0;
    if ( v5 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( v5[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v5 = byte_1807316C6;
      v18 = 1;
    }
    v76 = v5;
    v77 = v18;
    v78 = 0;
    v74 = &v32;
    v75 = 4LL;
    if ( v6 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v6[v19] );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v6 = &pszStart;
      v20 = 2;
    }
    v71 = v6;
    v72 = v20;
    v73 = 0;
    if ( v7 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v7[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v7 = byte_1807316C6;
      v22 = 1;
    }
    v68 = v7;
    v69 = v22;
    v70 = 0;
    v66 = &v33;
    v67 = 4LL;
    if ( v8 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( v8[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v8 = byte_1807316C6;
      v24 = 1;
    }
    v63 = v8;
    v64 = v24;
    v65 = 0;
    v61 = &v34;
    v62 = 4LL;
    if ( v9 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( v9[v25] );
      v26 = 2 * v25 + 2;
    }
    else
    {
      v9 = &pszStart;
      v26 = 2;
    }
    v58 = v9;
    v59 = v26;
    v60 = 0;
    v56 = &v35;
    v57 = 4LL;
    if ( v10 )
    {
      v27 = -1LL;
      do
      {
        ++v27;
      }
      while ( v10[v27] );
      v28 = v27 + 1;
    }
    else
    {
      v10 = byte_1807316C6;
      v28 = 1;
    }
    v53 = v10;
    v54 = v28;
    v55 = 0;
    v51 = &v36;
    v52 = 4LL;
    if ( v11 )
    {
      do
      {
        ++v12;
      }
      while ( v11[v12] );
      v29 = v12 + 1;
    }
    else
    {
      v11 = byte_1807316C6;
      v29 = 1;
    }
    v48 = v11;
    v49 = v29;
    v50 = 0;
    v46 = v37;
    v47 = 4LL;
    v44 = &v38;
    v45 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 2;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = *(_QWORD *)(v2 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v41 = &unk_18075151C;
    v42 = 298;
    v43 = 1;
    v37[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v2 + 32), &EventDescriptor, 0LL, 0LL, 0x14u, &UserData);
  }
}
