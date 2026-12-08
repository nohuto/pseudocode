/*
 * XREFs of ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callers:
 *     ?CreateGlobal@DXGGLOBAL@@SAJXZ
 * Callees:
 *     ??0DXGDIAGNOSTICS@@QEAA@IIW4DXGK_POOL_FLAGS@@I@Z
 *     ??0DXGSESSIONMGR@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?CsExitInitiatedWnfSubscription@DXGGLOBAL@@QEAAJXZ
 *     ?ExpandTable@HMGRTABLE@@QEAAEXZ
 *     ?Initialize@DisplayDiagnostics@@QEAAXXZ
 *     ?InitializeBootSettings@DXGVALIDATION@@QEAAXXZ
 *     ?InitializeResourceManagerSid@DXGGLOBAL@@AEAAXXZ
 *     ?ReadRegistryDwordKeyValue@@YAJQEAU_UNICODE_STRING@@0PEAK@Z
 *     ?SubscribeWNFForCSAccounting@DXGGLOBAL@@QEAAXXZ
 *     __security_check_cookie
 *     CreateDxgkSharedObjectTypes
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGGLOBAL::Initialize(DXGGLOBAL *this)
{
  __int64 v1; // rdi
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  NTSTATUS v6; // eax
  __int64 v7; // r14
  NTSTATUS v8; // eax
  _ERESOURCE *v9; // rax
  NTSTATUS v10; // eax
  __int64 v11; // rbx
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  unsigned __int8 v14; // r9
  int v15; // ecx
  int v16; // r8d
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  int v26; // eax
  int DxgkSharedObjectTypes; // eax
  int v28; // ecx
  int v29; // ecx
  int v30; // eax
  POOL_FLAGS v31; // rbx
  PVOID v32; // rax
  __int64 v33; // rax
  PVOID v34; // rax
  __int64 v35; // rax
  DXGSESSIONMGR *v36; // rax
  DXGSESSIONMGR *v37; // rax
  int v38; // ecx
  __int64 v39; // rbx
  SIZE_T v40; // rax
  ULONG *v41; // rax
  char *v42; // rax
  _BYTE *v43; // rbx
  NTSTATUS v44; // eax
  NTSTATUS v45; // eax
  __int64 v46; // rdi
  const wchar_t *v48; // r9
  __int64 v49; // rbx
  int OutputBuffer; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v51; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v52; // [rsp+60h] [rbp-A8h] BYREF
  int v53; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v54; // [rsp+68h] [rbp-A0h] BYREF
  int v55; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v56; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v57; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-90h] BYREF
  int v59; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v60; // [rsp+80h] [rbp-88h] BYREF
  int v61; // [rsp+84h] [rbp-84h] BYREF
  int v62; // [rsp+88h] [rbp-80h] BYREF
  int v63; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v64; // [rsp+90h] [rbp-78h] BYREF
  int v65; // [rsp+94h] [rbp-74h] BYREF
  int v66; // [rsp+98h] [rbp-70h] BYREF
  int v67; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v68; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v69; // [rsp+A4h] [rbp-64h] BYREF
  int v70; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v71; // [rsp+ACh] [rbp-5Ch] BYREF
  int v72; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v73; // [rsp+B4h] [rbp-54h] BYREF
  int v74; // [rsp+B8h] [rbp-50h] BYREF
  int v75; // [rsp+BCh] [rbp-4Ch] BYREF
  int v76; // [rsp+C0h] [rbp-48h] BYREF
  int v77; // [rsp+C4h] [rbp-44h] BYREF
  int v78; // [rsp+C8h] [rbp-40h] BYREF
  int v79; // [rsp+CCh] [rbp-3Ch] BYREF
  int v80; // [rsp+D0h] [rbp-38h] BYREF
  int v81; // [rsp+D4h] [rbp-34h] BYREF
  int v82; // [rsp+D8h] [rbp-30h] BYREF
  int v83; // [rsp+DCh] [rbp-2Ch] BYREF
  int v84; // [rsp+E0h] [rbp-28h] BYREF
  int v85; // [rsp+E4h] [rbp-24h] BYREF
  struct _UNICODE_STRING v86; // [rsp+E8h] [rbp-20h] BYREF
  struct _UNICODE_STRING v87; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v88; // [rsp+108h] [rbp+0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+118h] [rbp+10h] BYREF
  __int64 v90; // [rsp+150h] [rbp+48h]
  int v91; // [rsp+158h] [rbp+50h]
  const wchar_t *v92; // [rsp+160h] [rbp+58h]
  int *v93; // [rsp+168h] [rbp+60h]
  int v94; // [rsp+170h] [rbp+68h]
  int *v95; // [rsp+178h] [rbp+70h]
  int v96; // [rsp+180h] [rbp+78h]
  __int64 v97; // [rsp+188h] [rbp+80h]
  int v98; // [rsp+190h] [rbp+88h]
  const wchar_t *v99; // [rsp+198h] [rbp+90h]
  unsigned int *v100; // [rsp+1A0h] [rbp+98h]
  int v101; // [rsp+1A8h] [rbp+A0h]
  int *v102; // [rsp+1B0h] [rbp+A8h]
  int v103; // [rsp+1B8h] [rbp+B0h]
  __int64 v104; // [rsp+1C0h] [rbp+B8h]
  int v105; // [rsp+1C8h] [rbp+C0h]
  const wchar_t *v106; // [rsp+1D0h] [rbp+C8h]
  unsigned int *v107; // [rsp+1D8h] [rbp+D0h]
  int v108; // [rsp+1E0h] [rbp+D8h]
  int *v109; // [rsp+1E8h] [rbp+E0h]
  int v110; // [rsp+1F0h] [rbp+E8h]
  __int64 v111; // [rsp+1F8h] [rbp+F0h]
  int v112; // [rsp+200h] [rbp+F8h]
  const wchar_t *v113; // [rsp+208h] [rbp+100h]
  int *v114; // [rsp+210h] [rbp+108h]
  int v115; // [rsp+218h] [rbp+110h]
  int *v116; // [rsp+220h] [rbp+118h]
  int v117; // [rsp+228h] [rbp+120h]
  __int64 v118; // [rsp+230h] [rbp+128h]
  int v119; // [rsp+238h] [rbp+130h]
  const wchar_t *v120; // [rsp+240h] [rbp+138h]
  int *v121; // [rsp+248h] [rbp+140h]
  int v122; // [rsp+250h] [rbp+148h]
  int *v123; // [rsp+258h] [rbp+150h]
  int v124; // [rsp+260h] [rbp+158h]
  __int64 v125; // [rsp+268h] [rbp+160h]
  int v126; // [rsp+270h] [rbp+168h]
  const wchar_t *v127; // [rsp+278h] [rbp+170h]
  int *v128; // [rsp+280h] [rbp+178h]
  int v129; // [rsp+288h] [rbp+180h]
  int *v130; // [rsp+290h] [rbp+188h]
  int v131; // [rsp+298h] [rbp+190h]
  __int64 v132; // [rsp+2A0h] [rbp+198h]
  int v133; // [rsp+2A8h] [rbp+1A0h]
  const wchar_t *v134; // [rsp+2B0h] [rbp+1A8h]
  int *v135; // [rsp+2B8h] [rbp+1B0h]
  int v136; // [rsp+2C0h] [rbp+1B8h]
  int *v137; // [rsp+2C8h] [rbp+1C0h]
  int v138; // [rsp+2D0h] [rbp+1C8h]
  __int64 v139; // [rsp+2D8h] [rbp+1D0h]
  int v140; // [rsp+2E0h] [rbp+1D8h]
  const wchar_t *v141; // [rsp+2E8h] [rbp+1E0h]
  int *v142; // [rsp+2F0h] [rbp+1E8h]
  int v143; // [rsp+2F8h] [rbp+1F0h]
  int *v144; // [rsp+300h] [rbp+1F8h]
  int v145; // [rsp+308h] [rbp+200h]
  __int64 v146; // [rsp+310h] [rbp+208h]
  int v147; // [rsp+318h] [rbp+210h]
  const wchar_t *v148; // [rsp+320h] [rbp+218h]
  int *v149; // [rsp+328h] [rbp+220h]
  int v150; // [rsp+330h] [rbp+228h]
  int *v151; // [rsp+338h] [rbp+230h]
  int v152; // [rsp+340h] [rbp+238h]
  __int64 v153; // [rsp+348h] [rbp+240h]
  int v154; // [rsp+350h] [rbp+248h]
  const wchar_t *v155; // [rsp+358h] [rbp+250h]
  unsigned int *v156; // [rsp+360h] [rbp+258h]
  int v157; // [rsp+368h] [rbp+260h]
  unsigned int *v158; // [rsp+370h] [rbp+268h]
  int v159; // [rsp+378h] [rbp+270h]
  __int64 v160; // [rsp+380h] [rbp+278h]
  int v161; // [rsp+388h] [rbp+280h]
  const wchar_t *v162; // [rsp+390h] [rbp+288h]
  int *v163; // [rsp+398h] [rbp+290h]
  int v164; // [rsp+3A0h] [rbp+298h]
  int *v165; // [rsp+3A8h] [rbp+2A0h]
  int v166; // [rsp+3B0h] [rbp+2A8h]
  __int64 v167; // [rsp+3B8h] [rbp+2B0h]
  int v168; // [rsp+3C0h] [rbp+2B8h]
  const wchar_t *v169; // [rsp+3C8h] [rbp+2C0h]
  unsigned int *v170; // [rsp+3D0h] [rbp+2C8h]
  int v171; // [rsp+3D8h] [rbp+2D0h]
  unsigned int *v172; // [rsp+3E0h] [rbp+2D8h]
  int v173; // [rsp+3E8h] [rbp+2E0h]
  __int64 v174; // [rsp+3F0h] [rbp+2E8h]
  int v175; // [rsp+3F8h] [rbp+2F0h]
  const wchar_t *v176; // [rsp+400h] [rbp+2F8h]
  int *v177; // [rsp+408h] [rbp+300h]
  int v178; // [rsp+410h] [rbp+308h]
  int *v179; // [rsp+418h] [rbp+310h]
  int v180; // [rsp+420h] [rbp+318h]
  __int64 v181; // [rsp+428h] [rbp+320h]
  int v182; // [rsp+430h] [rbp+328h]
  const wchar_t *v183; // [rsp+438h] [rbp+330h]
  unsigned int *v184; // [rsp+440h] [rbp+338h]
  int v185; // [rsp+448h] [rbp+340h]
  int *v186; // [rsp+450h] [rbp+348h]
  int v187; // [rsp+458h] [rbp+350h]
  __int64 v188; // [rsp+460h] [rbp+358h]
  int v189; // [rsp+468h] [rbp+360h]
  const wchar_t *v190; // [rsp+470h] [rbp+368h]
  int *v191; // [rsp+478h] [rbp+370h]
  int v192; // [rsp+480h] [rbp+378h]
  int *v193; // [rsp+488h] [rbp+380h]
  int v194; // [rsp+490h] [rbp+388h]
  __int64 v195; // [rsp+498h] [rbp+390h]
  int v196; // [rsp+4A0h] [rbp+398h]
  const wchar_t *v197; // [rsp+4A8h] [rbp+3A0h]
  int *v198; // [rsp+4B0h] [rbp+3A8h]
  int v199; // [rsp+4B8h] [rbp+3B0h]
  int *v200; // [rsp+4C0h] [rbp+3B8h]
  int v201; // [rsp+4C8h] [rbp+3C0h]
  __int64 v202; // [rsp+4D0h] [rbp+3C8h]
  int v203; // [rsp+4D8h] [rbp+3D0h]
  const wchar_t *v204; // [rsp+4E0h] [rbp+3D8h]
  unsigned int *v205; // [rsp+4E8h] [rbp+3E0h]
  int v206; // [rsp+4F0h] [rbp+3E8h]
  __int64 v207; // [rsp+4F8h] [rbp+3F0h]
  int v208; // [rsp+500h] [rbp+3F8h]
  __int64 v209; // [rsp+508h] [rbp+400h]
  int v210; // [rsp+510h] [rbp+408h]
  const wchar_t *v211; // [rsp+518h] [rbp+410h]
  unsigned int *v212; // [rsp+520h] [rbp+418h]
  int v213; // [rsp+528h] [rbp+420h]
  __int64 v214; // [rsp+530h] [rbp+428h]
  int v215; // [rsp+538h] [rbp+430h]
  __int64 v216; // [rsp+540h] [rbp+438h]
  int v217; // [rsp+548h] [rbp+440h]
  const wchar_t *v218; // [rsp+550h] [rbp+448h]
  unsigned int *v219; // [rsp+558h] [rbp+450h]
  int v220; // [rsp+560h] [rbp+458h]
  __int64 v221; // [rsp+568h] [rbp+460h]
  int v222; // [rsp+570h] [rbp+468h]
  __int64 v223; // [rsp+578h] [rbp+470h]
  int v224; // [rsp+580h] [rbp+478h]
  const wchar_t *v225; // [rsp+588h] [rbp+480h]
  unsigned int *v226; // [rsp+590h] [rbp+488h]
  int v227; // [rsp+598h] [rbp+490h]
  __int64 v228; // [rsp+5A0h] [rbp+498h]
  int v229; // [rsp+5A8h] [rbp+4A0h]
  __int64 v230; // [rsp+5B0h] [rbp+4A8h]
  int v231; // [rsp+5B8h] [rbp+4B0h]
  const wchar_t *v232; // [rsp+5C0h] [rbp+4B8h]
  unsigned int *v233; // [rsp+5C8h] [rbp+4C0h]
  int v234; // [rsp+5D0h] [rbp+4C8h]
  __int64 v235; // [rsp+5D8h] [rbp+4D0h]
  int v236; // [rsp+5E0h] [rbp+4D8h]
  __int64 v237; // [rsp+5E8h] [rbp+4E0h]
  int v238; // [rsp+5F0h] [rbp+4E8h]
  const wchar_t *v239; // [rsp+5F8h] [rbp+4F0h]
  unsigned int *v240; // [rsp+600h] [rbp+4F8h]
  int v241; // [rsp+608h] [rbp+500h]
  __int64 v242; // [rsp+610h] [rbp+508h]
  int v243; // [rsp+618h] [rbp+510h]
  __int64 v244; // [rsp+620h] [rbp+518h]
  int v245; // [rsp+628h] [rbp+520h]
  const wchar_t *v246; // [rsp+630h] [rbp+528h]
  int *v247; // [rsp+638h] [rbp+530h]
  int v248; // [rsp+640h] [rbp+538h]
  __int64 v249; // [rsp+648h] [rbp+540h]
  int v250; // [rsp+650h] [rbp+548h]
  __int64 v251; // [rsp+658h] [rbp+550h]
  int v252; // [rsp+660h] [rbp+558h]
  __int128 v253; // [rsp+668h] [rbp+560h]
  __int128 v254; // [rsp+678h] [rbp+570h]
  __int64 v255; // [rsp+688h] [rbp+580h]
  _OWORD v256[2]; // [rsp+698h] [rbp+590h] BYREF
  wchar_t v257; // [rsp+6B8h] [rbp+5B0h]
  _BYTE v258[96]; // [rsp+6C8h] [rbp+5C0h] BYREF
  __int128 v259; // [rsp+728h] [rbp+620h]
  __int128 v260; // [rsp+738h] [rbp+630h]
  __int128 v261; // [rsp+748h] [rbp+640h]
  int v262; // [rsp+758h] [rbp+650h]
  wchar_t v263; // [rsp+75Ch] [rbp+654h]

  v1 = *(_QWORD *)&DXGGLOBAL::m_pGlobal;
  memset(v258, 0, 0x58uLL);
  v2 = *(_OWORD *)&v258[16];
  *(_OWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 64LL) = *(_OWORD *)v258;
  v3 = *(_OWORD *)&v258[32];
  *(_OWORD *)(v1 + 80) = v2;
  v4 = *(_OWORD *)&v258[48];
  *(_OWORD *)(v1 + 96) = v3;
  v5 = *(_OWORD *)&v258[64];
  *(_OWORD *)(v1 + 112) = v4;
  *(_QWORD *)&v4 = *(_QWORD *)&v258[80];
  *(_OWORD *)(v1 + 128) = v5;
  *(_QWORD *)(v1 + 144) = v4;
  g_WindowsSubsystem = ZwAllocateVirtualMemory;
  qword_1C0140AF0 = (__int64)ZwAllocateVirtualMemoryEx;
  qword_1C0140AF8 = (__int64)ZwFreeVirtualMemory;
  qword_1C0140B00 = (__int64)MmMapViewOfSection;
  qword_1C0140B08 = (__int64)MmUnmapViewOfSection;
  qword_1C0140B10 = (__int64)MmMapLockedPagesSpecifyCache;
  qword_1C0140B18 = (__int64)MmUnmapLockedPages;
  g_WslSubsystem = ZwAllocateVirtualMemory;
  qword_1C0140AB8 = (__int64)ZwAllocateVirtualMemoryEx;
  qword_1C0140AC0 = (__int64)ZwFreeVirtualMemory;
  qword_1C0140AC8 = (__int64)MmMapViewOfSection;
  qword_1C0140AD0 = (__int64)MmUnmapViewOfSection;
  qword_1C0140AD8 = (__int64)MmMapLockedPagesSpecifyCache;
  qword_1C0140AE0 = (__int64)MmUnmapLockedPages;
  v6 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 305008), 0LL, 0LL, NonPagedPoolNx, 0, 0x10uLL, 'KgxD', 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry2(2LL, v1, v6);
    v48 = L"DXGGlobal 0x%I64x: Unable to initialize the lookaside list for lock order tracker, returning 0x%I64x";
LABEL_65:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v48, v1, v7, 0LL, 0LL, 0LL);
    return (unsigned int)v7;
  }
  *(_BYTE *)(v1 + 305000) = 1;
  v8 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 160), 0LL, 0LL, NonPagedPoolNx, 0, 0xA0uLL, 'WkxD', 0);
  v7 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry2(2LL, v1, v8);
    v48 = L"DXGGlobal 0x%I64x: Unable to initialize m_VmBusPacketWorkItemList, returning 0x%I64x";
    goto LABEL_65;
  }
  *(_BYTE *)(v1 + 1347) = 1;
  if ( !HMGRTABLE::ExpandTable((HMGRTABLE *)(v1 + 336)) )
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed the initial shared resource handle table expansion, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v9 = (_ERESOURCE *)operator new[](0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *(_QWORD *)(v1 + 600) = v9;
  if ( !v9 )
  {
    WdLogSingleEntry2(3LL, v1, -1073741801LL);
    return 3221225495LL;
  }
  v10 = ExInitializeResourceLite(v9);
  LODWORD(v11) = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(3LL, v1, v10);
    return (unsigned int)v11;
  }
  v12 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 1136), 0LL, 0LL, PagedPool, 0, 0x5F8uLL, 'KgxD', 0);
  v11 = v12;
  if ( v12 < 0
    || (*(_BYTE *)(v1 + 1345) = 1,
        v13 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 1232), 0LL, 0LL, PagedPool, 0, 0x5E0uLL, 'KgxD', 0),
        v11 = v13,
        v13 < 0) )
  {
    WdLogSingleEntry3(3LL, v1, v11, 0LL);
    return (unsigned int)v11;
  }
  v14 = g_bSkuSupportMultipleUsers;
  *(_BYTE *)(v1 + 1346) = 1;
  v76 = 32;
  v88 = 0x4000000LL;
  v58 = 0;
  v74 = 0;
  v59 = 0;
  v75 = 1;
  v57 = 0;
  v56 = 0;
  v61 = 0;
  v77 = 0;
  v78 = 0;
  v62 = 0;
  v63 = 0;
  v79 = 0;
  v80 = 0;
  v64 = 0;
  v81 = 0;
  v65 = 0;
  v82 = 0;
  v60 = 0;
  v68 = 0;
  if ( v14 )
  {
    v15 = g_IsInternalReleaseOrDbg != 0 ? 0x100000 : 0x80000;
  }
  else
  {
    v15 = g_IsInternalReleaseOrDbg != 0 ? 0x80000 : 0x10000;
  }
  v71 = v15;
  if ( v14 )
  {
    v16 = g_IsInternalReleaseOrDbg != 0 ? 8 : 4;
  }
  else
  {
    v16 = 2;
  }
  v70 = v16;
  if ( v14 )
  {
    v17 = g_IsInternalReleaseOrDbg != 0 ? 0x80000 : 0x10000;
  }
  else
  {
    v17 = g_IsInternalReleaseOrDbg != 0 ? 0x80000 : 0x4000;
  }
  v73 = v17;
  v52 = v17;
  QueryTable.Name = L"TerminationListSizeLimit";
  QueryTable.EntryContext = &v58;
  QueryTable.DefaultData = &v88;
  v92 = L"ValidateWDDMCaps";
  v93 = &v59;
  v95 = &v74;
  v99 = L"WDDM2LockManagement";
  v100 = &v57;
  v102 = &v75;
  v106 = L"MaximumAdapterCount";
  v107 = &v56;
  v109 = &v76;
  v113 = L"InvestigationDebugParameter";
  v114 = &v61;
  v116 = &v77;
  v120 = L"EnableIgnoreWin32ProcessStatus";
  v121 = &v62;
  v123 = &v78;
  v127 = L"EnableHMDTestMode";
  v83 = 300;
  v51 = v15;
  v54 = 300;
  v128 = &v63;
  v72 = 1;
  v53 = v16;
  v55 = 1;
  v84 = 5000;
  v66 = 0;
  v85 = 15000;
  v67 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v90 = 0LL;
  v91 = 288;
  v94 = 67108868;
  v96 = 4;
  v97 = 0LL;
  v98 = 288;
  v101 = 67108868;
  v103 = 4;
  v104 = 0LL;
  v105 = 288;
  v108 = 67108868;
  v110 = 4;
  v111 = 0LL;
  v112 = 288;
  v115 = 67108868;
  v117 = 4;
  v118 = 0LL;
  v119 = 288;
  v122 = 67108868;
  v124 = 4;
  v125 = 0LL;
  v126 = 288;
  v129 = 67108868;
  v130 = &v79;
  v134 = L"PreserveFirmwareMode";
  v135 = &v64;
  v137 = &v80;
  v141 = L"PreventFullscreenWireFormatChange";
  v142 = &v65;
  v144 = &v81;
  v148 = L"EnableFuzzing";
  v149 = &v60;
  v151 = &v82;
  v155 = L"InternalDiagnosticsBufferSize";
  v156 = &v51;
  v158 = &v71;
  v162 = L"InternalDiagnosticsBufferMultiplier";
  v163 = &v53;
  v165 = &v70;
  v169 = L"ExternalDiagnosticsBufferSize";
  v170 = &v52;
  v172 = &v73;
  v176 = L"ExternalDiagnosticsBufferMultiplier";
  v177 = &v55;
  v179 = &v72;
  v183 = L"DiagnosticsBufferExpansionTime";
  v184 = &v54;
  v131 = 4;
  v132 = 0LL;
  v133 = 288;
  v136 = 67108868;
  v138 = 4;
  v139 = 0LL;
  v140 = 288;
  v143 = 67108868;
  v145 = 4;
  v146 = 0LL;
  v147 = 288;
  v150 = 67108868;
  v152 = 4;
  v153 = 0LL;
  v154 = 288;
  v157 = 67108868;
  v159 = 4;
  v160 = 0LL;
  v161 = 288;
  v164 = 67108868;
  v166 = 4;
  v167 = 0LL;
  v168 = 288;
  v171 = 67108868;
  v173 = 4;
  v174 = 0LL;
  v175 = 288;
  v178 = 67108868;
  v180 = 4;
  v181 = 0LL;
  v182 = 288;
  v185 = 67108868;
  v187 = 4;
  v186 = &v83;
  v190 = L"RapidHpdTimeoutInMilliseconds";
  v191 = &v66;
  v193 = &v84;
  v197 = L"RapidHpdMaxChainInMilliseconds";
  v198 = &v67;
  v200 = &v85;
  v204 = L"ForceUsb4MonitorSupport";
  v205 = &g_bDbgForceUsb4MonitorSupport;
  v211 = L"Usb4MonitorTargetId";
  v212 = &g_DbgUsb4MonitorTargetId;
  v218 = L"Usb4MonitorDpcdUSB4_Driver_ID";
  v219 = &g_DbgUsb4MonitorDpcdUSB4_Driver_ID;
  v225 = L"Usb4MonitorDpcdDP_IN_Adapter_Number";
  v226 = &g_DbgUsb4MonitorDpcdDP_IN_Adapter_Number;
  v232 = L"Usb4MonitorPowerOnDelayInSeconds";
  v233 = &g_DbgUsb4MonitorPowerOnDelayInSeconds;
  v239 = L"TreatUsb4MonitorAsNormal";
  v240 = &g_bDbgTreatUsb4MonitorAsNormal;
  v246 = L"AllowAdvancedEtwLogging";
  v188 = 0LL;
  v189 = 288;
  v192 = 67108868;
  v194 = 4;
  v195 = 0LL;
  v196 = 288;
  v199 = 67108868;
  v201 = 4;
  v202 = 0LL;
  v203 = 288;
  v206 = 67108868;
  v207 = 0LL;
  v208 = 0;
  v209 = 0LL;
  v210 = 288;
  v213 = 67108868;
  v214 = 0LL;
  v215 = 0;
  v216 = 0LL;
  v217 = 288;
  v220 = 67108868;
  v221 = 0LL;
  v222 = 0;
  v223 = 0LL;
  v224 = 288;
  v227 = 67108868;
  v228 = 0LL;
  v229 = 0;
  v230 = 0LL;
  v231 = 288;
  v234 = 67108868;
  v235 = 0LL;
  v236 = 0;
  v237 = 0LL;
  v238 = 288;
  v241 = 67108868;
  v242 = 0LL;
  v243 = 0;
  v244 = 0LL;
  v245 = 288;
  v248 = 67108868;
  v249 = 0LL;
  v247 = &v68;
  v250 = 0;
  v251 = 0LL;
  v252 = 0;
  v253 = 0LL;
  v254 = 0LL;
  v255 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL) < 0 )
  {
    *(_QWORD *)(v1 + 880) = 0x4000000LL;
    *(_DWORD *)(v1 + 1364) = 32;
    *(_BYTE *)(v1 + 888) = 0;
    *(_DWORD *)(v1 + 1360) = 1;
    *(_DWORD *)(v1 + 1680) = 0;
    *(_DWORD *)(v1 + 1696) = 0;
  }
  else
  {
    *(_QWORD *)(v1 + 880) = v58;
    *(_BYTE *)(v1 + 888) = v59 != 0;
    *(_BYTE *)(v1 + 304482) = v60 != 0;
    v18 = 1;
    if ( v57 < 2 )
    {
      v18 = v57;
    }
    *(_DWORD *)(v1 + 1360) = v18;
    v19 = v56;
    if ( v56 < 4 )
    {
      v19 = 4;
      v56 = 4;
    }
    else
    {
      if ( v56 > 0x400 )
      {
        v19 = 1024;
      }
      v56 = v19;
    }
    *(_DWORD *)(v1 + 1364) = v19;
    *(_DWORD *)(v1 + 1680) = v61;
    *(_DWORD *)(v1 + 1696) = v62;
    *(_BYTE *)(v1 + 304481) = v63 == 1;
    *(_BYTE *)(v1 + 304536) = v64 != 0;
    *(_BYTE *)(v1 + 304537) = v65 != 0;
    if ( v66 )
    {
      *(_DWORD *)(v1 + 305216) = v66;
    }
    if ( v67 )
    {
      *(_DWORD *)(v1 + 305220) = v67;
    }
    if ( !g_OSTestSigningEnabled && !g_IsInternalRelease )
    {
      g_bDbgForceUsb4MonitorSupport = 0;
      g_bDbgTreatUsb4MonitorAsNormal = 0;
      g_DbgUsb4MonitorPowerOnDelayInSeconds = 0;
    }
    *(_BYTE *)(v1 + 305288) = v68 != 0;
  }
  *(_DWORD *)(v1 + 872) = 0;
  v20 = *(_OWORD *)L"Y\\MACHINE\\System\\ControlSet001\\Control\\Terminal Server\\WinStations";
  v69 = 0;
  *(_OWORD *)v258 = *(_OWORD *)L"\\REGISTRY\\MACHINE\\System\\ControlSet001\\Control\\Terminal Server\\WinStations";
  *(_QWORD *)&v87.Length = 9830548LL;
  v21 = *(_OWORD *)L"E\\System\\ControlSet001\\Control\\Terminal Server\\WinStations";
  *(_QWORD *)&v86.Length = 2228256LL;
  *(_OWORD *)&v258[16] = v20;
  v22 = *(_OWORD *)L"\\ControlSet001\\Control\\Terminal Server\\WinStations";
  *(_OWORD *)&v258[32] = v21;
  v23 = *(_OWORD *)L"Set001\\Control\\Terminal Server\\WinStations";
  *(_OWORD *)&v258[48] = v22;
  v24 = *(_OWORD *)L"ontrol\\Terminal Server\\WinStations";
  *(_OWORD *)&v258[64] = v23;
  v25 = *(_OWORD *)L"erminal Server\\WinStations";
  *(_OWORD *)&v258[80] = v24;
  v259 = v25;
  v260 = *(_OWORD *)L"Server\\WinStations";
  v26 = *(_DWORD *)L"ns";
  v261 = *(_OWORD *)L"inStations";
  v262 = v26;
  v263 = aRegistryMachin_13[74];
  v87.Buffer = (wchar_t *)v258;
  v257 = aDwmframeinterv[16];
  v86.Buffer = (wchar_t *)v256;
  v256[0] = *(_OWORD *)L"DWMFRAMEINTERVAL";
  v256[1] = *(_OWORD *)L"INTERVAL";
  if ( (int)ReadRegistryDwordKeyValue(&v87, &v86, &v69) >= 0 && v69 )
  {
    *(_DWORD *)(v1 + 304776) = v69;
  }
  DxgkSharedObjectTypes = CreateDxgkSharedObjectTypes();
  LODWORD(v11) = DxgkSharedObjectTypes;
  if ( DxgkSharedObjectTypes < 0 )
  {
    WdLogSingleEntry1(3LL, DxgkSharedObjectTypes);
    return (unsigned int)v11;
  }
  v28 = v53;
  if ( !v53 || ((v53 - 1) & v53) != 0 )
  {
    v28 = v70;
    v53 = v70;
  }
  if ( v51 < 0x1000 || v51 * v28 > 0x1000000 )
  {
    v51 = v71;
    v53 = v70;
  }
  v29 = v55;
  if ( !v55 || ((v55 - 1) & v55) != 0 )
  {
    v29 = v72;
    v55 = v72;
  }
  if ( v52 < 0x1000 || v52 * v29 > 0x1000000 )
  {
    v52 = v73;
    v55 = v72;
  }
  v30 = v54;
  if ( v54 > 0xE10 )
  {
    v30 = 3600;
  }
  v54 = v30;
  v31 = (-(__int64)(g_IsInternalReleaseOrDbg != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256;
  v32 = operator new[](0x70uLL, 0x4B677844u, v31);
  if ( v32 )
  {
    v33 = DXGDIAGNOSTICS::DXGDIAGNOSTICS((__int64)v32, v51, v53, v31, v54);
  }
  else
  {
    v33 = 0LL;
  }
  *(_QWORD *)(v1 + 928) = v33;
  v34 = operator new[](0x70uLL, 0x4B677844u, v31);
  if ( v34 )
  {
    v35 = DXGDIAGNOSTICS::DXGDIAGNOSTICS((__int64)v34, v52, v55, v31, v54);
  }
  else
  {
    v35 = 0LL;
  }
  *(_QWORD *)(v1 + 936) = v35;
  if ( !*(_QWORD *)(v1 + 928) )
  {
    WdLogSingleEntry1(6LL, v51);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for internal diagnostics buffers (SmallInternalDiagnosticsSize = 0x%I64x).",
      v51,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  if ( !v35 )
  {
    WdLogSingleEntry1(6LL, v52);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for external diagnostics buffers (SmallExternalDiagnosticsSize = 0x%I64x).",
      v52,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v36 = (DXGSESSIONMGR *)operator new[](0x1C0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v36 )
  {
    v37 = DXGSESSIONMGR::DXGSESSIONMGR(v36);
  }
  else
  {
    v37 = 0LL;
  }
  *(_QWORD *)(v1 + 944) = v37;
  if ( !v37 )
  {
    WdLogSingleEntry1(6LL, 2024LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for dxgkrnl session manager.",
      2024LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v38 = *(_DWORD *)(v1 + 1364);
  v39 = (unsigned int)(v38 + 31) >> 5;
  v40 = 4LL * ((unsigned int)v39 + ((unsigned int)(1055 - v38) >> 5));
  if ( !is_mul_ok((unsigned int)v39 + ((unsigned int)(1055 - v38) >> 5), 4uLL) )
  {
    v40 = -1LL;
  }
  v41 = (ULONG *)operator new[](v40, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)(v1 + 864) = v41;
  if ( !v41 )
  {
    WdLogSingleEntry1(6LL, 2033LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for dxgkrnl adapter ordinal bits.",
      2033LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(v1 + 832), v41, *(_DWORD *)(v1 + 1364));
  RtlInitializeBitMap((PRTL_BITMAP)(v1 + 848), (PULONG)(*(_QWORD *)(v1 + 864) + 4 * v39), 1024 - *(_DWORD *)(v1 + 1364));
  if ( (int)DXGPROCESS::CreateDxgProcess((struct DXGPROCESS **)(v1 + 1368), 0LL, 0LL, 0, 0LL) < 0 )
  {
    WdLogSingleEntry1(6LL, 2047LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for system process.",
      2047LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  if ( PsInitialSystemProcess != *(PEPROCESS *)(*(_QWORD *)(v1 + 1368) + 56LL) )
  {
    WdLogSingleEntry1(1LL, 2050LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsInitialSystemProcess == m_pSystemDxgProcess->GetEProcess()",
      2050LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v42 = (char *)operator new[](0x280uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v43 = v42;
  if ( v42 )
  {
    *((_QWORD *)v42 + 2) = 0LL;
    *((_QWORD *)v42 + 3) = 0LL;
    *((_QWORD *)v42 + 4) = 0LL;
    *((_DWORD *)v42 + 10) = 0;
    *((_DWORD *)v42 + 11) = 69;
    *((_DWORD *)v42 + 12) = 1;
    *((_DWORD *)v42 + 158) = 0;
    memset(v42 + 56, 0, 0x240uLL);
    *v43 = 0;
  }
  else
  {
    v43 = 0LL;
  }
  *(_QWORD *)(v1 + 1496) = v43;
  if ( !v43 )
  {
    WdLogSingleEntry1(6LL, 2055LL);
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, L"Failed to Qdc cache.", 2055LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  KeInitializeSpinLock(&qword_1C0140A68);
  DXGVALIDATION::InitializeBootSettings((DXGVALIDATION *)(v1 + 1684));
  DXGGLOBAL::CsExitInitiatedWnfSubscription((DXGGLOBAL *)v1);
  KeInitializeTimer((PKTIMER)(v1 + 1936));
  KeInitializeDpc((PRKDPC)(v1 + 2000), (PKDEFERRED_ROUTINE)CsExitInitiatedReleaseComponentReferences, (PVOID)v1);
  LOBYTE(OutputBuffer) = 0;
  v44 = ZwPowerInformation(PlatformInformation, 0LL, 0, &OutputBuffer, 1u);
  if ( v44 < 0 )
  {
    v49 = v44;
    WdLogSingleEntry1(2LL, v44);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get the platformInformation. Status : 0x%I64x",
      v49,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else if ( (_BYTE)OutputBuffer )
  {
    DXGGLOBAL::SubscribeWNFForCSAccounting((PVOID *)v1);
  }
  *(_QWORD *)(v1 + 2088) = v1;
  *(_QWORD *)(v1 + 2080) = CsExitInitiatedReleaseComponentReferencesPassiveLevel;
  *(_QWORD *)(v1 + 2064) = 0LL;
  DXGGLOBAL::InitializeResourceManagerSid((DXGGLOBAL *)v1);
  *(_DWORD *)(v1 + 304468) &= ~1u;
  *(_DWORD *)(v1 + 304456) = 10;
  *(_DWORD *)(v1 + 304460) = 50;
  *(_DWORD *)(v1 + 304464) = 30;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1784));
  DisplayDiagnostics::Initialize((char *)(v1 + 304608));
  v45 = PoRegisterPowerSettingCallback(
          0LL,
          &GUID_ADVANCED_COLOR_QUALITY_BIAS,
          (PPOWER_SETTING_CALLBACK)DXGGLOBAL::AdvancedColorPowerSettingsCallback,
          (PVOID)v1,
          0LL);
  v46 = v45;
  if ( v45 < 0 )
  {
    WdLogSingleEntry1(2LL, v45);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PoRegisterPowerSettingCallback for GUID_HDR_DISPLAY_QUALITY_BIAS failed with status:0x%I64x",
      v46,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v46;
}
