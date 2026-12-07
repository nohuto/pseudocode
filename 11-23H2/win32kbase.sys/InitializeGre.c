/*
 * XREFs of InitializeGre
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bInitPathAlloc@@YAHXZ
 *     ?bUseActualGDIScale@@YAHXZ
 *     ?Initialize@SfmState@@QEAAHXZ
 *     ?InitializeDefaultDCAttributes@@YAXXZ
 *     ?InitializeScanLookAsideList@RGNMEMOBJ@@SAHXZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?UMPDInitializeSecurityLevel@@YA?AW4UMPDSecurityLevel@@XZ
 *     _guard_dispatch_icall_nop
 *     bInitBMOBJ
 *     bInitBRUSHOBJ
 *     bInitICM
 *     bInitPALOBJ
 *     bLockEtwEnabled
 *     GreCreateRectRgn
 *     GreCreateSemaphoreInternal
 *     GreEngLoadModuleTrackInit
 *     HmgCreate
 *     memset
 *     MultiUserGreCleanupInit
 *     PALLOCMEM
 *     vInitXLATE
 */

char __fastcall InitializeGre(__int64 a1)
{
  __int64 v1; // rbx
  PVOID v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  _OWORD *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  const char *v10; // r8
  __int128 v11; // xmm0
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rax
  __int128 v15; // xmm1
  _OWORD *v16; // rax
  _OWORD *v17; // rdx
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  void *v26; // rcx
  char *SemaphoreInternal; // rax
  __int64 v28; // rcx
  char *v29; // rax
  char *v30; // rax
  char *v31; // rax
  char *v32; // rax
  char *v33; // rax
  char *v34; // rax
  char *v35; // rax
  char *v36; // rax
  char *v37; // rax
  char *v38; // rax
  char *v39; // rax
  char *v40; // rax
  char *v41; // rax
  char *v42; // rax
  struct HOBJ__ *RectRgn; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-79h] BYREF
  __int64 v51; // [rsp+68h] [rbp-41h]
  int v52; // [rsp+70h] [rbp-39h]
  __int64 v53; // [rsp+78h] [rbp-31h]
  _QWORD v54[12]; // [rsp+A0h] [rbp-9h] BYREF
  PULONG BitMapBuffer; // [rsp+110h] [rbp+67h] BYREF
  void *v56; // [rsp+118h] [rbp+6Fh] BYREF
  PRTL_BITMAP BitMapHeader; // [rsp+120h] [rbp+77h] BYREF
  _QWORD *v58; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = SGDGetSessionState(a1);
  v2 = PALLOCMEM(0x1FB0uLL, 0x31474747u);
  *(_QWORD *)(v1 + 24) = v2;
  if ( !v2 )
  {
    return 0;
  }
  v4 = SGDGetSessionState(v3);
  v5 = &unk_1C024B9A0;
  v6 = 3LL;
  v7 = *(_QWORD *)(v4 + 24);
  v8 = (_OWORD *)(v7 + 752);
  do
  {
    *v8 = *v5;
    v8[1] = v5[1];
    v8[2] = v5[2];
    v8[3] = v5[3];
    v8[4] = v5[4];
    v8[5] = v5[5];
    v8[6] = v5[6];
    v8 += 8;
    v9 = v5[7];
    v5 += 8;
    *(v8 - 1) = v9;
    --v6;
  }
  while ( v6 );
  v10 = "COSP";
  *v8 = *v5;
  v8[1] = v5[1];
  v8[2] = v5[2];
  v8[3] = v5[3];
  v11 = v5[4];
  *(_DWORD *)(v7 + 1432) = -1;
  v12 = v7 + 2408;
  *(_DWORD *)(v7 + 3848) = 3;
  v13 = 4LL;
  v8[4] = v11;
  *(_DWORD *)(v7 + 1400) = 1;
  *(_DWORD *)(v7 + 1404) = 1;
  *(_DWORD *)(v7 + 1408) = 1;
  *(_DWORD *)(v7 + 1412) = 1;
  *(_OWORD *)(v7 + 3852) = xmmword_1C024B940;
  *(_OWORD *)(v7 + 3868) = xmmword_1C024B950;
  *(_OWORD *)(v7 + 3884) = xmmword_1C024B960;
  *(_OWORD *)(v7 + 3900) = xmmword_1C024B970;
  *(_OWORD *)(v7 + 3916) = xmmword_1C024B980;
  *(_DWORD *)(v7 + 3932) = 0xFFFFFF;
  v14 = 4LL;
  do
  {
    *(_OWORD *)v12 = *(_OWORD *)v10;
    *(_OWORD *)(v12 + 16) = *((_OWORD *)v10 + 1);
    *(_OWORD *)(v12 + 32) = *((_OWORD *)v10 + 2);
    *(_OWORD *)(v12 + 48) = *((_OWORD *)v10 + 3);
    *(_OWORD *)(v12 + 64) = *((_OWORD *)v10 + 4);
    *(_OWORD *)(v12 + 80) = *((_OWORD *)v10 + 5);
    *(_OWORD *)(v12 + 96) = *((_OWORD *)v10 + 6);
    v12 += 128LL;
    v15 = *((_OWORD *)v10 + 7);
    v10 += 128;
    *(_OWORD *)(v12 - 16) = v15;
    --v14;
  }
  while ( v14 );
  *(_OWORD *)v12 = *(_OWORD *)v10;
  *(_OWORD *)(v12 + 16) = *((_OWORD *)v10 + 1);
  *(_OWORD *)(v12 + 32) = *((_OWORD *)v10 + 2);
  *(_OWORD *)(v12 + 48) = *((_OWORD *)v10 + 3);
  *(_QWORD *)(v12 + 64) = *((_QWORD *)v10 + 8);
  *(_DWORD *)(v12 + 72) = *((_DWORD *)v10 + 18);
  v16 = (_OWORD *)(v7 + 3256);
  v17 = &unk_1C0239350;
  *(_DWORD *)(v7 + 3008) = 1;
  do
  {
    *v16 = *v17;
    v16[1] = v17[1];
    v16[2] = v17[2];
    v16[3] = v17[3];
    v16[4] = v17[4];
    v16[5] = v17[5];
    v16[6] = v17[6];
    v16 += 8;
    v18 = v17[7];
    v17 += 8;
    *(v16 - 1) = v18;
    --v13;
  }
  while ( v13 );
  *v16 = *v17;
  v19 = v17[1];
  *(_DWORD *)(v7 + 3800) = 6;
  *(_QWORD *)(v7 + 3808) = 0LL;
  v16[1] = v19;
  *(_DWORD *)(v7 + 6360) = 1;
  *(_OWORD *)(v7 + 8032) = *(_OWORD *)&gxsReferenceTrackerCountedTypes;
  *(_OWORD *)(v7 + 8048) = xmmword_1C024B6D0;
  *(_BYTE *)(v7 + 1216) = 0;
  *(_QWORD *)(v7 + 8100) = 0LL;
  *(_OWORD *)(v7 + 8064) = xmmword_1C024B6E0;
  *(_QWORD *)(v7 + 6472) = v7 + 6408;
  *(_DWORD *)(v7 + 6484) = 4096;
  *(_DWORD *)(v7 + 6496) = 0;
  *(_OWORD *)(v7 + 6524) = xmmword_1C024B698;
  *(_OWORD *)(v7 + 6540) = xmmword_1C024B6A8;
  *(_DWORD *)(v7 + 6556) = 75;
  *(_OWORD *)(v7 + 6560) = xmmword_1C024B670;
  *(_OWORD *)(v7 + 6576) = xmmword_1C024B680;
  *(_DWORD *)(v7 + 6592) = 99;
  *(_OWORD *)(v7 + 6596) = xmmword_1C024B648;
  *(_OWORD *)(v7 + 6612) = xmmword_1C024B658;
  *(_DWORD *)(v7 + 6628) = 83;
  if ( qword_1C028CF08 )
  {
    if ( (int)qword_1C028CF08() >= 0 && (!qword_1C028CF10 || !(unsigned int)qword_1C028CF10()) )
    {
      return 0;
    }
  }
  v20 = *(_QWORD *)(SGDGetSessionState(v7) + 24);
  *(_BYTE *)v20 = 1;
  *(_DWORD *)(v20 + 3008) = gbNonServiceSession == 0;
  *(_DWORD *)(v20 + 6512) = UMPDInitializeSecurityLevel();
  InitializeDefaultDCAttributes(v21);
  *(_BYTE *)(v20 + 2380) = (RtlGetSuiteMask() & 0x10) != 0;
  if ( !MultiUserGreCleanupInit(v22) )
  {
    return 0;
  }
  if ( qword_1C028CA08 && (int)qword_1C028CA08() >= 0 && qword_1C028CA10 )
  {
    qword_1C028CA10();
  }
  if ( !GreEngLoadModuleTrackInit(v23)
    || qword_1C028CA18 && (int)qword_1C028CA18() >= 0 && (!qword_1C028CA20 || !(unsigned int)qword_1C028CA20()) )
  {
    return 0;
  }
  if ( !IsGlobalsOptimizationFeatureEnabled() )
  {
    *(_DWORD *)(v20 + 180) = bLockEtwEnabled();
  }
  if ( !(unsigned int)HmgCreate(v24) || !RGNMEMOBJ::InitializeScanLookAsideList(v25) )
  {
    return 0;
  }
  *(_DWORD *)(v20 + 6384) = 1;
  if ( qword_1C028CA28 && (int)qword_1C028CA28() >= 0 )
  {
    v26 = 0LL;
    v56 = 0LL;
    BitMapBuffer = 0LL;
    BitMapHeader = 0LL;
    v58 = 0LL;
    if ( qword_1C028CA30 )
    {
      qword_1C028CA30(&v56, &BitMapBuffer, &BitMapHeader, &v58);
      v26 = v56;
    }
    memset(v26, 0, 0x200uLL);
    *(_QWORD *)BitMapBuffer = 0LL;
    RtlInitializeBitMap(BitMapHeader, BitMapBuffer, 0x40u);
    *v58 = 0LL;
  }
  SemaphoreInternal = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 8) = SemaphoreInternal;
  if ( !SemaphoreInternal )
  {
    return 0;
  }
  if ( !(unsigned int)bInitPathAlloc(v28) )
  {
    return 0;
  }
  v29 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 24) = v29;
  if ( !v29 )
  {
    return 0;
  }
  v30 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 16) = v30;
  if ( !v30 )
  {
    return 0;
  }
  v31 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 32) = v31;
  if ( !v31 )
  {
    return 0;
  }
  v32 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 56) = v32;
  if ( !v32 )
  {
    return 0;
  }
  v33 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 64) = v33;
  if ( !v33 )
  {
    return 0;
  }
  v34 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 72) = v34;
  if ( !v34 )
  {
    return 0;
  }
  v35 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 80) = v35;
  if ( !v35 )
  {
    return 0;
  }
  v36 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 88) = v36;
  if ( !v36 )
  {
    return 0;
  }
  v37 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 96) = v37;
  if ( !v37 )
  {
    return 0;
  }
  v38 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 128) = v38;
  if ( !v38 )
  {
    return 0;
  }
  v39 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 112) = v39;
  if ( !v39 )
  {
    return 0;
  }
  v40 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 104) = v40;
  if ( !v40 )
  {
    return 0;
  }
  v41 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 120) = v41;
  if ( !v41 )
  {
    return 0;
  }
  v42 = GreCreateSemaphoreInternal(0);
  *(_QWORD *)(v20 + 136) = v42;
  if ( !v42 )
  {
    return 0;
  }
  RectRgn = GreCreateRectRgn(0, 0, 0, 0);
  *(_QWORD *)(v20 + 6392) = RectRgn;
  if ( !RectRgn )
  {
    return 0;
  }
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v54, RectRgn, 1, 0);
  if ( !v54[0] )
  {
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v54);
    return 0;
  }
  *(_QWORD *)(v20 + 6400) = v54[0];
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v54);
  if ( !(unsigned int)bInitPALOBJ(v45) )
  {
    return 0;
  }
  vInitXLATE(v46);
  if ( !(unsigned int)bInitBMOBJ(v47)
    || !(unsigned int)bInitBRUSHOBJ(v48)
    || !(unsigned int)bInitICM(v49)
    || qword_1C028CA38 && (int)qword_1C028CA38() >= 0 && (!qword_1C028CA40 || !(unsigned int)qword_1C028CA40()) )
  {
    return 0;
  }
  if ( qword_1C028CA48 && (int)qword_1C028CA48() >= 0 && (!qword_1C028CA50 || !(unsigned int)qword_1C028CA50()) )
  {
    return 0;
  }
  if ( qword_1C028CA58 && (int)qword_1C028CA58() >= 0 )
  {
    if ( qword_1C028CA60 )
    {
      qword_1C028CA60();
    }
  }
  if ( !(unsigned int)SfmState::Initialize(*(SfmState **)(v20 + 6472)) )
  {
    return 0;
  }
  QueryTable.Flags = 0;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)LpkShapeQueryRoutine;
  QueryTable.DefaultData = 0LL;
  memset(&QueryTable.Name, 0, 20);
  QueryTable.DefaultLength = 0;
  v51 = 0LL;
  v52 = 0;
  v53 = 0LL;
  *(_DWORD *)(*(_QWORD *)(v20 + 1928) + 1573012LL) = 0;
  RtlQueryRegistryValues(0x80000003, L"LanguagePack", &QueryTable, 0LL, 0LL);
  *(_DWORD *)(*(_QWORD *)(v20 + 1928) + 1573016LL) = 1;
  *(_DWORD *)(v20 + 184) = bUseActualGDIScale();
  return 1;
}
