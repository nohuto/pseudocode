/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?CleanupExitedProcess@CPenProcess@@AEAAXXZ
 *     ?GetManualOverride@@YAKXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_sd
 *     WPP_SF_sdS
 *     WPP_SF_sS
 *     WPP_SF_sSdS
 */

__int64 __fastcall CPenProcess::EnsureRunning(
        CPenProcess *this,
        const struct CPenProcessStartInfo *a2,
        __int64 a3,
        int a4)
{
  __int64 v4; // rax
  const unsigned __int16 *v5; // r15
  int v9; // esi
  const struct _TraceLoggingMetadata_t *v10; // r9
  __int64 v11; // rbx
  const BYTE *v12; // rcx
  __int64 v13; // rax
  bool v14; // zf
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  DWORD LastError; // eax
  struct _GUID *v23; // r10
  unsigned int v24; // edx
  const BYTE *v25; // rdi
  int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax
  const BYTE *v29; // rax
  int v30; // ebx
  DWORD v31; // r12d
  __int64 v32; // rcx
  unsigned __int16 v33; // dx
  const BYTE *v34; // rax
  int v35; // ebx
  const BYTE *v36; // rax
  int v37; // ebx
  void *v38; // rcx
  const BYTE *v39; // rdi
  unsigned int v40; // ebx
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // rbx
  int ManualOverride; // eax
  int v45; // ecx
  char IsEnabled; // al
  __int64 *v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  bool v50; // si
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rbx
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned __int32 v57; // eax
  __int64 v58; // rcx
  unsigned __int32 v59; // ett
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-E0h]
  DWORD v61; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v62; // [rsp+44h] [rbp-BCh]
  unsigned int v63; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v64; // [rsp+4Ch] [rbp-B4h] BYREF
  EVENT_DESCRIPTOR v65; // [rsp+50h] [rbp-B0h] BYREF
  int v66; // [rsp+60h] [rbp-A0h] BYREF
  int v67; // [rsp+64h] [rbp-9Ch] BYREF
  int v68; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v69; // [rsp+6Ch] [rbp-94h] BYREF
  const char *v70; // [rsp+70h] [rbp-90h] BYREF
  const char *v71; // [rsp+78h] [rbp-88h] BYREF
  const BYTE *v72; // [rsp+80h] [rbp-80h] BYREF
  const char *v73; // [rsp+88h] [rbp-78h] BYREF
  const BYTE *v74; // [rsp+90h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR v76; // [rsp+A8h] [rbp-58h] BYREF
  EVENT_DESCRIPTOR v77; // [rsp+B8h] [rbp-48h] BYREF
  EVENT_DESCRIPTOR v78; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v79[6]; // [rsp+D8h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v80; // [rsp+F0h] [rbp-10h] BYREF
  void *v81; // [rsp+100h] [rbp+0h]
  int v82; // [rsp+108h] [rbp+8h]
  int v83; // [rsp+10Ch] [rbp+Ch]
  const BYTE *v84; // [rsp+110h] [rbp+10h]
  __int64 v85; // [rsp+118h] [rbp+18h]
  _EVENT_DATA_DESCRIPTOR v86; // [rsp+120h] [rbp+20h] BYREF
  void *v87; // [rsp+130h] [rbp+30h]
  int v88; // [rsp+138h] [rbp+38h]
  int v89; // [rsp+13Ch] [rbp+3Ch]
  const BYTE *v90; // [rsp+140h] [rbp+40h]
  int v91; // [rsp+148h] [rbp+48h]
  int v92; // [rsp+14Ch] [rbp+4Ch]
  _EVENT_DATA_DESCRIPTOR v93; // [rsp+150h] [rbp+50h] BYREF
  void *v94; // [rsp+160h] [rbp+60h]
  int v95; // [rsp+168h] [rbp+68h]
  int v96; // [rsp+16Ch] [rbp+6Ch]
  const BYTE *v97; // [rsp+170h] [rbp+70h]
  int v98; // [rsp+178h] [rbp+78h]
  int v99; // [rsp+17Ch] [rbp+7Ch]
  _EVENT_DATA_DESCRIPTOR v100; // [rsp+180h] [rbp+80h] BYREF
  void *v101; // [rsp+190h] [rbp+90h]
  int v102; // [rsp+198h] [rbp+98h]
  int v103; // [rsp+19Ch] [rbp+9Ch]
  const BYTE *v104; // [rsp+1A0h] [rbp+A0h]
  int v105; // [rsp+1A8h] [rbp+A8h]
  int v106; // [rsp+1ACh] [rbp+ACh]
  const char *v107; // [rsp+1B0h] [rbp+B0h]
  __int64 v108; // [rsp+1B8h] [rbp+B8h]
  _EVENT_DATA_DESCRIPTOR v109; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v110; // [rsp+1D0h] [rbp+D0h]
  int v111; // [rsp+1D8h] [rbp+D8h]
  int v112; // [rsp+1DCh] [rbp+DCh]
  const BYTE *v113; // [rsp+1E0h] [rbp+E0h]
  int v114; // [rsp+1E8h] [rbp+E8h]
  int v115; // [rsp+1ECh] [rbp+ECh]
  int *v116; // [rsp+1F0h] [rbp+F0h]
  __int64 v117; // [rsp+1F8h] [rbp+F8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+200h] [rbp+100h] BYREF
  void *v119; // [rsp+210h] [rbp+110h]
  int v120; // [rsp+218h] [rbp+118h]
  int v121; // [rsp+21Ch] [rbp+11Ch]
  int *v122; // [rsp+220h] [rbp+120h]
  __int64 v123; // [rsp+228h] [rbp+128h]
  const BYTE *v124; // [rsp+230h] [rbp+130h]
  int v125; // [rsp+238h] [rbp+138h]
  int v126; // [rsp+23Ch] [rbp+13Ch]
  int *v127; // [rsp+240h] [rbp+140h]
  __int64 v128; // [rsp+248h] [rbp+148h]

  v4 = *((_QWORD *)this + 2);
  v5 = L"(unknown)";
  v61 = a3;
  if ( v4 )
  {
    v5 = *(const unsigned __int16 **)(v4 + 544);
  }
  v9 = 0;
  v10 = &TraceLoggingMetadata;
  v11 = -1LL;
  if ( (unsigned int)dword_18004B1C8 > 5
    && (qword_18004B1D8 & 0x4000000) != 0
    && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
  {
    v66 = *((_DWORD *)this + 275);
    v67 = *((_DWORD *)this + 12);
    v127 = &v66;
    v128 = 4LL;
    if ( v5 )
    {
      v12 = (const BYTE *)v5;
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
      v12 = &Class;
      v15 = 2;
    }
    v125 = v15;
    v124 = v12;
    v122 = &v67;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_18004B1D0;
    v126 = 0;
    v123 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    UserData.Size = *(unsigned __int16 *)off_18004B1D0;
    v119 = &unk_1800447B7;
    UserData.Reserved = 2;
    v120 = 72;
    v121 = 1;
    v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    a3 = v61;
  }
  if ( a2 )
  {
    *(_OWORD *)((char *)this + 24) = *(_OWORD *)a2;
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 2);
  }
  if ( !*((_QWORD *)this + 138) )
  {
    if ( *((_QWORD *)this + 141) )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x1Fu,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
      }
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v39 = (const BYTE *)this + 574;
        if ( v39 )
        {
          do
          {
            v14 = *(_WORD *)&v39[2 * v11++ + 2] == 0;
          }
          while ( !v14 );
          v40 = 2 * v11 + 2;
        }
        else
        {
          v39 = &Class;
          v40 = 2;
        }
        *(_DWORD *)&v65.Level = 5;
        v80.Ptr = (ULONGLONG)off_18004B1D0;
        v84 = v39;
        v85 = v40;
        *(_DWORD *)&v65.Id = 184549376;
        v65.Keyword = 0x4000000LL;
        v80.Size = *(unsigned __int16 *)off_18004B1D0;
        v81 = &unk_180044994;
        v80.Reserved = 2;
        v82 = 74;
        v83 = 1;
        v64 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v65, 0LL, 0LL, 3u, &v80);
      }
      return 1LL;
    }
    if ( *((_DWORD *)this + 274) == 3 && !(_DWORD)a3 )
    {
      return 0LL;
    }
    v31 = v61;
    goto LABEL_119;
  }
  v16 = *(_QWORD *)this;
  v63 = 0;
  if ( !(*(unsigned int (__fastcall **)(CPenProcess *, unsigned int *, __int64, const struct _TraceLoggingMetadata_t *))(v16 + 72))(
          this,
          &v63,
          a3,
          v10) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      UserDataCount[0] = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x17u,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        "PENSERVICE_CPenProcess::EnsureRunning",
        *(_QWORD *)UserDataCount);
    }
    if ( (unsigned int)dword_18004B1C8 > 5
      && (qword_18004B1D8 & 0x4000000) != 0
      && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
    {
      LastError = GetLastError();
      v85 = 4LL;
      v61 = LastError;
      *(_DWORD *)&v65.Id = 184549376;
      v84 = (const BYTE *)&v61;
      *(_DWORD *)&v65.Level = 5;
      v80.Ptr = (ULONGLONG)off_18004B1D0;
      v65.Keyword = 0x4000000LL;
      v80.Size = *(unsigned __int16 *)off_18004B1D0;
      v81 = &unk_180044D64;
      v80.Reserved = 2;
      v82 = 64;
      v83 = 1;
      v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v65, 0LL, 0LL, 3u, &v80);
      return 0LL;
    }
    return 0LL;
  }
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sSdS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      v17,
      v19,
      v20,
      (const wchar_t *)this + 26,
      v63,
      (const wchar_t *)this + 287);
    v23 = WPP_GLOBAL_Control;
  }
  v24 = v63;
  switch ( v63 )
  {
    case 0x103u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          0x19u,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
      }
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v108 = 21LL;
        v107 = "Process still active";
        v25 = (const BYTE *)this + 574;
        if ( v25 )
        {
          do
          {
            v14 = *(_WORD *)&v25[2 * v11++ + 2] == 0;
          }
          while ( !v14 );
          v26 = 2 * v11 + 2;
        }
        else
        {
          v25 = &Class;
          v26 = 2;
        }
        *(_DWORD *)&v65.Level = 5;
        v100.Ptr = (ULONGLONG)off_18004B1D0;
        v104 = v25;
        v105 = v26;
        v106 = 0;
        *(_DWORD *)&v65.Id = 184549376;
        v65.Keyword = 0x4000000LL;
        v100.Size = *(unsigned __int16 *)off_18004B1D0;
        v101 = &unk_18004494E;
        v100.Reserved = 2;
        v102 = 58;
        v103 = 1;
        v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v65, 0LL, 0LL, 4u, &v100);
      }
      return 1LL;
    case 0x16u:
    case 0x40010004u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          0x1Au,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
      }
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v64 = *((_DWORD *)this + 275);
        v73 = "Process exited due to end of session";
        v74 = (const BYTE *)this + 574;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v18,
          byte_180044842,
          v19,
          v20,
          &v74,
          (const unsigned __int16 **)&v73,
          (__int64)&v64);
      }
      *((_DWORD *)this + 274) = 3;
      v38 = (void *)*((_QWORD *)this + 138);
      if ( v38 )
      {
        CloseHandle(v38);
        *((_QWORD *)this + 138) = 0LL;
      }
      SafeReleaseAndCloseMutex((void **)this + 141);
      v31 = v61;
      *((_DWORD *)this + 275) = 0;
      if ( !v31 )
      {
        (*(void (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 48LL))(this);
        return 0LL;
      }
LABEL_119:
      v23 = WPP_GLOBAL_Control;
      goto LABEL_63;
    case 0x17u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          0x1Bu,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
      }
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v68 = *((_DWORD *)this + 275);
        v71 = "Process already running.";
        v72 = (const BYTE *)this + 574;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v18,
          byte_180044842,
          v19,
          v20,
          &v72,
          (const unsigned __int16 **)&v71,
          (__int64)&v68);
      }
      SH<void *,SH_HANDLE>::Reset((void **)this + 138);
      v27 = *((_QWORD *)this + 2);
      *((_DWORD *)this + 275) = 0;
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27) )
      {
        return 0LL;
      }
      v28 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 64LL))(this);
      *((_QWORD *)this + 141) = v28;
      if ( v28 )
      {
        return 1LL;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x1Cu,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
        v23 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_18004B1C8 <= 5
        || (qword_18004B1D8 & 0x4000000) == 0
        || (qword_18004B1E0 & 0x4000000) != qword_18004B1E0 )
      {
        goto LABEL_62;
      }
      v29 = (const BYTE *)this + 574;
      if ( this == (CPenProcess *)-574LL )
      {
        v29 = &Class;
        v30 = 2;
      }
      else
      {
        do
        {
          v14 = *(_WORD *)&v29[2 * v11++ + 2] == 0;
        }
        while ( !v14 );
        v30 = 2 * v11 + 2;
      }
      v90 = v29;
      *(_DWORD *)&v76.Level = 5;
      v86.Ptr = (ULONGLONG)off_18004B1D0;
      v91 = v30;
      v92 = 0;
      *(_DWORD *)&v76.Id = 184549376;
      v76.Keyword = 0x4000000LL;
      v86.Size = *(unsigned __int16 *)off_18004B1D0;
      v87 = &unk_1800448F8;
      v86.Reserved = 2;
      v88 = 74;
      v89 = 1;
      v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v76, 0LL, 0LL, 3u, &v86);
      goto LABEL_61;
    case 0x18u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          0x1Du,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
      }
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v34 = (const BYTE *)this + 574;
        if ( this == (CPenProcess *)-574LL )
        {
          v34 = &Class;
          v35 = 2;
        }
        else
        {
          do
          {
            v14 = *(_WORD *)&v34[2 * v11++ + 2] == 0;
          }
          while ( !v14 );
          v35 = 2 * v11 + 2;
        }
        v97 = v34;
        *(_DWORD *)&v77.Level = 5;
        v93.Ptr = (ULONGLONG)off_18004B1D0;
        v98 = v35;
        v99 = 0;
        *(_DWORD *)&v77.Id = 184549376;
        v77.Keyword = 0x4000000LL;
        v93.Size = *(unsigned __int16 *)off_18004B1D0;
        v94 = &unk_18004480B;
        v93.Reserved = 2;
        v95 = 54;
        v96 = 1;
        v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v77, 0LL, 0LL, 3u, &v93);
      }
      SH<void *,SH_HANDLE>::Reset((void **)this + 138);
      *((_DWORD *)this + 275) = 0;
      if ( !a4 )
      {
        return 0LL;
      }
