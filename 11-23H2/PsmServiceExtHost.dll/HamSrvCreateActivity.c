/*
 * XREFs of ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 * Callers:
 *     ?HampInProcCreateActivity@@YAJPEAXPEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@0PEA_K@Z
 *     HamRpcSrvCreateActivity
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U1@U2@U3@U3@U1@U2@U1@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSid@U_SID@@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@34553433AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSid@U_SID@@@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@4@Z
 *     ??0_ResourceInfo@ExecutionModel@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?HampActCreate@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ACTIVITY_PROPERTIES@@K_KPEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActInsert@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampClientIsActive@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampDepGroupAddDonationDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@PEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampPkgEnterInsertion@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampUtilAreActivityPropertiesValid@@YAKPEAU_RM_PSM_HOST_INFO@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?RmHamFindHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpResourceSetPropertiesFromDefaultsAndOverrides@ExecutionModel@@YAXPEAU_RM_RESOURCE_SET_PROPERTIES@@PEAU_ResourceSetInfo@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     CempLockTrackerMarkReleased
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvCreateActivity(
        signed __int64 a1,
        char *a2,
        unsigned __int8 *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int64 a7,
        struct _HAM_ACTIVITY_PROPERTIES *a8,
        void *a9,
        unsigned __int64 *a10)
{
  struct _HAM_ACTIVITY_PROPERTIES *v10; // r15
  unsigned int v11; // esi
  DWORD v12; // ebx
  struct _HAM_CLIENT_CONTEXT *v14; // r13
  __int64 v15; // rdi
  bool v16; // cf
  struct _RM_HAM_ACTIVITY_HOST *v17; // r12
  __int64 v18; // rdx
  int ResourceSetInfo; // ebx
  char *v20; // r14
  int v21; // ebx
  unsigned int v22; // eax
  signed __int64 v23; // r9
  _WORD *v24; // rcx
  __int64 v25; // rdx
  __int16 v26; // ax
  _WORD *v27; // rax
  unsigned int v28; // edx
  int v29; // ecx
  char v30; // r8
  char v31; // r10
  __int16 v32; // cx
  struct _RM_ACTIVITY_HOST *v33; // r13
  int Host; // eax
  PRTL_SRWLOCK v35; // rsi
  int v36; // r15d
  DWORD v37; // r14d
  __int64 v38; // r12
  _QWORD *Value; // rbx
  __int64 *v40; // rax
  __int64 v41; // rcx
  DWORD v42; // r14d
  _QWORD *v43; // rbx
  __int64 *v44; // rax
  __int64 v45; // rcx
  __int64 *v46; // rax
  __int64 v47; // rcx
  DWORD v48; // r14d
  _QWORD *v49; // rbx
  DWORD CurrentThreadId; // eax
  DWORD v51; // ecx
  __int64 *v52; // rax
  __int64 v53; // rcx
  DWORD v54; // r15d
  _QWORD *v55; // r14
  DWORD v56; // eax
  DWORD v57; // ecx
  __int64 *v58; // rax
  __int64 v59; // rdx
  DWORD v60; // esi
  __int64 v61; // r14
  _QWORD *v62; // rbx
  char v63; // bl
  __int64 *v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  char *Heap; // rax
  char *v70; // r14
  signed __int64 v71; // rax
  _QWORD *v72; // rcx
  struct _HAM_ACTIVITY_PROPERTIES *v73; // rax
  __int64 v74; // r15
  __int64 v75; // rdx
  __int128 v76; // xmm0
  DWORD v77; // esi
  _QWORD *v78; // rbx
  _QWORD *v79; // rbx
  __int64 v80; // rax
  __int64 *v81; // rax
  __int64 v82; // rcx
  struct _HAM_ACTIVITY_PROPERTIES *v83; // rax
  __int64 v84; // rax
  DWORD v85; // ecx
  _RTL_SRWLOCK *v86; // rbx
  __int64 v87; // rdx
  ExecutionModel::_ResourceInfo *v88; // rbx
  __int64 v89; // r13
  __int64 v90; // rsi
  unsigned __int64 v91; // r13
  ExecutionModel::_ResourceInfo *v92; // rbx
  struct ExecutionModel::_ResourceSetInfo *v93; // r8
  __int64 v94; // rdx
  _DWORD *v95; // rcx
  _DWORD *v96; // rax
  __int128 v97; // xmm0
  __int128 v98; // xmm1
  __int128 v99; // xmm0
  __int128 v100; // xmm1
  __int128 v101; // xmm0
  __int128 v102; // xmm1
  __int128 v103; // xmm0
  __int128 v104; // xmm1
  __int128 v105; // xmm1
  __int128 v106; // xmm0
  __int128 v107; // xmm1
  __int128 v108; // xmm0
  __int128 v109; // xmm1
  __int128 v110; // xmm0
  __int64 v111; // rax
  __int64 v112; // rcx
  ULONG v113; // ebx
  int *v114; // rsi
  _QWORD *v115; // rax
  int v116; // eax
  struct _HAM_CLIENT_CONTEXT *v117; // rcx
  int v118; // eax
  struct _HAM_ACTIVITY *v119; // rsi
  struct _HAM_CLIENT_CONTEXT *v120; // rax
  signed __int64 v121; // rcx
  bool v122; // zf
  struct _HAM_CLIENT_CONTEXT *v123; // rtt
  unsigned __int64 v124; // r14
  signed __int64 v125; // rax
  bool v126; // cc
  signed __int64 v127; // rax
  _QWORD *v128; // r15
  DWORD v129; // r14d
  _QWORD *v130; // rsi
  signed __int64 *v131; // rax
  struct _RM_HAM_ACTIVITY_HOST *v132; // rsi
  struct _RM_ACTIVITY_HOST *v133; // rcx
  DWORD v134; // esi
  DWORD ProcessId; // edx
  char v137; // [rsp+90h] [rbp-80h]
  char v138; // [rsp+91h] [rbp-7Fh]
  char v139[6]; // [rsp+92h] [rbp-7Eh] BYREF
  struct _HAM_ACTIVITY *v140; // [rsp+98h] [rbp-78h] BYREF
  struct _HAM_CLIENT_CONTEXT *v141; // [rsp+A0h] [rbp-70h] BYREF
  struct _HAM_ACTIVITY_PROPERTIES *v142; // [rsp+A8h] [rbp-68h] BYREF
  HANDLE Process; // [rsp+B0h] [rbp-60h] BYREF
  char *v144; // [rsp+B8h] [rbp-58h] BYREF
  _QWORD *p_Ptr; // [rsp+C0h] [rbp-50h]
  struct _RM_HAM_ACTIVITY_HOST *v146; // [rsp+C8h] [rbp-48h] BYREF
  DWORD v147; // [rsp+D0h] [rbp-40h] BYREF
  unsigned __int64 *v148; // [rsp+D8h] [rbp-38h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+E0h] [rbp-30h] BYREF
  signed __int64 v150; // [rsp+E8h] [rbp-28h]
  char *v151; // [rsp+F0h] [rbp-20h]
  unsigned int v152; // [rsp+F8h] [rbp-18h]
  struct _RM_HAM_ACTIVITY_HOST *v153; // [rsp+100h] [rbp-10h] BYREF
  __int64 v154; // [rsp+108h] [rbp-8h] BYREF
  __int64 v155; // [rsp+110h] [rbp+0h] BYREF
  unsigned __int16 *v156; // [rsp+118h] [rbp+8h] BYREF
  unsigned __int64 v157; // [rsp+120h] [rbp+10h] BYREF
  char *v158; // [rsp+128h] [rbp+18h] BYREF
  __int64 v159; // [rsp+130h] [rbp+20h] BYREF
  const unsigned __int16 *v160; // [rsp+138h] [rbp+28h] BYREF
  const unsigned __int16 *v161; // [rsp+140h] [rbp+30h] BYREF
  unsigned __int64 v162; // [rsp+148h] [rbp+38h] BYREF
  signed __int64 v163; // [rsp+150h] [rbp+40h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+158h] [rbp+48h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+168h] [rbp+58h] BYREF
  _DWORD v166[6]; // [rsp+180h] [rbp+70h] BYREF
  __int128 v167; // [rsp+198h] [rbp+88h]
  __int16 v168; // [rsp+1A8h] [rbp+98h]
  char v169; // [rsp+1AAh] [rbp+9Ah]
  int v170; // [rsp+1ACh] [rbp+9Ch]
  int v171; // [rsp+1B0h] [rbp+A0h]
  __int64 v172; // [rsp+1B8h] [rbp+A8h]
  __int64 v173; // [rsp+1C0h] [rbp+B0h]
  int v174; // [rsp+1C8h] [rbp+B8h]
  _DWORD v175[20]; // [rsp+1D0h] [rbp+C0h] BYREF
  _OWORD v176[12]; // [rsp+220h] [rbp+110h] BYREF
  int v177; // [rsp+2E0h] [rbp+1D0h]
  __int64 v178; // [rsp+2E8h] [rbp+1D8h]
  int v179; // [rsp+2F4h] [rbp+1E4h]
  _DWORD v180[6]; // [rsp+300h] [rbp+1F0h] BYREF
  __int128 v181; // [rsp+318h] [rbp+208h]
  __int16 v182; // [rsp+328h] [rbp+218h]
  char v183; // [rsp+32Ah] [rbp+21Ah]
  int v184; // [rsp+32Ch] [rbp+21Ch]
  int v185; // [rsp+330h] [rbp+220h]
  __int64 v186; // [rsp+338h] [rbp+228h]
  __int64 v187; // [rsp+340h] [rbp+230h]
  int v188; // [rsp+348h] [rbp+238h]
  _DWORD v189[20]; // [rsp+350h] [rbp+240h] BYREF
  __m128i si128; // [rsp+3A0h] [rbp+290h]
  __m128i v191; // [rsp+3B0h] [rbp+2A0h]
  __m128i v192; // [rsp+3C0h] [rbp+2B0h]
  __m128i v193; // [rsp+3D0h] [rbp+2C0h]
  __m128i v194; // [rsp+3E0h] [rbp+2D0h]
  __m128i v195; // [rsp+3F0h] [rbp+2E0h]
  __m128i v196; // [rsp+400h] [rbp+2F0h]
  __m128i v197; // [rsp+410h] [rbp+300h]
  __m128i v198; // [rsp+420h] [rbp+310h]
  __m128i v199; // [rsp+430h] [rbp+320h]
  __m128i v200; // [rsp+440h] [rbp+330h]
  __m128i v201; // [rsp+450h] [rbp+340h]
  int v202; // [rsp+460h] [rbp+350h]
  __int64 v203; // [rsp+468h] [rbp+358h]
  int v204; // [rsp+474h] [rbp+364h]
  _OWORD TlsValue[8]; // [rsp+480h] [rbp+370h] BYREF
  __int64 v206; // [rsp+500h] [rbp+3F0h]
  _BYTE v207[464]; // [rsp+510h] [rbp+400h] BYREF
  _BYTE DestinationSid[68]; // [rsp+6E0h] [rbp+5D0h] BYREF
  unsigned int v209; // [rsp+724h] [rbp+614h]
  unsigned int v210; // [rsp+728h] [rbp+618h]
  unsigned __int64 v211; // [rsp+730h] [rbp+620h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+740h] [rbp+630h] BYREF
  void *v213; // [rsp+750h] [rbp+640h]
  int v214; // [rsp+758h] [rbp+648h]
  int v215; // [rsp+75Ch] [rbp+64Ch]

  v10 = a8;
  v11 = a4;
  v12 = HampLockTrackerId;
  Process = a9;
  v14 = (struct _HAM_CLIENT_CONTEXT *)a1;
  v148 = a10;
  v144 = a2;
  v141 = (struct _HAM_CLIENT_CONTEXT *)a1;
  v142 = a8;
  v206 = 0LL;
  memset(TlsValue, 0, sizeof(TlsValue));
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v12, TlsValue);
  }
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 0x40) != 0 && (qword_1800DB230 & 0x40) == qword_1800DB230 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800DB220;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800DB220;
    v213 = &unk_1800C0593;
    UserData.Reserved = 2;
    v214 = 19;
    v215 = 1;
    LODWORD(v140) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  v15 = 0LL;
  v16 = *(_DWORD *)a8 < 0x8000000u;
  v17 = 0LL;
  v140 = 0LL;
  p_Ptr = 0LL;
  v146 = 0LL;
  v137 = 0;
  v150 = -1LL;
  if ( !v16
    || wcsnlen((const wchar_t *)a8 + 6, 0x40uLL) == 64
    || wcsnlen((const wchar_t *)a8 + 70, 0x40uLL) == 64
    || *((int *)a8 + 67) > 5 )
  {
    *((_WORD *)a8 + 69) = 0;
    ResourceSetInfo = -1073741578;
    *((_WORD *)a8 + 133) = 0;
    v20 = 0LL;
    goto LABEL_209;
  }
  if ( !HampClientIsActive((_RTL_SRWLOCK *)v14, v18) )
  {
    ResourceSetInfo = -1073741661;
LABEL_15:
    v20 = 0LL;
    goto LABEL_209;
  }
  if ( (unsigned __int8)PsmIsValidKey((__int64)v144) )
  {
    if ( v11 >= 0xC && RtlValidSid(a3) && RtlLengthSid(a3) == v11 )
    {
      if ( a6 && ((a6 - 1) & a6) == 0 && (_BitScanForward(&v22, a6), v152 = v22, v22 < 4) )
      {
        if ( a7 != -1LL )
        {
          memset_0(v207, 0, 0x228uLL);
          v23 = v144 - v207;
          v24 = v207;
          v25 = 232LL;
          do
          {
            if ( v25 == -2147483414 )
            {
              break;
            }
            v26 = *(_WORD *)((char *)v24 + v23);
            if ( !v26 )
            {
              break;
            }
            *v24++ = v26;
            --v25;
          }
          while ( v25 );
          v27 = v24 - 1;
          if ( v25 )
          {
            v27 = v24;
          }
          *v27 = 0;
          RtlCopySid(0x44u, DestinationSid, a3);
          v209 = a5;
          v210 = a6;
          v211 = a7;
          goto LABEL_36;
        }
        v21 = -1073741580;
      }
      else
      {
        v21 = -1073741581;
      }
    }
    else
    {
      v21 = -1073741584;
    }
  }
  else
  {
    v21 = -1073741585;
  }
  ResourceSetInfo = v21 + 1;
  if ( ResourceSetInfo < 0 )
  {
    goto LABEL_15;
  }
LABEL_36:
  v20 = DestinationSid;
  v151 = DestinationSid;
  if ( !(unsigned int)HampUtilAreActivityPropertiesValid((struct _RM_PSM_HOST_INFO *)v207, a8) )
  {
    ResourceSetInfo = -1073741578;
    goto LABEL_209;
  }
  v28 = *(_DWORD *)a8;
  if ( (*(_DWORD *)a8 & 0x80000) != 0 && !Process )
  {
    ResourceSetInfo = -1073741776;
    goto LABEL_209;
  }
  v29 = (v28 >> 22) & 1;
  v30 = v29 | 2;
  if ( (v28 & 0x2000000) == 0 )
  {
    v30 = v29;
  }
  v31 = (v28 & 0x2000000) != 0;
  v32 = *((_WORD *)a8 + 156);
  v138 = v31;
  if ( (v32 & 0xEu) >= 4 || (v32 & 0x40) != 0 )
  {
    v30 |= 4u;
  }
  v33 = (struct _RM_ACTIVITY_HOST *)((*((_QWORD *)v14 + 4) & 0xFFFFFFFFFFFFFFFCuLL)
                                   - 48LL * *((unsigned __int8 *)v14 + 164)
                                   - 16);
  if ( (v28 & 0x200000) == 0 )
  {
    SRWLock = 0LL;
    Host = RmHamFindOrCreateHost(v33, (__int64)v207, v30, v31, (__int64 *)&SRWLock);
    v35 = SRWLock;
    ResourceSetInfo = Host;
    if ( Host < 0 )
    {
      goto LABEL_102;
    }
    v36 = 0;
    v37 = HampLockTrackerId;
    v38 = *((_QWORD *)SRWLock[99].Ptr + 11);
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v37) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 2uLL;
      ++Value[2];
    }
    RtlAcquireSRWLockShared(v35);
    if ( ((__int64)v35[83].Ptr & 0x800000000000LL) != 0 )
    {
      goto LABEL_66;
    }
    if ( HampLockTrackerId != -1 )
    {
      v40 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v41 = *v40;
      if ( (*v40 & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v122 = v40[2]-- == 1;
      if ( v122 )
      {
        *v40 = v41 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    RtlReleaseSRWLockShared(v35);
    v36 = 1;
    HampPkgEnterInsertion((_RTL_SRWLOCK *)v38);
    v42 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v43 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v42) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v43 |= 2uLL;
      ++v43[2];
    }
    RtlAcquireSRWLockShared(v35);
    if ( ((__int64)v35[83].Ptr & 0x800000000000LL) != 0 )
    {
LABEL_66:
      ResourceSetInfo = 0;
      if ( HampLockTrackerId != -1 )
      {
        v44 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v45 = *v44;
        if ( (*v44 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v122 = v44[2]-- == 1;
        if ( v122 )
        {
          *v44 = v45 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      RtlReleaseSRWLockShared(v35);
      if ( !v36 )
      {
        goto LABEL_99;
      }
    }
    else
    {
      if ( HampLockTrackerId != -1 )
      {
        v46 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v47 = *v46;
        if ( (*v46 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v122 = v46[2]-- == 1;
        if ( v122 )
        {
          *v46 = v47 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      RtlReleaseSRWLockShared(v35);
      ResourceSetInfo = HampHostCompletePackageInsertion(v35);
      if ( ResourceSetInfo >= 0 )
      {
        v48 = HampLockTrackerId;
        if ( HampLockTrackerId != -1 )
        {
          v49 = TlsGetValue(HampLockTrackerId);
          if ( (*(_QWORD *)TlsGetValue(v48) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
          }
          *v49 |= 2uLL;
          ++v49[2];
        }
        RtlAcquireSRWLockExclusive(v35);
        CurrentThreadId = GetCurrentThreadId();
        v51 = HampLockTrackerId;
        LODWORD(v35[1].Ptr) = CurrentThreadId;
        v35[83].Ptr = (PVOID)((unsigned __int64)v35[83].Ptr | 0x800000000000LL);
        if ( v51 != -1 )
        {
          v52 = (__int64 *)TlsGetValue(v51);
          v53 = *v52;
          if ( (*v52 & 2) == 0 )
          {
            NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
          }
          v122 = v52[2]-- == 1;
          if ( v122 )
          {
            *v52 = v53 & 0xFFFFFFFFFFFFFFFDuLL;
          }
        }
        LODWORD(v35[1].Ptr) = 0;
        RtlReleaseSRWLockExclusive(v35);
        ResourceSetInfo = 0;
      }
    }
    v54 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v55 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v54) & 0xFFFFFFFFFFFFFFC0uLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v55 |= 0x40uLL;
      ++v55[7];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v38 + 304));
    v56 = GetCurrentThreadId();
    v57 = HampLockTrackerId;
    *(_DWORD *)(v38 + 312) = v56;
    *(_DWORD *)(v38 + 336) = 0;
    if ( v57 != -1 )
    {
      v58 = (__int64 *)TlsGetValue(v57);
      v59 = *v58;
      if ( (*v58 & 0x40) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v122 = v58[7]-- == 1;
      if ( v122 )
      {
        *v58 = v59 & 0xFFFFFFFFFFFFFFBFuLL;
      }
    }
    *(_DWORD *)(v38 + 312) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v38 + 304));
    RtlWakeAddressSingle((PVOID)(v38 + 336));
LABEL_99:
    if ( ResourceSetInfo >= 0 )
    {
      v17 = (struct _RM_HAM_ACTIVITY_HOST *)v35;
      p_Ptr = &v35->Ptr;
      SRWLock = 0LL;
LABEL_106:
      v10 = v142;
      goto LABEL_107;
    }
    v17 = 0LL;
LABEL_102:
    if ( v35 )
    {
      RmpAcquireGlobalLock();
      v122 = v35[75].Ptr-- == (PVOID)1;
      if ( v122 )
      {
        RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)&v35[-8]);
      }
      RmpReleaseGlobalLock();
    }
    goto LABEL_106;
  }
  ResourceSetInfo = RmHamFindHost((__int64)v33, v211, v31, &v153);
  if ( ResourceSetInfo >= 0 )
  {
    v17 = v153;
  }
  p_Ptr = v17;
LABEL_107:
  if ( ResourceSetInfo >= 0 )
  {
    v60 = HampLockTrackerId;
    v61 = *(_QWORD *)(*((_QWORD *)v17 + 99) + 88LL);
    if ( HampLockTrackerId != -1 )
    {
      v62 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v60) & 0xFFFFFFFFFFFFFFC0uLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v62 |= 0x40uLL;
      ++v62[7];
    }
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v61 + 304));
    v63 = *(_BYTE *)(v61 + 340) & 1;
    if ( HampLockTrackerId != -1 )
    {
      v64 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v65 = *v64;
      if ( (*v64 & 0x40) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v122 = v64[7]-- == 1;
      if ( v122 )
      {
        *v64 = v65 & 0xFFFFFFFFFFFFFFBFuLL;
      }
    }
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v61 + 304));
    if ( v63 && (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 0x400000000008LL) )
    {
      v155 = *((_QWORD *)v17 - 4);
      v156 = (unsigned __int16 *)((char *)v17 + 24);
      v154 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v66,
        byte_1800C1A8C,
        v67,
        v68,
        &v156,
        (__int64)&v155,
        (__int64)&v154);
    }
    if ( !Process )
    {
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x238uLL);
      v70 = Heap;
      if ( !Heap )
      {
        ResourceSetInfo = -1073741801;
        goto LABEL_175;
      }
      memset_0(Heap + 40, 0, 0x210uLL);
      *(_QWORD *)v70 = 0LL;
      *((_QWORD *)v70 + 1) = 0LL;
      *((_QWORD *)v70 + 4) = (char *)v33 + 440;
      *((_QWORD *)v70 + 3) = 1LL;
      *((_QWORD *)v70 + 2) = -1LL;
      v71 = _InterlockedIncrement64(&qword_1800DC518);
      if ( (v71 & 0xFE00000000000000uLL) != 0 )
      {
        __fastfail(0xC0000095);
      }
      *((_WORD *)v70 + 281) = 1536;
      v72 = v70 + 112;
      *((_QWORD *)v70 + 5) = v71 | 0x1A00000000000000LL;
      v73 = v10;
      v74 = 3LL;
      v75 = 3LL;
      do
      {
        v72 += 16;
        v76 = *(_OWORD *)v73;
        v73 = (struct _HAM_ACTIVITY_PROPERTIES *)((char *)v73 + 128);
        *((_OWORD *)v72 - 8) = v76;
        *((_OWORD *)v72 - 7) = *((_OWORD *)v73 - 7);
        *((_OWORD *)v72 - 6) = *((_OWORD *)v73 - 6);
        *((_OWORD *)v72 - 5) = *((_OWORD *)v73 - 5);
        *((_OWORD *)v72 - 4) = *((_OWORD *)v73 - 4);
        *((_OWORD *)v72 - 3) = *((_OWORD *)v73 - 3);
        *((_OWORD *)v72 - 2) = *((_OWORD *)v73 - 2);
        *((_OWORD *)v72 - 1) = *((_OWORD *)v73 - 1);
        --v75;
      }
      while ( v75 );
      v77 = HampLockTrackerId;
      *v72 = *(_QWORD *)v73;
      if ( v77 != -1 )
      {
        v78 = TlsGetValue(v77);
        if ( *(_QWORD *)TlsGetValue(v77) )
        {
          NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
        }
        *v78 |= 1uLL;
        ++v78[1];
      }
      RtlAcquireSRWLockExclusive(&RmpGlobalLock);
      v79 = p_Ptr;
      dword_1800DC580 = GetCurrentThreadId();
      v80 = p_Ptr[75];
      if ( !v80 )
      {
        NT_ASSERT("Host->ReferenceCount > 0");
      }
      if ( *((int *)p_Ptr - 10) >= 0 )
      {
        p_Ptr[75] = v80 + 1;
      }
      *((_QWORD *)v70 + 10) = v79;
      dword_1800DC580 = 0;
      RtlReleaseSRWLockExclusive(&RmpGlobalLock);
      if ( HampLockTrackerId != -1 )
      {
        v81 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v82 = *v81;
        if ( (*v81 & 1) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v122 = v81[1]-- == 1;
        if ( v122 )
        {
          *v81 = v82 & 0xFFFFFFFFFFFFFFFEuLL;
        }
      }
      v83 = v142;
      *((_QWORD *)v70 + 64) = 0LL;
      if ( (*(_DWORD *)v83 & 0x40000) != 0 )
      {
        HampHostAcquireLockSharedEx(*((_RTL_SRWLOCK **)v70 + 10), 0LL);
        v84 = v79[102];
        v85 = HampLockTrackerId;
        v86 = (_RTL_SRWLOCK *)*((_QWORD *)v70 + 10);
        *((_QWORD *)v70 + 65) = v84;
        CempLockTrackerMarkReleased(v85, v87, 1u);
        RtlReleaseSRWLockShared(v86);
      }
      else
      {
        *((_QWORD *)v70 + 65) = 0LL;
      }
      v88 = (ExecutionModel::_ResourceInfo *)v175;
      v89 = *((_QWORD *)v70 + 4);
      v90 = 3LL;
      *((_QWORD *)v70 + 8) = v141;
      v91 = v89 & 0xFFFFFFFFFFFFFFFCuLL;
      v166[0] = -1;
      v166[1] = 0;
      v166[2] = 101;
      v166[3] = 32;
      v171 = 0;
      v172 = 0LL;
      v173 = 0LL;
      v174 = 0;
      do
      {
        ExecutionModel::_ResourceInfo::_ResourceInfo(v88);
        v88 = (ExecutionModel::_ResourceInfo *)((char *)v88 + 24);
        --v90;
      }
      while ( v90 );
      v92 = (ExecutionModel::_ResourceInfo *)v189;
      v176[0] = _mm_load_si128((const __m128i *)&_xmm);
      v176[1] = v176[0];
      v176[2] = v176[0];
      v176[3] = v176[0];
      v176[4] = v176[0];
      v176[5] = v176[0];
      v176[6] = v176[0];
      v176[7] = v176[0];
      v176[8] = v176[0];
      v176[9] = v176[0];
      v176[10] = v176[0];
      v176[11] = v176[0];
      v167 = 0LL;
      DWORD2(v167) = 101;
      v177 = 0;
      v178 = 0LL;
      v175[6] = 1;
      v175[0] = 0;
      v175[12] = 2;
      v175[18] = 101;
      v175[19] = 101;
      v179 = 0;
      v168 = 0;
      v169 = 0;
      v170 = 1;
      v166[4] = 0;
      v180[0] = -1;
      v180[1] = 0;
      v180[2] = 101;
      v180[3] = 32;
      v185 = 0;
      v186 = 0LL;
      v187 = 0LL;
      v188 = 0;
      do
      {
        ExecutionModel::_ResourceInfo::_ResourceInfo(v92);
        v92 = (ExecutionModel::_ResourceInfo *)((char *)v92 + 24);
        --v74;
      }
      while ( v74 );
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v94 = 2LL;
      v191 = si128;
      v192 = si128;
      v193 = si128;
      v194 = si128;
      v195 = si128;
      v196 = si128;
      v197 = si128;
      v198 = si128;
      v199 = si128;
      v200 = si128;
      v201 = si128;
      v181 = 0LL;
      DWORD2(v181) = 101;
      v202 = 0;
      v203 = 0LL;
      v189[6] = 1;
      v189[0] = 0;
      v189[12] = 2;
      v189[18] = 101;
      v189[19] = 101;
      v204 = 0;
      v182 = 0;
      v183 = 0;
      v184 = 1;
      v180[4] = 0;
      if ( *((_WORD *)v70 + 126) )
      {
        ResourceSetInfo = RmRpsQueryResourceSetInfo(*(_QWORD *)(v91 - 2024), (__int64)(v70 + 252), (__int64)v180);
        if ( ResourceSetInfo < 0 )
        {
          goto LABEL_166;
        }
        v94 = 2LL;
      }
      v95 = v166;
      v96 = v180;
      do
      {
        v95 += 32;
        v97 = *(_OWORD *)v96;
        v98 = *((_OWORD *)v96 + 1);
        v96 += 32;
        *((_OWORD *)v95 - 8) = v97;
        v99 = *((_OWORD *)v96 - 6);
        *((_OWORD *)v95 - 7) = v98;
        v100 = *((_OWORD *)v96 - 5);
        *((_OWORD *)v95 - 6) = v99;
        v101 = *((_OWORD *)v96 - 4);
        *((_OWORD *)v95 - 5) = v100;
        v102 = *((_OWORD *)v96 - 3);
        *((_OWORD *)v95 - 4) = v101;
        v103 = *((_OWORD *)v96 - 2);
        *((_OWORD *)v95 - 3) = v102;
        v104 = *((_OWORD *)v96 - 1);
        *((_OWORD *)v95 - 2) = v103;
        *((_OWORD *)v95 - 1) = v104;
        --v94;
      }
      while ( v94 );
      v105 = *((_OWORD *)v96 + 1);
      *(_OWORD *)v95 = *(_OWORD *)v96;
      v106 = *((_OWORD *)v96 + 2);
      *((_OWORD *)v95 + 1) = v105;
      v107 = *((_OWORD *)v96 + 3);
      *((_OWORD *)v95 + 2) = v106;
      v108 = *((_OWORD *)v96 + 4);
      *((_OWORD *)v95 + 3) = v107;
      v109 = *((_OWORD *)v96 + 5);
      *((_OWORD *)v95 + 4) = v108;
      v110 = *((_OWORD *)v96 + 6);
      v111 = *((_QWORD *)v96 + 14);
      *((_OWORD *)v95 + 5) = v109;
      *((_OWORD *)v95 + 6) = v110;
      *((_QWORD *)v95 + 14) = v111;
      ExecutionModel::RmpResourceSetPropertiesFromDefaultsAndOverrides(
        (ExecutionModel *)(v70 + 392),
        (struct _RM_RESOURCE_SET_PROPERTIES *)v166,
        v93);
      if ( (*(_BYTE *)(v112 + 40) & 0x10) != 0 && *(_QWORD *)(v112 + 80) < *(_QWORD *)(v112 + 64) )
      {
        ResourceSetInfo = -1073741811;
        CemRcObjectDereference(v70);
        goto LABEL_175;
      }
      RtlInitializeBitMap(&BitMapHeader, (PULONG)v70 + 124, 0x2Fu);
      v113 = 0;
      v114 = (int *)v176 + 1;
      do
      {
        if ( *v114 < 101 )
        {
          RtlSetBit(&BitMapHeader, v113);
        }
        ++v113;
        ++v114;
      }
      while ( v113 < 0x2F );
      if ( (v169 & 7) == 4 )
      {
        *((_DWORD *)v70 + 28) |= 0x80000u;
      }
      *((_DWORD *)v70 + 28) &= ~0x80000u;
      v115 = operator new(0x20uLL);
      if ( v115 )
      {
        v115[1] = v70;
        *v115 = &HAM_ACTIVITY_RM_CONTEXT::`vftable';
        *((_DWORD *)v115 + 6) = 1;
        v115[2] = -1LL;
        *((_QWORD *)v70 + 11) = v115;
        ResourceSetInfo = HampActInsert((struct _HAM_ACTIVITY *)v70);
        if ( ResourceSetInfo >= 0 )
        {
          v140 = (struct _HAM_ACTIVITY *)v70;
          goto LABEL_174;
        }
      }
      else
      {
        ResourceSetInfo = -1073741801;
      }
LABEL_166:
      CemRcObjectDereference(v70);
      goto LABEL_175;
    }
    v116 = HampHostFindByProcessHandle((__int64)v33, Process, v138, &v146, &v157);
    ResourceSetInfo = v116;
    if ( v116 == -1073741275 )
    {
      ResourceSetInfo = -1058275323;
    }
    else if ( v116 >= 0 )
    {
      v117 = v141;
      if ( v17 == v146 )
      {
        *((_DWORD *)v10 + 92) &= ~0x20u;
        *((_QWORD *)v10 + 40) |= 0xFuLL;
        *((_QWORD *)v10 + 41) = 0LL;
        *((_QWORD *)v10 + 42) = 0LL;
        *((_QWORD *)v10 + 43) = 0LL;
        *((_QWORD *)v10 + 44) = 0LL;
        v137 = 1;
        v118 = HampActCreate(v117, v33, v17, v10, 0, 0LL, &v140);
      }
      else
      {
        v118 = HampDepGroupAddDonationDependency(v141, (_RTL_SRWLOCK *)v146, v157, (_RTL_SRWLOCK *)v17, v10, &v140);
      }
      ResourceSetInfo = v118;
      if ( v118 < 0 )
      {
LABEL_175:
        v119 = v140;
        if ( v140 )
        {
          _m_prefetchw((char *)v140 + 24);
          v120 = (struct _HAM_CLIENT_CONTEXT *)*((_QWORD *)v140 + 3);
          v121 = (signed __int64)v120 - 1;
          v122 = v120 == (struct _HAM_CLIENT_CONTEXT *)1;
          if ( (__int64)v120 - 1 <= 0 )
          {
LABEL_179:
            if ( !v122 )
            {
              __fastfail(0xEu);
            }
            v124 = *((_QWORD *)v140 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( *((_QWORD *)v140 + 2) == -1LL )
            {
              if ( _InterlockedDecrement64((volatile signed __int64 *)v119 + 3) <= -1 )
              {
                __fastfail(0xEu);
              }
              (*(void (__fastcall **)(struct _HAM_ACTIVITY *))(v124 + 24))(v140);
            }
            else
            {
              RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v124 + 16));
              v125 = _InterlockedExchangeAdd64((volatile signed __int64 *)v119 + 3, 0xFFFFFFFFFFFFFFFFuLL);
              v126 = v125 <= 1;
              v127 = v125 - 1;
              if ( v126 )
              {
                if ( v127 )
                {
                  __fastfail(0xEu);
                }
                RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v124 + 16));
                (*(void (__fastcall **)(struct _HAM_ACTIVITY *))(v124 + 24))(v140);
              }
              else
              {
                RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v124 + 16));
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v123 = v120;
              v120 = (struct _HAM_CLIENT_CONTEXT *)_InterlockedCompareExchange64(
                                                     (volatile signed __int64 *)v119 + 3,
                                                     v121,
                                                     (signed __int64)v120);
              a1 = (signed __int64)v120;
              if ( v123 == v120 )
              {
                break;
              }
              v121 = (signed __int64)v120 - 1;
              v122 = v120 == (struct _HAM_CLIENT_CONTEXT *)1;
              if ( (__int64)v120 - 1 <= 0 )
              {
                goto LABEL_179;
              }
            }
          }
        }
        goto LABEL_190;
      }
LABEL_174:
      ResourceSetInfo = 0;
      a1 = *((_QWORD *)v140 + 5);
      v150 = a1;
      *v148 = a1;
      goto LABEL_175;
    }
  }
LABEL_190:
  v128 = p_Ptr;
  if ( p_Ptr )
  {
    v129 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v130 = TlsGetValue(HampLockTrackerId);
      if ( *(_QWORD *)TlsGetValue(v129) )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v130 |= 1uLL;
      ++v130[1];
    }
    RtlAcquireSRWLockExclusive(&RmpGlobalLock);
    dword_1800DC580 = GetCurrentThreadId();
    v122 = v128[75]-- == 1LL;
    if ( v122 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(v128 - 8));
    }
    dword_1800DC580 = 0;
    RtlReleaseSRWLockExclusive(&RmpGlobalLock);
    a1 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v131 = (signed __int64 *)TlsGetValue(HampLockTrackerId);
      a1 = *v131;
      if ( (*v131 & 1) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v122 = v131[1]-- == 1;
      if ( v122 )
      {
        a1 &= ~1uLL;
        *v131 = a1;
      }
    }
  }
  v132 = v146;
  if ( v146 )
  {
    RmpAcquireGlobalLock();
    v122 = (*((_QWORD *)v132 + 75))-- == 1LL;
    if ( v122 )
    {
      v133 = 0LL;
      if ( v132 )
      {
        v133 = (struct _RM_HAM_ACTIVITY_HOST *)((char *)v132 - 64);
      }
      RmpActivityHostCheckQueueDelete(v133);
    }
    RmpReleaseGlobalLock();
  }
  v20 = v151;
  v14 = v141;
  v10 = v142;
LABEL_209:
  v134 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v134, 0LL);
  }
  if ( Process )
  {
    ProcessId = GetProcessId(Process);
  }
  else
  {
    ProcessId = 0;
  }
  if ( !v20 )
  {
    v20 = (char *)RmSvcGlobals + 3460;
  }
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v139[0] = v137;
    v158 = v20;
    v147 = ProcessId;
    LODWORD(v148) = 0;
    if ( v14 )
    {
      v15 = *((_QWORD *)v14 + 19);
    }
    LODWORD(Process) = *(_DWORD *)v10;
    v160 = (const unsigned __int16 *)((char *)v10 + 140);
    v161 = (const unsigned __int16 *)((char *)v10 + 12);
    v162 = a7;
    LODWORD(v142) = a6;
    v163 = v150;
    v159 = v15;
    LODWORD(v141) = ResourceSetInfo;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSid<_SID>>(
      a1,
      byte_1800C1074,
      (__int64)a3,
      a4,
      (__int64)&v141,
      (__int64)&v163,
      (const unsigned __int16 **)&v144,
      (__int64)&v142,
      (__int64)&v162,
      &v161,
      &v160,
      (__int64)&Process,
      (__int64)&v159,
      (__int64)&v148,
      (__int64)&v147,
      (__int64)v139,
      (__int64 *)&v158);
  }
  return (unsigned int)ResourceSetInfo;
}
