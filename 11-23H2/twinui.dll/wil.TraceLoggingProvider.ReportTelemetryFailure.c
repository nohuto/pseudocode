/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z
 * Callees:
 *     __security_check_cookie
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  void *v37; // [rsp+88h] [rbp-80h]
  int v38; // [rsp+90h] [rbp-78h]
  int v39; // [rsp+94h] [rbp-74h]
  __int64 *v40; // [rsp+98h] [rbp-70h]
  __int64 v41; // [rsp+A0h] [rbp-68h]
  _DWORD *v42; // [rsp+A8h] [rbp-60h]
  __int64 v43; // [rsp+B0h] [rbp-58h]
  const char *v44; // [rsp+B8h] [rbp-50h]
  int v45; // [rsp+C0h] [rbp-48h]
  int v46; // [rsp+C4h] [rbp-44h]
  int *v47; // [rsp+C8h] [rbp-40h]
  __int64 v48; // [rsp+D0h] [rbp-38h]
  const char *v49; // [rsp+D8h] [rbp-30h]
  int v50; // [rsp+E0h] [rbp-28h]
  int v51; // [rsp+E4h] [rbp-24h]
  int *v52; // [rsp+E8h] [rbp-20h]
  __int64 v53; // [rsp+F0h] [rbp-18h]
  const WCHAR *v54; // [rsp+F8h] [rbp-10h]
  int v55; // [rsp+100h] [rbp-8h]
  int v56; // [rsp+104h] [rbp-4h]
  int *v57; // [rsp+108h] [rbp+0h]
  __int64 v58; // [rsp+110h] [rbp+8h]
  const char *v59; // [rsp+118h] [rbp+10h]
  int v60; // [rsp+120h] [rbp+18h]
  int v61; // [rsp+124h] [rbp+1Ch]
  int *v62; // [rsp+128h] [rbp+20h]
  __int64 v63; // [rsp+130h] [rbp+28h]
  const char *v64; // [rsp+138h] [rbp+30h]
  int v65; // [rsp+140h] [rbp+38h]
  int v66; // [rsp+144h] [rbp+3Ch]
  const WCHAR *v67; // [rsp+148h] [rbp+40h]
  int v68; // [rsp+150h] [rbp+48h]
  int v69; // [rsp+154h] [rbp+4Ch]
  int *v70; // [rsp+158h] [rbp+50h]
  __int64 v71; // [rsp+160h] [rbp+58h]
  const char *v72; // [rsp+168h] [rbp+60h]
  int v73; // [rsp+170h] [rbp+68h]
  int v74; // [rsp+174h] [rbp+6Ch]
  const WCHAR *v75; // [rsp+178h] [rbp+70h]
  int v76; // [rsp+180h] [rbp+78h]
  int v77; // [rsp+184h] [rbp+7Ch]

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
      {
        ++v25;
      }
      while ( v4[v25] );
      v12 = 2 * v25 + 2;
    }
    else
    {
      v4 = &pszDefault;
      v12 = 2;
    }
    v75 = v4;
    v76 = v12;
    v77 = 0;
    if ( v5 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v5[v21] );
      v13 = v21 + 1;
    }
    else
    {
      v5 = &byte_180494117;
      v13 = 1;
    }
    v73 = v13;
    v70 = &v28;
    v72 = v5;
    v74 = 0;
    v71 = 4LL;
    if ( v6 )
    {
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( v6[v26] );
      v14 = 2 * v26 + 2;
    }
    else
    {
      v6 = &pszDefault;
      v14 = 2;
    }
    v67 = v6;
    v68 = v14;
    v69 = 0;
    if ( v7 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( v7[v22] );
      v15 = v22 + 1;
    }
    else
    {
      v7 = &byte_180494117;
      v15 = 1;
    }
    v65 = v15;
    v62 = &v29;
    v64 = v7;
    v66 = 0;
    v63 = 4LL;
    if ( v8 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( v8[v23] );
      v16 = v23 + 1;
    }
    else
    {
      v8 = &byte_180494117;
      v16 = 1;
    }
    v60 = v16;
    v57 = &v30;
    v59 = v8;
    v61 = 0;
    v58 = 4LL;
    if ( v9 )
    {
      v27 = -1LL;
      do
      {
        ++v27;
      }
      while ( v9[v27] );
      v17 = 2 * v27 + 2;
    }
    else
    {
      v9 = &pszDefault;
      v17 = 2;
    }
    v54 = v9;
    v52 = &v31;
    v55 = v17;
    v56 = 0;
    v53 = 4LL;
    if ( v10 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( v10[v24] );
      v18 = v24 + 1;
    }
    else
    {
      v10 = &byte_180494117;
      v18 = 1;
    }
    v50 = v18;
    v47 = &v32;
    v49 = v10;
    v51 = 0;
    v48 = 4LL;
    if ( v11 )
    {
      do
      {
        ++v3;
      }
      while ( v11[v3] );
      v19 = v3 + 1;
    }
    else
    {
      v11 = &byte_180494117;
      v19 = 1;
    }
    v45 = v19;
    v42 = v33;
    v44 = v11;
    v40 = &v34;
    *(_DWORD *)&EventDescriptor.Level = 2;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData.Ptr = *(_QWORD *)(v2 + 8);
    v46 = 0;
    v43 = 4LL;
    v41 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v37 = &unk_1804AA82E;
    v39 = 1;
    v20 = *(_QWORD *)(v2 + 32);
    UserData.Reserved = 2;
    v38 = 263;
    v33[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v20, &EventDescriptor, 0LL, 0LL, 0x11u, &UserData);
  }
}