LABEL_61:
      v23 = WPP_GLOBAL_Control;
LABEL_62:
      v31 = v61;
      goto LABEL_63;
  }
  if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sdS(*(_QWORD *)&v23[1].Data1, v63, v19, v20, v63, (const wchar_t *)this + 287);
    v24 = v63;
    v23 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18004B1C8 <= 5 )
  {
    goto LABEL_62;
  }
  if ( (qword_18004B1D8 & 0x4000000) != 0 )
  {
    if ( (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
    {
      v36 = (const BYTE *)this + 574;
      v69 = v24;
      v116 = (int *)&v69;
      v117 = 4LL;
      if ( this == (CPenProcess *)-574LL )
      {
        v36 = &Class;
        v37 = 2;
      }
      else
      {
        do
        {
          v14 = *(_WORD *)&v36[2 * v11++ + 2] == 0;
        }
        while ( !v14 );
        v37 = 2 * v11 + 2;
      }
      v113 = v36;
      *(_DWORD *)&v78.Level = 5;
      v109.Ptr = (ULONGLONG)off_18004B1D0;
      v114 = v37;
      v115 = 0;
      *(_DWORD *)&v78.Id = 184549376;
      v78.Keyword = 0x4000000LL;
      v109.Size = *(unsigned __int16 *)off_18004B1D0;
      v110 = &unk_180044AE3;
      v109.Reserved = 2;
      v111 = 80;
      v112 = 1;
      v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v78, 0LL, 0LL, 4u, &v109);
      v23 = WPP_GLOBAL_Control;
    }
    goto LABEL_62;
  }
  v31 = v61;
LABEL_63:
  if ( !*((_QWORD *)this + 2) )
  {
    if ( v23 == (struct _GUID *)&WPP_GLOBAL_Control || (v23[1].Data4[4] & 0x10) == 0 )
    {
      return 0LL;
    }
    v32 = *(_QWORD *)&v23[1].Data1;
    v33 = 32;
    goto LABEL_155;
  }
  v41 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 32LL))(this);
  v79[0] = *(unsigned __int8 *)(v41 + 80);
  v79[2] = GetSystemMetrics(67) != 0;
  v79[3] = *(_DWORD *)(v41 + 84);
  v42 = *(_DWORD *)(v41 + 92);
  v43 = *((_QWORD *)this + 2);
  v79[4] = v42;
  ManualOverride = GetManualOverride();
  if ( ManualOverride == 2 )
  {
    v9 = 2;
  }
  else
  {
    v45 = *(_DWORD *)(v43 + 8);
    if ( v45 != -1 )
    {
      if ( ((4 << v45) & ManualOverride) != 0 )
      {
        v9 = 2;
      }
      else
      {
        v9 = ManualOverride & 1;
      }
    }
  }
  v79[1] = v9;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  v47 = (__int64 *)*((_QWORD *)this + 2);
  v14 = IsEnabled == 0;
  v48 = *v47;
  if ( v14 )
  {
    v49 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v48 + 48))(v47, v79);
  }
  else
  {
    v49 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v48 + 8))(v47, v79);
  }
  v50 = v49 != 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v54 = *((_QWORD *)this + 1);
    if ( !v54 )
    {
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        *(_QWORD *)&v65.Id = v5;
        v70 = "Session is unavailable";
        v61 = *((_DWORD *)this + 12);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          v51,
          byte_1800449DF,
          v52,
          v53,
          (__int64)&v61,
          (const BYTE **)&v65,
          (const unsigned __int16 **)&v70);
      }
