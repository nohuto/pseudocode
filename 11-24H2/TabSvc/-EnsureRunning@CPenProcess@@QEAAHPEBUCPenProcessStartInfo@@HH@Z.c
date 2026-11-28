/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180014070
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180013A90 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x1800295A8 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002394 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180002554 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180010890 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?GetManualOverride@@YAKXZ @ 0x180011FF0 (-GetManualOverride@@YAKXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x180016924 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002BA04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002BA68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002BA68.c)
 *     WPP_SF_sd @ 0x180030CB8 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180030DA0 (WPP_SF_sS.c)
 *     ?CleanupExitedProcess@CPenProcess@@AEAAXXZ @ 0x180031F2C (-CleanupExitedProcess@CPenProcess@@AEAAXXZ.c)
 *     WPP_SF_sSdS @ 0x1800340DC (WPP_SF_sSdS.c)
 *     WPP_SF_sdS @ 0x1800341BC (WPP_SF_sdS.c)
 *     __security_check_cookie @ 0x180037370 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  char LastError; // al
  DWORD v22; // eax
  struct _GUID *v24; // r10
  int v25; // edx
  const BYTE *v26; // rdi
  int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // rax
  const BYTE *v30; // rax
  int v31; // ebx
  DWORD v32; // r12d
  __int64 v33; // rcx
  int v34; // edx
  const BYTE *v35; // rax
  int v36; // ebx
  const BYTE *v37; // rax
  int v38; // ebx
  void *v39; // rcx
  const BYTE *v40; // rdi
  unsigned int v41; // ebx
  __int64 v42; // rbx
  int v43; // eax
  __int64 v44; // rbx
  int ManualOverride; // eax
  int v46; // ecx
  char IsEnabled; // al
  __int64 *v48; // rcx
  __int64 v49; // rax
  int v50; // eax
  bool v51; // si
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rbx
  __int64 v56; // r8
  __int64 v57; // r9
  unsigned __int32 v58; // eax
  __int64 v59; // rcx
  unsigned __int32 v60; // ett
  DWORD v61; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v62; // [rsp+44h] [rbp-BCh]
  int v63; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v64; // [rsp+4Ch] [rbp-B4h] BYREF
  EVENT_DESCRIPTOR v65; // [rsp+50h] [rbp-B0h] BYREF
  int v66; // [rsp+60h] [rbp-A0h] BYREF
  int v67; // [rsp+64h] [rbp-9Ch] BYREF
  int v68; // [rsp+68h] [rbp-98h] BYREF
  int v69; // [rsp+6Ch] [rbp-94h] BYREF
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
  void *v80; // [rsp+F0h] [rbp-10h] BYREF
  int v81; // [rsp+F8h] [rbp-8h]
  int v82; // [rsp+FCh] [rbp-4h]
  void *v83; // [rsp+100h] [rbp+0h]
  int v84; // [rsp+108h] [rbp+8h]
  int v85; // [rsp+10Ch] [rbp+Ch]
  const BYTE *v86; // [rsp+110h] [rbp+10h]
  __int64 v87; // [rsp+118h] [rbp+18h]
  void *v88; // [rsp+120h] [rbp+20h] BYREF
  int v89; // [rsp+128h] [rbp+28h]
  int v90; // [rsp+12Ch] [rbp+2Ch]
  void *v91; // [rsp+130h] [rbp+30h]
  int v92; // [rsp+138h] [rbp+38h]
  int v93; // [rsp+13Ch] [rbp+3Ch]
  const BYTE *v94; // [rsp+140h] [rbp+40h]
  int v95; // [rsp+148h] [rbp+48h]
  int v96; // [rsp+14Ch] [rbp+4Ch]
  void *v97; // [rsp+150h] [rbp+50h] BYREF
  int v98; // [rsp+158h] [rbp+58h]
  int v99; // [rsp+15Ch] [rbp+5Ch]
  void *v100; // [rsp+160h] [rbp+60h]
  int v101; // [rsp+168h] [rbp+68h]
  int v102; // [rsp+16Ch] [rbp+6Ch]
  const BYTE *v103; // [rsp+170h] [rbp+70h]
  int v104; // [rsp+178h] [rbp+78h]
  int v105; // [rsp+17Ch] [rbp+7Ch]
  void *v106; // [rsp+180h] [rbp+80h] BYREF
  int v107; // [rsp+188h] [rbp+88h]
  int v108; // [rsp+18Ch] [rbp+8Ch]
  void *v109; // [rsp+190h] [rbp+90h]
  int v110; // [rsp+198h] [rbp+98h]
  int v111; // [rsp+19Ch] [rbp+9Ch]
  const BYTE *v112; // [rsp+1A0h] [rbp+A0h]
  int v113; // [rsp+1A8h] [rbp+A8h]
  int v114; // [rsp+1ACh] [rbp+ACh]
  const char *v115; // [rsp+1B0h] [rbp+B0h]
  __int64 v116; // [rsp+1B8h] [rbp+B8h]
  void *v117; // [rsp+1C0h] [rbp+C0h] BYREF
  int v118; // [rsp+1C8h] [rbp+C8h]
  int v119; // [rsp+1CCh] [rbp+CCh]
  void *v120; // [rsp+1D0h] [rbp+D0h]
  int v121; // [rsp+1D8h] [rbp+D8h]
  int v122; // [rsp+1DCh] [rbp+DCh]
  const BYTE *v123; // [rsp+1E0h] [rbp+E0h]
  int v124; // [rsp+1E8h] [rbp+E8h]
  int v125; // [rsp+1ECh] [rbp+ECh]
  int *v126; // [rsp+1F0h] [rbp+F0h]
  __int64 v127; // [rsp+1F8h] [rbp+F8h]
  void *UserData; // [rsp+200h] [rbp+100h] BYREF
  int v129; // [rsp+208h] [rbp+108h]
  int v130; // [rsp+20Ch] [rbp+10Ch]
  void *v131; // [rsp+210h] [rbp+110h]
  int v132; // [rsp+218h] [rbp+118h]
  int v133; // [rsp+21Ch] [rbp+11Ch]
  int *v134; // [rsp+220h] [rbp+120h]
  __int64 v135; // [rsp+228h] [rbp+128h]
  const BYTE *v136; // [rsp+230h] [rbp+130h]
  int v137; // [rsp+238h] [rbp+138h]
  int v138; // [rsp+23Ch] [rbp+13Ch]
  int *v139; // [rsp+240h] [rbp+140h]
  __int64 v140; // [rsp+248h] [rbp+148h]

  v4 = *((_QWORD *)this + 2);
  v5 = L"(unknown)";
  v61 = a3;
  if ( v4 )
    v5 = *(const unsigned __int16 **)(v4 + 544);
  v9 = 0;
  v10 = &TraceLoggingMetadata;
  v11 = -1LL;
  if ( (unsigned int)dword_18004B1C8 > 5
    && (qword_18004B1D8 & 0x4000000) != 0
    && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
  {
    v66 = *((_DWORD *)this + 275);
    v67 = *((_DWORD *)this + 12);
    v139 = &v66;
    v140 = 4LL;
    if ( v5 )
    {
      v12 = (const BYTE *)v5;
      v13 = -1LL;
      do
        v14 = v5[++v13] == 0;
      while ( !v14 );
      v15 = 2 * v13 + 2;
    }
    else
    {
      v12 = &Class;
      v15 = 2;
    }
    v137 = v15;
    v136 = v12;
    v134 = &v67;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18004B1D0;
    v138 = 0;
    v135 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    v129 = *(unsigned __int16 *)off_18004B1D0;
    v131 = &unk_1800447B7;
    v130 = 2;
    v132 = 72;
    v133 = 1;
    v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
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
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          31,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v40 = (const BYTE *)this + 574;
        if ( v40 )
        {
          do
            v14 = *(_WORD *)&v40[2 * v11++ + 2] == 0;
          while ( !v14 );
          v41 = 2 * v11 + 2;
        }
        else
        {
          v40 = &Class;
          v41 = 2;
        }
        *(_DWORD *)&v65.Level = 5;
        v80 = off_18004B1D0;
        v86 = v40;
        v87 = v41;
        *(_DWORD *)&v65.Id = 184549376;
        v65.Keyword = 0x4000000LL;
        v81 = *(unsigned __int16 *)off_18004B1D0;
        v83 = &unk_180044994;
        v82 = 2;
        v84 = 74;
        v85 = 1;
        v64 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v65, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v80);
      }
      return 1LL;
    }
    if ( *((_DWORD *)this + 274) == 3 && !(_DWORD)a3 )
      return 0LL;
    v32 = v61;
    goto LABEL_119;
  }
  v16 = *(_QWORD *)this;
  v63 = 0;
  if ( !(*(unsigned int (__fastcall **)(CPenProcess *, int *, __int64, const struct _TraceLoggingMetadata_t *))(v16 + 72))(
          this,
          &v63,
          a3,
          v10) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        23,
        (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        LastError);
    }
    if ( (unsigned int)dword_18004B1C8 > 5
      && (qword_18004B1D8 & 0x4000000) != 0
      && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
    {
      v22 = GetLastError();
      v87 = 4LL;
      v61 = v22;
      *(_DWORD *)&v65.Id = 184549376;
      v86 = (const BYTE *)&v61;
      *(_DWORD *)&v65.Level = 5;
      v80 = off_18004B1D0;
      v65.Keyword = 0x4000000LL;
      v81 = *(unsigned __int16 *)off_18004B1D0;
      v83 = &unk_180044D64;
      v82 = 2;
      v84 = 64;
      v85 = 1;
      v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v65, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v80);
      return 0LL;
    }
    return 0LL;
  }
  v24 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sSdS(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, v17, v19, v20, (__int64)this + 52, v63, (__int64)this + 574);
    v24 = WPP_GLOBAL_Control;
  }
  v25 = v63;
  switch ( v63 )
  {
    case 259:
      if ( v24 != (struct _GUID *)&WPP_GLOBAL_Control && (v24[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v24[1].Data1,
          25,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v116 = 21LL;
        v115 = "Process still active";
        v26 = (const BYTE *)this + 574;
        if ( v26 )
        {
          do
            v14 = *(_WORD *)&v26[2 * v11++ + 2] == 0;
          while ( !v14 );
          v27 = 2 * v11 + 2;
        }
        else
        {
          v26 = &Class;
          v27 = 2;
        }
        *(_DWORD *)&v65.Level = 5;
        v106 = off_18004B1D0;
        v112 = v26;
        v113 = v27;
        v114 = 0;
        *(_DWORD *)&v65.Id = 184549376;
        v65.Keyword = 0x4000000LL;
        v107 = *(unsigned __int16 *)off_18004B1D0;
        v109 = &unk_18004494E;
        v108 = 2;
        v110 = 58;
        v111 = 1;
        v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v65, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v106);
      }
      return 1LL;
    case 22:
    case 1073807364:
      if ( v24 != (struct _GUID *)&WPP_GLOBAL_Control && (v24[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v24[1].Data1,
          26,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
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
      v39 = (void *)*((_QWORD *)this + 138);
      if ( v39 )
      {
        CloseHandle(v39);
        *((_QWORD *)this + 138) = 0LL;
      }
      SafeReleaseAndCloseMutex((void **)this + 141);
      v32 = v61;
      *((_DWORD *)this + 275) = 0;
      if ( !v32 )
      {
        (*(void (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 48LL))(this);
        return 0LL;
      }
LABEL_119:
      v24 = WPP_GLOBAL_Control;
      goto LABEL_63;
    case 23:
      if ( v24 != (struct _GUID *)&WPP_GLOBAL_Control && (v24[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v24[1].Data1,
          27,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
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
      v28 = *((_QWORD *)this + 2);
      *((_DWORD *)this + 275) = 0;
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28) )
        return 0LL;
      v29 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 64LL))(this);
      *((_QWORD *)this + 141) = v29;
      if ( v29 )
        return 1LL;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          28,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
        v24 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_18004B1C8 <= 5
        || (qword_18004B1D8 & 0x4000000) == 0
        || (qword_18004B1E0 & 0x4000000) != qword_18004B1E0 )
      {
        goto LABEL_62;
      }
      v30 = (const BYTE *)this + 574;
      if ( this == (CPenProcess *)-574LL )
      {
        v30 = &Class;
        v31 = 2;
      }
      else
      {
        do
          v14 = *(_WORD *)&v30[2 * v11++ + 2] == 0;
        while ( !v14 );
        v31 = 2 * v11 + 2;
      }
      v94 = v30;
      *(_DWORD *)&v76.Level = 5;
      v88 = off_18004B1D0;
      v95 = v31;
      v96 = 0;
      *(_DWORD *)&v76.Id = 184549376;
      v76.Keyword = 0x4000000LL;
      v89 = *(unsigned __int16 *)off_18004B1D0;
      v91 = &unk_1800448F8;
      v90 = 2;
      v92 = 74;
      v93 = 1;
      v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v76, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v88);
      goto LABEL_61;
    case 24:
      if ( v24 != (struct _GUID *)&WPP_GLOBAL_Control && (v24[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v24[1].Data1,
          29,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v35 = (const BYTE *)this + 574;
        if ( this == (CPenProcess *)-574LL )
        {
          v35 = &Class;
          v36 = 2;
        }
        else
        {
          do
            v14 = *(_WORD *)&v35[2 * v11++ + 2] == 0;
          while ( !v14 );
          v36 = 2 * v11 + 2;
        }
        v103 = v35;
        *(_DWORD *)&v77.Level = 5;
        v97 = off_18004B1D0;
        v104 = v36;
        v105 = 0;
        *(_DWORD *)&v77.Id = 184549376;
        v77.Keyword = 0x4000000LL;
        v98 = *(unsigned __int16 *)off_18004B1D0;
        v100 = &unk_18004480B;
        v99 = 2;
        v101 = 54;
        v102 = 1;
        v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v77, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v97);
      }
      SH<void *,SH_HANDLE>::Reset((void **)this + 138);
      *((_DWORD *)this + 275) = 0;
      if ( !a4 )
        return 0LL;
LABEL_61:
      v24 = WPP_GLOBAL_Control;
LABEL_62:
      v32 = v61;
      goto LABEL_63;
  }
  if ( v24 != (struct _GUID *)&WPP_GLOBAL_Control && (v24[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sdS(*(_QWORD *)&v24[1].Data1, v63, v19, v20, v63, (__int64)this + 574);
    v25 = v63;
    v24 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18004B1C8 <= 5 )
    goto LABEL_62;
  if ( (qword_18004B1D8 & 0x4000000) != 0 )
  {
    if ( (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
    {
      v37 = (const BYTE *)this + 574;
      v69 = v25;
      v126 = &v69;
      v127 = 4LL;
      if ( this == (CPenProcess *)-574LL )
      {
        v37 = &Class;
        v38 = 2;
      }
      else
      {
        do
          v14 = *(_WORD *)&v37[2 * v11++ + 2] == 0;
        while ( !v14 );
        v38 = 2 * v11 + 2;
      }
      v123 = v37;
      *(_DWORD *)&v78.Level = 5;
      v117 = off_18004B1D0;
      v124 = v38;
      v125 = 0;
      *(_DWORD *)&v78.Id = 184549376;
      v78.Keyword = 0x4000000LL;
      v118 = *(unsigned __int16 *)off_18004B1D0;
      v120 = &unk_180044AE3;
      v119 = 2;
      v121 = 80;
      v122 = 1;
      v62 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v78, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v117);
      v24 = WPP_GLOBAL_Control;
    }
    goto LABEL_62;
  }
  v32 = v61;
LABEL_63:
  if ( !*((_QWORD *)this + 2) )
  {
    if ( v24 == (struct _GUID *)&WPP_GLOBAL_Control || (v24[1].Data4[4] & 0x10) == 0 )
      return 0LL;
    v33 = *(_QWORD *)&v24[1].Data1;
    v34 = 32;
    goto LABEL_155;
  }
  v42 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 32LL))(this);
  v79[0] = *(unsigned __int8 *)(v42 + 80);
  v79[2] = GetSystemMetrics(67) != 0;
  v79[3] = *(_DWORD *)(v42 + 84);
  v43 = *(_DWORD *)(v42 + 92);
  v44 = *((_QWORD *)this + 2);
  v79[4] = v43;
  ManualOverride = GetManualOverride();
  if ( ManualOverride == 2 )
  {
    v9 = 2;
  }
  else
  {
    v46 = *(_DWORD *)(v44 + 8);
    if ( v46 != -1 )
    {
      if ( ((4 << v46) & ManualOverride) != 0 )
        v9 = 2;
      else
        v9 = ManualOverride & 1;
    }
  }
  v79[1] = v9;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  v48 = (__int64 *)*((_QWORD *)this + 2);
  v14 = IsEnabled == 0;
  v49 = *v48;
  if ( v14 )
    v50 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v49 + 48))(v48, v79);
  else
    v50 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v49 + 8))(v48, v79);
  v51 = v50 != 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v55 = *((_QWORD *)this + 1);
    if ( !v55 )
    {
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        *(_QWORD *)&v65.Id = v5;
        v70 = "Session is unavailable";
        v61 = *((_DWORD *)this + 12);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
          v52,
          byte_1800449DF,
          v53,
          v54,
          (__int64)&v61,
          (const BYTE **)&v65,
          (const unsigned __int16 **)&v70);
      }
