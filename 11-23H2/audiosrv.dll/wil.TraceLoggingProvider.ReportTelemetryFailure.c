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
  __int64 v2; // r15
  __int64 v4; // rcx
  const WCHAR *v5; // rdx
  const CHAR *v6; // r9
  const WCHAR *v7; // r10
  const CHAR *v8; // r11
  const CHAR *v9; // rbx
  const WCHAR *v10; // rdi
  const CHAR *v11; // r14
  const CHAR *v12; // rsi
  __int64 v13; // rax
  bool v14; // zf
  int v15; // r8d
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // rax
  int v27; // eax
  int v28; // ecx
  REGHANDLE v29; // rcx
  int v30; // [rsp+38h] [rbp-D0h] BYREF
  int v31; // [rsp+3Ch] [rbp-CCh] BYREF
  int v32; // [rsp+40h] [rbp-C8h] BYREF
  int v33; // [rsp+44h] [rbp-C4h] BYREF
  int v34; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v35[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  void *v39; // [rsp+88h] [rbp-80h]
  int v40; // [rsp+90h] [rbp-78h]
  int v41; // [rsp+94h] [rbp-74h]
  __int64 *v42; // [rsp+98h] [rbp-70h]
  __int64 v43; // [rsp+A0h] [rbp-68h]
  _DWORD *v44; // [rsp+A8h] [rbp-60h]
  __int64 v45; // [rsp+B0h] [rbp-58h]
  const CHAR *v46; // [rsp+B8h] [rbp-50h]
  int v47; // [rsp+C0h] [rbp-48h]
  int v48; // [rsp+C4h] [rbp-44h]
  int *v49; // [rsp+C8h] [rbp-40h]
  __int64 v50; // [rsp+D0h] [rbp-38h]
  const CHAR *v51; // [rsp+D8h] [rbp-30h]
  int v52; // [rsp+E0h] [rbp-28h]
  int v53; // [rsp+E4h] [rbp-24h]
  int *v54; // [rsp+E8h] [rbp-20h]
  __int64 v55; // [rsp+F0h] [rbp-18h]
  const WCHAR *v56; // [rsp+F8h] [rbp-10h]
  int v57; // [rsp+100h] [rbp-8h]
  int v58; // [rsp+104h] [rbp-4h]
  int *v59; // [rsp+108h] [rbp+0h]
  __int64 v60; // [rsp+110h] [rbp+8h]
  const CHAR *v61; // [rsp+118h] [rbp+10h]
  int v62; // [rsp+120h] [rbp+18h]
  int v63; // [rsp+124h] [rbp+1Ch]
  int *v64; // [rsp+128h] [rbp+20h]
  __int64 v65; // [rsp+130h] [rbp+28h]
  const CHAR *v66; // [rsp+138h] [rbp+30h]
  int v67; // [rsp+140h] [rbp+38h]
  int v68; // [rsp+144h] [rbp+3Ch]
  const WCHAR *v69; // [rsp+148h] [rbp+40h]
  int v70; // [rsp+150h] [rbp+48h]
  int v71; // [rsp+154h] [rbp+4Ch]
  int *v72; // [rsp+158h] [rbp+50h]
  __int64 v73; // [rsp+160h] [rbp+58h]
  const CHAR *v74; // [rsp+168h] [rbp+60h]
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
    v4 = -1LL;
    v5 = (const WCHAR *)*((_QWORD *)a2 + 15);
    v6 = (const CHAR *)*((_QWORD *)a2 + 14);
    v7 = (const WCHAR *)*((_QWORD *)a2 + 12);
    v8 = (const CHAR *)*((_QWORD *)a2 + 11);
    v9 = (const CHAR *)*((_QWORD *)a2 + 9);
    v10 = (const WCHAR *)*((_QWORD *)a2 + 3);
    v11 = (const CHAR *)*((_QWORD *)a2 + 16);
    v12 = (const CHAR *)*((_QWORD *)a2 + 7);
    v30 = *((_DWORD *)a2 + 26);
    v31 = *((_DWORD *)a2 + 20);
    v32 = *((_DWORD *)a2 + 8);
    v33 = *(_DWORD *)a2;
    v34 = *((_DWORD *)a2 + 16);
    v35[0] = *((_DWORD *)a2 + 2);
    v36 = 0x1000000LL;
    if ( v5 )
    {
      v13 = -1LL;
      do
      {
        v14 = v5[++v13] == 0;
      }
      while ( !v14 );
      v15 = 2 * v13 + 2;
    }
    else
    {
      v5 = &String2;
      v15 = 2;
    }
    v78 = v15;
    v77 = v5;
    v79 = 0;
    if ( v6 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( v6[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v6 = MultiByteStr;
      v17 = 1;
    }
    v75 = v17;
    v72 = &v30;
    v74 = v6;
    v76 = 0;
    v73 = 4LL;
    if ( v7 )
    {
      v18 = -1LL;
      do
      {
        v14 = v7[++v18] == 0;
      }
      while ( !v14 );
      v19 = 2 * v18 + 2;
    }
    else
    {
      v7 = &String2;
      v19 = 2;
    }
    v69 = v7;
    v70 = v19;
    v71 = 0;
    if ( v8 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( v8[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v8 = MultiByteStr;
      v21 = 1;
    }
    v67 = v21;
    v64 = &v31;
    v66 = v8;
    v68 = 0;
    v65 = 4LL;
    if ( v9 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( v9[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v9 = MultiByteStr;
      v23 = 1;
    }
    v62 = v23;
    v61 = v9;
    v59 = &v32;
    v63 = 0;
    v60 = 4LL;
    if ( v10 )
    {
      v24 = -1LL;
      do
      {
        v14 = v10[++v24] == 0;
      }
      while ( !v14 );
      v25 = 2 * v24 + 2;
    }
    else
    {
      v10 = &String2;
      v25 = 2;
    }
    v56 = v10;
    v54 = &v33;
    v57 = v25;
    v58 = 0;
    v55 = 4LL;
    if ( v11 )
    {
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( v11[v26] );
      v27 = v26 + 1;
    }
    else
    {
      v11 = MultiByteStr;
      v27 = 1;
    }
    v52 = v27;
    v51 = v11;
    v49 = &v34;
    v53 = 0;
    v50 = 4LL;
    if ( v12 )
    {
      do
      {
        ++v4;
      }
      while ( v12[v4] );
      v28 = v4 + 1;
    }
    else
    {
      v12 = MultiByteStr;
      v28 = 1;
    }
    v47 = v28;
    v44 = v35;
    v46 = v12;
    v42 = &v36;
    *(_DWORD *)&EventDescriptor.Level = 2;
    UserData.Ptr = *(_QWORD *)(v2 + 8);
    v48 = 0;
    v45 = 4LL;
    v43 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v39 = &unk_18018EF23;
    UserData.Reserved = 2;
    v29 = *(_QWORD *)(v2 + 32);
    v40 = 263;
    v41 = 1;
    v35[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(v29, &EventDescriptor, 0LL, 0LL, 0x11u, &UserData);
  }
}