LABEL_146:
      CPenProcess::CleanupExitedProcess(this);
      return 0LL;
    }
    if ( v31 )
    {
      goto LABEL_157;
    }
    if ( *((_DWORD *)this + 7) )
    {
LABEL_150:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
      {
        CPenProcess::CleanupExitedProcess(this);
        return 0LL;
      }
      if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
      {
        return 0LL;
      }
      v32 = *(_QWORD *)&WPP_GLOBAL_Control[1].Data1;
      v33 = 34;
LABEL_155:
      WPP_SF_sS(
        v32,
        v33,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        "PENSERVICE_CPenProcess::EnsureRunning",
        (const wchar_t *)this + 287);
      return 0LL;
    }
    if ( v50 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
      _m_prefetchw((const void *)(v54 + 40));
      v57 = *(_DWORD *)(v54 + 40);
      do
      {
        v58 = v57;
        v59 = v57;
        v57 = _InterlockedCompareExchange((volatile signed __int32 *)(v54 + 40), v57, v57);
      }
      while ( v59 != v57 );
      if ( v57 )
      {
        if ( (unsigned int)dword_18004B1C8 > 5
          && (qword_18004B1D8 & 0x4000000) != 0
          && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
        {
          v70 = (const char *)v5;
          *(_QWORD *)&v65.Id = "Session is shutting down";
          v61 = *((_DWORD *)this + 12);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
            v58,
            byte_1800449DF,
            v55,
            v56,
            (__int64)&v61,
            (const BYTE **)&v70,
            (const unsigned __int16 **)&v65);
        }
        goto LABEL_146;
      }
    }
  }
  else if ( v31 )
  {
    goto LABEL_157;
  }
  if ( *((_DWORD *)this + 7) || !v50 )
  {
    goto LABEL_150;
  }
LABEL_157:
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x21u,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      "PENSERVICE_CPenProcess::EnsureRunning",
      (const wchar_t *)this + 287);
  }
  return (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 24LL))(this);
}