LABEL_146:
      CPenProcess::CleanupExitedProcess(this);
      return 0LL;
    }
    if ( v32 )
      goto LABEL_157;
    if ( *((_DWORD *)this + 7) )
    {
LABEL_150:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
      {
        CPenProcess::CleanupExitedProcess(this);
        return 0LL;
      }
      if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
        return 0LL;
      v33 = *(_QWORD *)&WPP_GLOBAL_Control[1].Data1;
      v34 = 34;
LABEL_155:
      WPP_SF_sS(
        v33,
        v34,
        (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        (__int64)this + 574);
      return 0LL;
    }
    if ( v51 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
      _m_prefetchw((const void *)(v55 + 40));
      v58 = *(_DWORD *)(v55 + 40);
      do
      {
        v59 = v58;
        v60 = v58;
        v58 = _InterlockedCompareExchange((volatile signed __int32 *)(v55 + 40), v58, v58);
      }
      while ( v60 != v58 );
      if ( v58 )
      {
        if ( (unsigned int)dword_18004B1C8 > 5
          && (qword_18004B1D8 & 0x4000000) != 0
          && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
        {
          v70 = (const char *)v5;
          *(_QWORD *)&v65.Id = "Session is shutting down";
          v61 = *((_DWORD *)this + 12);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
            v59,
            byte_1800449DF,
            v56,
            v57,
            (__int64)&v61,
            (const BYTE **)&v70,
            (const unsigned __int16 **)&v65);
        }
        goto LABEL_146;
      }
    }
  }
  else if ( v32 )
  {
    goto LABEL_157;
  }
  if ( *((_DWORD *)this + 7) || !v51 )
    goto LABEL_150;
LABEL_157:
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      33,
      (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
      (__int64)this + 574);
  return (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 24LL))(this);
}
