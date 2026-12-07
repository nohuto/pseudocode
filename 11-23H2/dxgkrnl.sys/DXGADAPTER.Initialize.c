/*
 * XREFs of ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireAdapterOrdinal@DXGGLOBAL@@QEAAKE@Z
 *     ?AcquireSessionAdapterOrdinal@DXGSESSIONDATA@@QEAAKXZ
 *     ?CallDriverQueryInterface@DXGADAPTER@@QEAAJPEBU_GUID@@GGPEAX1@Z
 *     ?CheckMcdmDdiOverall@DXGADAPTER@@AEAAJXZ
 *     ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 *     ?CreateFrameBufferSaveAreaSection@DXGADAPTER@@QEAAJI_K@Z
 *     ?CreateRenderCore@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DeferredInitialize@DXGGLOBAL@@QEAAJI@Z
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?GetDriverCapsSizeFromDdiVersion@@YAII@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPhysicalAdapterCapsSizeFromDdiVersion@@YAII@Z
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?InitializeCABCStateV2@DXGADAPTER@@AEAAJXZ
 *     ?InitializeDriverDiagnosticReporting@DXGADAPTER@@AEAAXXZ
 *     ?InitializeDriverWorkarounds@DXGADAPTER@@AEAAXXZ
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?InitializeVSyncPhaseState@DXGADAPTER@@AEAAJXZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsGpuVaIoMmuSupported@DXGADAPTER@@QEBAEXZ
 *     ?ReadConfig@DXGADAPTER@@AEAAXPEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?RecordFeatureUsageWddmVersion@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SetModeBehavior@DXGADAPTER@@AEAAXEE@Z
 *     ?SetWarpAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiGetAdapterInfo
 *     DpiGetSysMmAdapterFromDevice
 *     DpiReadPnpRegistryValue
 *     DxgkConvertWddmVersionToD3DKMTDriverVersion
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     Feature_SupportComputeOnlyAdapters__private_ReportDeviceUsage
 *     memset
 */

__int64 __fastcall DXGADAPTER::Initialize(DXGADAPTER *this, PDEVICE_OBJECT DeviceObject, struct _DXGK_ADAPTER_CAPS *a3)
{
  _ERESOURCE *v6; // rax
  __int64 result; // rax
  NTSTATUS v8; // eax
  __int64 v9; // rbx
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  _ERESOURCE *v11; // rax
  NTSTATUS v12; // eax
  int v13; // ebx
  _BYTE *DeviceExtension; // rax
  int v15; // eax
  struct _LUID *v16; // rdx
  __int64 RenderCore; // rdi
  int (__fastcall *v18)(_QWORD, __int128 *); // rax
  char v19; // di
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  int v21; // eax
  const wchar_t *v22; // r9
  int AdapterInfo; // eax
  int v24; // eax
  const struct _GUID *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  __int64 v29; // rbx
  const wchar_t *v30; // r9
  NTSTATUS v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r14
  __int64 v36; // rax
  unsigned int v37; // r13d
  __int64 v38; // rbx
  const wchar_t *v39; // r9
  __int64 v40; // r8
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  int v44; // eax
  __int64 v45; // rcx
  int PnpRegistryValue; // eax
  int v47; // ecx
  char v48; // al
  int v49; // eax
  unsigned int v50; // edi
  SIZE_T v51; // rax
  PVOID v52; // rax
  __int64 v53; // r8
  bool v54; // cc
  char v55; // r15
  unsigned int v56; // eax
  __int64 v57; // r9
  UINT PhysicalAdapterCapsSizeFromDdiVersion; // r12d
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  unsigned int v63; // r8d
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r15
  __int64 v67; // rdi
  __int64 v68; // rax
  unsigned int *v69; // r13
  int v70; // eax
  unsigned int v71; // edx
  __int64 v72; // rbx
  __int64 v73; // rdi
  __int64 v74; // r15
  int v75; // eax
  unsigned int v76; // r15d
  char v77; // al
  int v78; // eax
  int v79; // eax
  unsigned int v80; // ecx
  _BYTE *v81; // r8
  int v82; // eax
  struct _DXGK_ADAPTER_CAPS *v83; // r9
  char v84; // dl
  unsigned int v85; // eax
  struct _DXGK_ADAPTER_CAPS *v86; // r13
  char v87; // dl
  char v88; // dl
  char v89; // dl
  char v90; // cl
  int v91; // r8d
  char v92; // r8
  char v93; // al
  char v94; // al
  unsigned int v95; // eax
  int v96; // ecx
  __int64 v97; // rax
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v99; // rax
  struct DXGGLOBAL *v100; // rax
  char v101; // r9
  char v102; // r8
  unsigned int v103; // ecx
  unsigned int v104; // edx
  unsigned int v105; // edi
  DXGGLOBAL *v106; // rax
  int v107; // eax
  __int64 v108; // r8
  __int64 v109; // rax
  int v110; // eax
  char v111; // cl
  __int64 *v112; // r12
  __int64 v113; // rax
  int IsEnabledDeviceUsage; // eax
  char v115; // dl
  int v116; // eax
  char *v117; // rbx
  int DisplayCore; // eax
  __int64 v119; // r15
  bool v120; // zf
  char v121; // cl
  char v122; // dl
  int v123; // eax
  char v124; // dl
  unsigned __int8 IsDxgmms2; // al
  __int64 v126; // rdx
  DXGADAPTER *v127; // rcx
  unsigned int v128; // r13d
  int v129; // eax
  bool IsBddFallbackDriver; // cf
  __int64 v131; // rdx
  __int64 v132; // r8
  int v133; // eax
  DXGGLOBAL *v134; // rax
  int v135; // eax
  _OWORD *v136; // rbx
  int v137; // eax
  char *v138; // rax
  char *v139; // rdi
  PVOID v140; // rax
  PVOID v141; // rdi
  PVOID v142; // rax
  PVOID v143; // rdi
  _QWORD *v144; // rcx
  _QWORD *v145; // rcx
  _QWORD *v146; // rcx
  int v147; // eax
  DXGADAPTER *v148; // rcx
  __int64 v149; // rdi
  __int64 v150; // rbx
  struct DXGGLOBAL *v151; // rax
  int v152; // eax
  struct DXGGLOBAL *v153; // rax
  int v154; // edx
  DXGGLOBAL *v155; // rax
  __int64 v156; // [rsp+20h] [rbp-E0h]
  __int64 v157; // [rsp+28h] [rbp-D8h]
  unsigned int v158; // [rsp+50h] [rbp-B0h] BYREF
  char v159; // [rsp+54h] [rbp-ACh]
  bool IsAdapterSessionized; // [rsp+55h] [rbp-ABh]
  unsigned int v161; // [rsp+58h] [rbp-A8h]
  unsigned int v162; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v163; // [rsp+60h] [rbp-A0h]
  int v164; // [rsp+64h] [rbp-9Ch] BYREF
  int v165; // [rsp+68h] [rbp-98h] BYREF
  int v166; // [rsp+6Ch] [rbp-94h]
  int v167; // [rsp+70h] [rbp-90h] BYREF
  __int64 v168; // [rsp+78h] [rbp-88h] BYREF
  struct _DXGK_ADAPTER_CAPS *v169; // [rsp+80h] [rbp-80h] BYREF
  char v170; // [rsp+88h] [rbp-78h]
  struct _DXGKARG_QUERYADAPTERINFO v171; // [rsp+90h] [rbp-70h] BYREF
  __int64 v172; // [rsp+C0h] [rbp-40h]
  struct _DXGKARG_QUERYADAPTERINFO v173; // [rsp+C8h] [rbp-38h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v174; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v175; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v176[2]; // [rsp+138h] [rbp+38h] BYREF

  v169 = a3;
  if ( KeGetCurrentIrql() )
  {
    WdLogSingleEntry1(1LL, 6848LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KeGetCurrentIrql() == PASSIVE_LEVEL",
      6848LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 50) )
  {
    return 3221225485LL;
  }
  v6 = (_ERESOURCE *)operator new[](0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 21) = v6;
  if ( !v6 )
  {
LABEL_5:
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    return 3221225495LL;
  }
  v8 = ExInitializeResourceLite(v6);
  v9 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_8;
  }
  *((_QWORD *)this + 27) = DeviceObject;
  *((_QWORD *)this + 28) = DpiGetSysMmAdapterFromDevice((__int64)DeviceObject);
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  *((_QWORD *)this + 29) = DeviceAttachmentBaseRef;
  ObfDereferenceObject(DeviceAttachmentBaseRef);
  LODWORD(v9) = ZwAllocateLocallyUniqueId((PLUID)((char *)this + 4564));
  if ( (int)v9 < 0 )
  {
    WdLogSingleEntry1(6LL, 6898LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"ZwAllocateLocallyUniqueId failed",
      6898LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v9;
  }
  v11 = (_ERESOURCE *)operator new[](0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 34) = v11;
  if ( !v11 )
  {
    goto LABEL_5;
  }
  v12 = ExInitializeResourceLite(v11);
  v9 = v12;
  if ( v12 < 0 )
  {
LABEL_8:
    WdLogSingleEntry2(3LL, (__int64)this, v9);
    return (unsigned int)v9;
  }
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  v13 = 0;
  *((_QWORD *)this + 5) = -1LL;
  DeviceExtension = DeviceObject->DeviceExtension;
  v166 = 0;
  v165 = 0;
  if ( DeviceExtension[481] )
  {
    v15 = DXGADAPTER::InitializeParavirtualizedAdapter(this, (struct DRIVER_WORKAROUNDS *)&v165);
    RenderCore = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry2(2LL, v15, 6945LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"InitializeParavirtualizedAdapter failed: 0x%I64x",
        RenderCore,
        6945LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)RenderCore;
    }
    v13 = v165;
    v166 = v165;
  }
  else
  {
    AdapterInfo = DpiGetAdapterInfo(
                    (__int64)DeviceObject,
                    (__int64)this + 1568,
                    (_QWORD *)this + 35,
                    (DXGADAPTER *)((char *)this + 2104));
    LODWORD(RenderCore) = AdapterInfo;
    if ( AdapterInfo < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, AdapterInfo);
      return (unsigned int)RenderCore;
    }
  }
  *(_QWORD *)v176 = 0LL;
  v18 = (int (__fastcall *)(_QWORD, __int128 *))*((_QWORD *)this + 273);
  v175 = 0LL;
  if ( v18 && v18(*((_QWORD *)this + 264), &v175) >= 0 )
  {
    *(_QWORD *)((char *)this + 4636) = *((_QWORD *)&v175 + 1);
    *((_DWORD *)this + 1161) = v176[0];
  }
  IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized(this, v16, v176, 0LL);
  v19 = IsAdapterSessionized;
  if ( IsAdapterSessionized )
  {
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                       *(DXGSESSIONMGR **)(*((_QWORD *)this + 2) + 944LL),
                                       v176[0]);
    if ( !SessionDataForSpecifiedSession
      || (v21 = DXGSESSIONDATA::AcquireSessionAdapterOrdinal(SessionDataForSpecifiedSession),
          *((_DWORD *)this + 61) = v21,
          v21 == -1) )
    {
      WdLogSingleEntry2(2LL, v176[0], -1073741801LL);
      v22 = L"Exceeded the maximum number of sessionized adapter in session 0x%I64x, returning 0x%I64x.";
      v157 = -1073741801LL;
      v156 = v176[0];
LABEL_26:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, v156, v157, 0LL, 0LL, 0LL);
      return 3221225495LL;
    }
  }
  v24 = DXGGLOBAL::AcquireAdapterOrdinal(*((RTL_BITMAP **)this + 2), v19);
  *((_DWORD *)this + 60) = v24;
  if ( v24 == -1 )
  {
    return 3221225495LL;
  }
  if ( (*((_DWORD *)this + 109) & 0x200) != 0 )
  {
    *((_BYTE *)DXGGLOBAL::GetGlobal() + 304480) = 1;
  }
  v28 = *((_DWORD *)this + 109);
  if ( (v28 & 8) != 0 && (v28 & 0x10) != 0 )
  {
    WdLogSingleEntry1(1LL, 7016LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!(IsSoftGPU() && IsWarpAdapter())",
      7016LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_QWORD *)this + 56) )
  {
    v29 = 7023LL;
    WdLogSingleEntry1(2LL, 7023LL);
    v30 = L"Miniport did not provide required DDIs";
LABEL_37:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v30, v29, 0LL, 0LL, 0LL, 0LL);
    return 3221225561LL;
  }
  if ( !*((_QWORD *)this + 73) )
  {
    *((_QWORD *)this + 73) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
  }
  if ( !*((_QWORD *)this + 134) )
  {
    *((_QWORD *)this + 134) = W32kStub_GreSfmOpenTokenEvent;
  }
  v31 = DXGADAPTER::CallDriverQueryInterface((PDEVICE_OBJECT *)this, v25, v26, v27, (char *)this + 1912);
  v35 = v31;
  if ( v31 >= 0 )
  {
    if ( *((_WORD *)this + 957) >= 4u )
    {
      goto LABEL_47;
    }
  }
  else
  {
    v36 = WdLogNewEntry5_WdTrace(v33);
    *(_QWORD *)(v36 + 24) = this;
    *(_QWORD *)(v36 + 32) = v35;
  }
  memset((char *)this + 1912, 0, 0xB8uLL);
LABEL_47:
  v37 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 40LL) + 28LL);
  v161 = v37;
  *((_DWORD *)this + 524) = v37;
  if ( v37 < 0x7000 )
  {
    if ( v37 < 0x6002 )
    {
      goto LABEL_56;
    }
  }
  else
  {
    if ( !*((_DWORD *)this + 418) )
    {
      goto LABEL_56;
    }
    if ( *((_DWORD *)this + 419) )
    {
      v34 = 0LL;
LABEL_55:
      DXGADAPTER::SetModeBehavior(this, v32, v34);
      goto LABEL_56;
    }
  }
  if ( *((_DWORD *)this + 418) && *((_DWORD *)this + 419) )
  {
    LOBYTE(v34) = 1;
    goto LABEL_55;
  }
LABEL_56:
  if ( v37 - 20480 <= 5 )
  {
    v38 = 7098LL;
    WdLogSingleEntry1(2LL, 7098LL);
    v39 = L"Cannot load an M1 threshold driver on later builds.";
LABEL_58:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v39, v38, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  *(_QWORD *)&v171.InputDataSize = 0LL;
  v171.pOutputData = (char *)this + 2216;
  *(_QWORD *)&v171.Type = 1LL;
  *(_OWORD *)&v171.OutputDataSize = 0LL;
  v171.pInputData = 0LL;
  v171.OutputDataSize = GetDriverCapsSizeFromDdiVersion(v37);
  if ( !v171.OutputDataSize )
  {
    return 3221225485LL;
  }
  v41 = DXGADAPTER::DdiQueryAdapterInfo(this, &v171, v40);
  RenderCore = v41;
  if ( v41 < 0 )
  {
    WdLogSingleEntry1(2LL, v41);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Miniport failed DdiQueryAdapterInfo(DXGKQAITYPE_DRIVERCAPS) with status 0x%I64x",
      RenderCore,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)RenderCore;
  }
  v42 = *((_DWORD *)this + 638);
  if ( v42 <= 9472 )
  {
    if ( v42 < 4864 )
    {
      if ( *((_QWORD *)this + 103) )
      {
        *((_DWORD *)this + 705) = 1300;
      }
      else if ( v42 == 4608 )
      {
        *((_DWORD *)this + 705) = 1200;
      }
      else if ( *((_QWORD *)this + 99) && (*((_DWORD *)this + 567) & 4) != 0 )
      {
        *((_DWORD *)this + 705) = 1105;
      }
      else
      {
        *((_DWORD *)this + 705) = 1000;
      }
      goto LABEL_77;
    }
  }
  else if ( *((_DWORD *)DeviceObject->DeviceExtension + 681) <= 0xA00Bu )
  {
    WdLogSingleEntry1(2LL, *((int *)this + 638));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Miniport returned incorrect WDDMVersion: 0x%I64x",
      *((int *)this + 638),
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v43 = DxgkConvertWddmVersionToD3DKMTDriverVersion(v42);
  *((_DWORD *)this + 705) = v43;
  if ( v43 < 2600 )
  {
LABEL_77:
    *((_DWORD *)this + 698) &= ~8u;
  }
  v44 = *((_DWORD *)this + 698);
  if ( (v44 & 8) != 0 )
  {
    *((_DWORD *)this + 109) |= 0x80000u;
  }
  if ( *((_BYTE *)this + 1569) && (v44 & 0xC) == 0 )
  {
    WdLogSingleEntry1(2LL, 7178LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"UMD name is missing and device is not compute only",
      7178LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225524LL;
  }
  v45 = *((_QWORD *)this + 27);
  v164 = 0;
  PnpRegistryValue = DpiReadPnpRegistryValue(v45, L"ACGSupported", (char *)&v164, 4u, 2);
  v47 = v164;
  if ( PnpRegistryValue < 0 )
  {
    v47 = 0;
  }
  v164 = v47;
  if ( v47 || (v48 = 0, *((int *)this + 705) >= 2200) )
  {
    v48 = 1;
  }
  *((_BYTE *)this + 212) = v48;
  if ( *((_BYTE *)this + 209) )
  {
    *((_BYTE *)a3 + 1) &= ~1u;
    *(_BYTE *)a3 &= 0x7Bu;
    *((_DWORD *)this + 698) &= ~4u;
    *((_DWORD *)this + 698) &= ~0x10u;
    *((_DWORD *)this + 571) &= 0xFFFFD2FF;
    *((_BYTE *)this + 2756) = 0;
    *((_BYTE *)this + 2784) = 1;
    *((_BYTE *)this + 2758) = 1;
    if ( *((_BYTE *)this + 210) )
    {
      *((_DWORD *)this + 567) &= ~0x100000u;
    }
  }
  else if ( v37 >= 0x5023 )
  {
    if ( g_bCreateParavirtualizedGpu )
    {
      v49 = *((_DWORD *)this + 109);
      if ( (v49 & 4) == 0 && (v49 & 0x10) == 0 && !*(_BYTE *)(*((_QWORD *)DeviceObject->DeviceExtension + 5) + 133LL) )
      {
        *((_DWORD *)this + 571) |= 0x400u;
      }
    }
  }
  v163 = *((_DWORD *)this + 72);
  v50 = v163;
  v51 = 344LL * v163;
  v172 = v163;
  if ( !is_mul_ok(v163, 0x158uLL) )
  {
    v51 = -1LL;
  }
  v52 = operator new[](v51, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 351) = v52;
  if ( !v52 )
  {
    WdLogSingleEntry1(6LL, 7237LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGK_PHYSICALADAPTERINFO",
      7237LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v54 = *((_DWORD *)this + 638) < 0x2000;
  v55 = 0;
  v159 = 0;
  if ( v54 || v37 < 0x5005 )
  {
    v69 = (unsigned int *)((char *)this + 2284);
LABEL_142:
    if ( v50 )
    {
      v72 = v172;
      v73 = 0LL;
      do
      {
        *(_WORD *)(v73 + *((_QWORD *)this + 351)) = *((_WORD *)this + 1146);
        *(_DWORD *)(v73 + *((_QWORD *)this + 351) + 16) ^= (*(_DWORD *)(v73 + *((_QWORD *)this + 351) + 16) ^ (*v69 >> 7)) & 1;
        *(_DWORD *)(v73 + *((_QWORD *)this + 351) + 16) ^= (*(_DWORD *)(v73 + *((_QWORD *)this + 351) + 16) ^ (*v69 >> 5)) & 2;
        *(_WORD *)(v73 + *((_QWORD *)this + 351) + 2) = *((_WORD *)this + 1144);
        *(_QWORD *)(v73 + *((_QWORD *)this + 351) + 8) = *((_QWORD *)this + 27);
        if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
        {
          v74 = *((_QWORD *)this + 351);
          *(_DWORD *)(v73 + v74 + 16) ^= (*(_DWORD *)(v73 + v74 + 16) ^ (DXGADAPTER::IsGpuVaIoMmuSupported(this) << 6)) & 0x40;
          if ( (*(_DWORD *)(v73 + v74 + 16) & 0x42) != 0 )
          {
            *(_WORD *)(v73 + v74 + 48) = 257;
          }
        }
        v73 += 344LL;
        --v72;
      }
      while ( v72 );
      v13 = v166;
    }
    goto LABEL_149;
  }
  *((_DWORD *)this + 704) = 0;
  v56 = 0;
  v158 = 0;
  if ( v50 )
  {
    PhysicalAdapterCapsSizeFromDdiVersion = GetPhysicalAdapterCapsSizeFromDdiVersion(v37);
    while ( 1 )
    {
      *(_QWORD *)&v173.Type = 15LL;
      *(_QWORD *)&v173.InputDataSize = 4LL;
      v173.pOutputData = (void *)(v57 + 344LL * (unsigned int)v53);
      *(_QWORD *)&v173.Flags.0 = 0LL;
      HIDWORD(v173.hKmdProcessHandle) = 0;
      v173.pInputData = &v158;
      v173.OutputDataSize = PhysicalAdapterCapsSizeFromDdiVersion;
      v59 = DXGADAPTER::DdiQueryAdapterInfo(this, &v173, v53);
      if ( v59 < 0 )
      {
        break;
      }
      if ( v37 >= 0xC003 )
      {
        v60 = *((_QWORD *)this + 351);
        v61 = 344LL * v158;
        if ( (*(_DWORD *)(v61 + v60 + 16) & 0x20) != 0 )
        {
          v62 = *(unsigned int *)(v61 + v60 + 24);
          if ( (unsigned int)v62 >= *(unsigned __int16 *)(v61 + v60) )
          {
            WdLogSingleEntry3(2LL, (__int64)this, v62, *(unsigned __int16 *)(v61 + v60));
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Adapter 0x%I64x: VirtualCopyEngineSupported but node index is invalid (VirtualCopyIndex:%u, NumExecutionNodes:%u)",
              (__int64)this,
              *(unsigned int *)(344LL * v158 + *((_QWORD *)this + 351) + 24),
              *(unsigned __int16 *)(344LL * v158 + *((_QWORD *)this + 351)),
              0LL,
              0LL);
            return 3221225485LL;
          }
          if ( (*((_DWORD *)this + 571) & 0x2000) == 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)this, 7290LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Adapter 0x%I64x: IoMmuSecureModeRequired must be set for a device exposing a virtual copy engine",
              (__int64)this,
              7290LL,
              0LL,
              0LL,
              0LL);
            return 3221225485LL;
          }
        }
      }
      if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
      {
        v63 = v158;
        v64 = *((_QWORD *)this + 351);
        v65 = 344LL * v158;
        if ( (*(_DWORD *)(v65 + v64 + 16) & 2) != 0 )
        {
          *(_BYTE *)(v65 + v64 + 49) = 1;
          v63 = v158;
        }
        v66 = *((_QWORD *)this + 351);
        v67 = 344LL * v63;
        if ( (*(_DWORD *)(v67 + v66 + 16) & 0x40) != 0 )
        {
          if ( !DXGADAPTER::IsGpuVaIoMmuSupported(this) )
          {
            WdLogSingleEntry1(2LL, (__int64)this);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Adapter 0x%I64x: GpuVaIommuRequired is set for a physical adapter, but not in IOMMU_CAPS",
              (__int64)this,
              0LL,
              0LL,
              0LL,
              0LL);
            return 3221225485LL;
          }
          *(_BYTE *)(v67 + v66 + 49) = 1;
          *(_BYTE *)(344LL * v158 + *((_QWORD *)this + 351) + 48) = 1;
          v63 = v158;
        }
        v50 = v163;
      }
      else
      {
        v63 = v158;
      }
      v57 = *((_QWORD *)this + 351);
      v68 = v63;
      v53 = v63 + 1;
      v56 = *(unsigned __int16 *)(344 * v68 + v57) + *((_DWORD *)this + 704);
      v158 = v53;
      *((_DWORD *)this + 704) = v56;
      if ( (unsigned int)v53 >= v50 )
      {
        v55 = v159;
        goto LABEL_119;
      }
    }
    WdLogSingleEntry1(4LL, v59);
    v55 = 1;
  }
  else
  {
LABEL_119:
    if ( *((int *)this + 705) <= 2400 && v56 > 0x40 )
    {
      WdLogSingleEntry3(2LL, (__int64)this, 64LL, v56);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter 0x%I64x: Exceeded maximum number of %I64d nodes on pre-WDDM 2.5 adapter. Total node count: %I64d",
        (__int64)this,
        64LL,
        *((unsigned int *)this + 704),
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( (*((_DWORD *)this + 570) & 1) == 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, 7331LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter 0x%I64x: SchedulingCaps.MultiEngineAware is not set by WDDMv2 driver",
        (__int64)this,
        7331LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  v69 = (unsigned int *)((char *)this + 2284);
  if ( (*((_DWORD *)this + 571) & 0x800) != 0 )
  {
    v162 = 0;
    if ( v50 )
    {
      while ( 1 )
      {
        v168 = 0LL;
        v171.pInputData = &v162;
        v171.Type = DXGKQAITYPE_FRAMEBUFFERSAVESIZE;
        v171.pOutputData = &v168;
        v171.InputDataSize = 4;
        v171.OutputDataSize = 8;
        v70 = DXGADAPTER::DdiQueryAdapterInfo(this, &v171, v53);
        RenderCore = v70;
        if ( v70 < 0 )
        {
          break;
        }
        if ( (v168 & 0xFFF) != 0 )
        {
          WdLogSingleEntry1(2LL, v168);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Frame buffer reserve size must be a multiple of PAGE_SIZE. Size=%I64u",
            v168,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225485LL;
        }
        *(_QWORD *)(344LL * v162 + *((_QWORD *)this + 351) + 56) = v168;
        v71 = v162;
        v53 = *(_QWORD *)(344LL * v162 + *((_QWORD *)this + 351) + 56);
        if ( v53 )
        {
          result = DXGADAPTER::CreateFrameBufferSaveAreaSection(this, v162, v53);
          if ( (int)result < 0 )
          {
            return result;
          }
          v71 = v162;
        }
        v50 = v163;
        v162 = v71 + 1;
        if ( v71 + 1 >= v163 )
        {
          goto LABEL_135;
        }
      }
      WdLogSingleEntry1(2LL, v70);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to query frame buffer save area size. Status 0x%I64x",
        RenderCore,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)RenderCore;
    }
  }
LABEL_135:
  if ( v55 )
  {
    goto LABEL_142;
  }
LABEL_149:
  if ( *((int *)this + 705) >= 2400 )
  {
    if ( *((_DWORD *)this + 698) >= 0x80u )
    {
      v38 = 7412LL;
      WdLogSingleEntry1(2LL, 7412LL);
      v39 = L"Driver should not set MiscCaps.Reserved bits";
      goto LABEL_58;
    }
    *((_BYTE *)this + 2874) = *((_BYTE *)this + 2792) & 1;
  }
  v75 = *((_DWORD *)this + 698);
  if ( (v75 & 0x10) != 0 && !*((_QWORD *)this + 174) )
  {
    v38 = 7423LL;
    WdLogSingleEntry1(2LL, 7423LL);
    v39 = L"Driver sets IndependentVidPnVSyncControl cap but does not support DxgkDdiControlInterrupt3, returning failure";
    goto LABEL_58;
  }
  if ( *((_BYTE *)this + 3020) )
  {
    *((_DWORD *)this + 698) = v75 & 0xFFFFFFEF;
  }
  v76 = v161;
  if ( v161 >= 0x3001 )
  {
    v78 = *((_DWORD *)this + 638);
    if ( v78 != 4096
      && v78 != 4608
      && v78 != 4864
      && v78 != 0x2000
      && v78 != 8448
      && v78 != 8704
      && v78 != 8960
      && v78 != 9216
      && v78 != 9472
      && v78 != 9728
      && v78 != 9984
      && v78 != 10240
      && v78 != 10496
      && v78 != 12288
      && v78 != 12544 )
    {
      WdLogSingleEntry1(2LL, *((int *)this + 638));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Miniport returned unknown WDDM version 0x%I64x",
        *((int *)this + 638),
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225561LL;
    }
  }
  else
  {
    *((_DWORD *)this + 638) = 4096;
  }
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 888) || (v77 = 1, (*((_DWORD *)this + 109) & 8) != 0) )
  {
    v77 = 0;
  }
  *((_BYTE *)this + 2832) = v77;
  if ( v77 )
  {
    if ( *((int *)this + 638) < 4608
      && (*((_DWORD *)this + 686)
       || *((_DWORD *)this + 687)
       || *((_BYTE *)this + 2752)
       || *((_BYTE *)this + 2753)
       || *((_BYTE *)this + 2754)
       || (*((_DWORD *)this + 567) & 0x10000000) != 0
       || (*((_DWORD *)this + 570) & 0x14) != 0
       || *((_BYTE *)this + 2755)
       || *((_BYTE *)this + 2757)
       || *((_BYTE *)this + 2758)) )
    {
      v38 = 7506LL;
      WdLogSingleEntry1(2LL, 7506LL);
      v39 = L"Driver reports WDDM version less than 1.2 but implements some WDDM 1.2 features.";
      goto LABEL_58;
    }
    v79 = *((_DWORD *)this + 638);
    if ( v79 >= 4864 )
    {
      if ( v79 >= 0x2000 )
      {
        goto LABEL_201;
      }
    }
    else if ( (*((_DWORD *)this + 569) & 0x10) != 0
           || (*v69 & 0x10) != 0
           || *((_BYTE *)this + 2759)
           || *((_DWORD *)this + 690) )
    {
      v38 = 7521LL;
      WdLogSingleEntry1(2LL, 7521LL);
      v39 = L"Driver reports WDDM version less than 1.3 but implements some WDDM 1.3 features.";
      goto LABEL_58;
    }
    if ( *((_BYTE *)this + 2764) )
    {
      v38 = 7549LL;
      WdLogSingleEntry1(2LL, 7549LL);
      v39 = L"Pre-WDDM 2.0 driver should not set the HybridIntegrated cap.";
      goto LABEL_58;
    }
  }
LABEL_201:
  v80 = *v69;
  if ( (*v69 & 0x10000) != 0 )
  {
    if ( (*v69 & 0x8010) != 0x8010 )
    {
      v38 = 7563LL;
      WdLogSingleEntry1(2LL, 7563LL);
      v39 = L"Driver reports CrossAdapterResourceScanout but does not report lower tier support.";
      goto LABEL_58;
    }
  }
  else if ( (v80 & 0x8000) != 0 && (v80 & 0x10) == 0 )
  {
    v38 = 7571LL;
    WdLogSingleEntry1(2LL, 7571LL);
    v39 = L"Driver reports CrossAdapterResourceTexture but does not report lower tier support.";
    goto LABEL_58;
  }
  v81 = (char *)this + 2759;
  if ( v76 >= 0x4000 )
  {
    if ( v76 >= 0x5011 )
    {
      goto LABEL_214;
    }
  }
  else
  {
    v80 &= ~0x10u;
    *v81 = 0;
    *v69 = v80;
  }
  v82 = *((_DWORD *)this + 109);
  if ( (v82 & 1) != 0 && (v80 & 0x10) != 0 && (v82 & 0x1000) != 0 )
  {
    *((_BYTE *)this + 2764) = 1;
  }
LABEL_214:
  v83 = v169;
  *(_BYTE *)v169 ^= (*(_BYTE *)v169 ^ (4 * *((_BYTE *)this + 2752))) & 4;
  v84 = *(_BYTE *)v83 & 0xF7 | (*((_BYTE *)this + 2758) != 0 ? 8 : 0);
  *(_BYTE *)v83 = v84;
  v85 = *v69;
  v86 = v169;
  v87 = (v84 ^ (32 * (v85 >> 4))) & 0x20 ^ v84;
  *(_BYTE *)v169 = v87;
  v88 = (v87 ^ (*v81 << 6)) & 0x40 ^ v87;
  *(_BYTE *)v86 = v88;
  v89 = v88 & 0xEF;
  *((_DWORD *)v86 + 1) = *((_DWORD *)this + 563);
  v90 = *((_BYTE *)v86 + 1) ^ (*((_BYTE *)v86 + 1) ^ *((_BYTE *)this + 2764)) & 1;
  *((_BYTE *)v86 + 1) = v90;
  *((_DWORD *)v86 + 2) = *((_DWORD *)this + 638);
  v91 = *((_DWORD *)this + 698) >> 3;
  *(_BYTE *)v86 = v89;
  v92 = v90 ^ (v90 ^ (32 * v91)) & 0x20;
  *((_BYTE *)v86 + 1) = v92;
  if ( v76 >= 0x5021 )
  {
    v89 |= 16 * (*((_BYTE *)this + 2784) & 1);
    *(_BYTE *)v86 = v89;
  }
  if ( *((_BYTE *)this + 209) )
  {
    goto LABEL_247;
  }
  if ( (v89 & 0x40) != 0 )
  {
    if ( v76 < 0x5005 && (*((_DWORD *)this + 418) || *((_DWORD *)this + 419)) )
    {
      WdLogSingleEntry1(2LL, *((_QWORD *)this + 27));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports device 0x%I64x is hybrid discrete device but it has VidPn source and target.",
        *((_QWORD *)this + 27),
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v93 = v92 ^ (v92 ^ (2 * *((_BYTE *)this + 2787))) & 2;
    *((_BYTE *)v86 + 1) = v93;
    v94 = v93 & 1;
    goto LABEL_224;
  }
  v94 = v92 & 1;
  if ( (v92 & 1) != 0 )
  {
LABEL_224:
    if ( (v89 & 0x20) == 0 )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 27), 7648LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports device 0x%I64x as hybrid device but does not support cross adapter resource.",
        *((_QWORD *)this + 27),
        7648LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( v94 )
  {
    if ( (v89 & 0x40) != 0 )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 27), 7655LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports both HybridIntegrated and HybridDiscrete caps 0x%I64x",
        *((_QWORD *)this + 27),
        7655LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( !*((_DWORD *)this + 419) )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 27), 7663LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports the HybridIntegrated cap, but the adapter has no outputs. 0x%I64x",
        *((_QWORD *)this + 27),
        7663LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( *((_BYTE *)this + 2754) && (!*((_QWORD *)this + 100) || !*((_QWORD *)this + 101) || !*((_QWORD *)this + 102)) )
  {
    v38 = 7677LL;
    WdLogSingleEntry1(2LL, 7677LL);
    v39 = L"Driver reports SupportPerEngineTDR cap but does not fill in all of the required DDIs.";
    goto LABEL_58;
  }
  if ( (*((_DWORD *)this + 567) & 4) != 0 && !*((_QWORD *)this + 99) )
  {
    v38 = 7684LL;
    WdLogSingleEntry1(2LL, 7684LL);
    v39 = L"Driver reports SupportKernelModeCommandBuffer cap but does not fill in the pfnRenderKm DDI.";
    goto LABEL_58;
  }
  if ( *((_BYTE *)this + 2757) && (!*((_QWORD *)this + 104) || !*((_QWORD *)this + 105)) )
  {
    v38 = 7692LL;
    WdLogSingleEntry1(2LL, 7692LL);
    v39 = L"Driver reports SupportRuntimePowerManagement cap but does not fill in the pfnSetPowerComponentFState or pfnPow"
           "erRuntimeControlRequest DDI.";
    goto LABEL_58;
  }
  if ( v76 < 0x300C && *((_QWORD *)this + 104) && *((_QWORD *)this + 105) )
  {
    *((_BYTE *)this + 2757) = 1;
  }
LABEL_247:
  *((_WORD *)this + 1417) = 0;
  *((_BYTE *)this + 2836) = 0;
  if ( !*((_BYTE *)this + 2756) )
  {
    goto LABEL_285;
  }
  if ( v76 < 0x300B )
  {
    v38 = 7714LL;
    WdLogSingleEntry1(2LL, 7714LL);
    v39 = L"Driver reports SupportMultiPlaneOverlay cap but it is not compiled with expected header files.";
    goto LABEL_58;
  }
  if ( v76 < 0x4000 )
  {
    *((_BYTE *)this + 2834) = 1;
    goto LABEL_267;
  }
  if ( v76 == 0x4000 )
  {
    *((_BYTE *)this + 2835) = 1;
    goto LABEL_267;
  }
  v95 = *((_DWORD *)this + 690);
  if ( !v95 )
  {
    v38 = 7727LL;
    WdLogSingleEntry1(2LL, 7727LL);
    v39 = L"Driver reports SupportMultiPlaneOverlay cap but doesn't report any overlay planes or panel fitter.";
    goto LABEL_58;
  }
  if ( v95 <= 8 )
  {
    if ( v76 > 0x5000 )
    {
      *((_BYTE *)this + 2836) = 1;
    }
    goto LABEL_267;
  }
  v96 = *((_DWORD *)this + 638);
  if ( v96 < 8704 )
  {
    if ( v96 < 0x2000 || v95 != 10 )
    {
      v38 = 7750LL;
      WdLogSingleEntry1(2LL, 7750LL);
      goto LABEL_260;
    }
    *((_DWORD *)this + 690) = 8;
  }
  else if ( v95 > 0xA )
  {
    v38 = 7737LL;
    WdLogSingleEntry1(2LL, 7737LL);
LABEL_260:
    v39 = L"Driver reports more than the supported number of overlay planes.";
    goto LABEL_58;
  }
LABEL_267:
  v97 = *((_QWORD *)this + 108);
  if ( !v97 && !*((_QWORD *)this + 124) && !*((_QWORD *)this + 128) )
  {
    v38 = 7766LL;
    WdLogSingleEntry1(2LL, 7766LL);
LABEL_271:
    v39 = L"Driver reports SupportMultiPlaneOverlay cap but does not fill in all of the required DDIs.";
    goto LABEL_58;
  }
  if ( v76 > 0x4002 && !*((_QWORD *)this + 112) && !*((_QWORD *)this + 123) && !*((_QWORD *)this + 127) )
  {
    v38 = 7778LL;
    WdLogSingleEntry1(2LL, 7778LL);
    goto LABEL_271;
  }
  if ( !*((_BYTE *)this + 2755) )
  {
    v38 = 7788LL;
    WdLogSingleEntry1(2LL, 7788LL);
    v39 = L"Driver reports SupportMultiPlaneOverlay cap but DirectFlip is not supported.";
    goto LABEL_58;
  }
  if ( v97 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::RecordFeatureUsage((__int64)Global, 1, 1);
  }
  if ( *((_QWORD *)this + 124) )
  {
    v99 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::RecordFeatureUsage((__int64)v99, 2, 1);
  }
  if ( *((_QWORD *)this + 128) )
  {
    v100 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::RecordFeatureUsage((__int64)v100, 3, 1);
  }
LABEL_285:
  v101 = *((_BYTE *)this + 209);
  *((_BYTE *)this + 2872) = 0;
  if ( v101 )
  {
    goto LABEL_298;
  }
  v102 = 0;
  if ( v76 >= 0x700A && *((int *)this + 638) >= 8704 && (!*((_QWORD *)this + 82) || *((_QWORD *)this + 145)) )
  {
    *((_BYTE *)this + 2872) = 1;
    v102 = 1;
  }
  if ( *((int *)this + 638) < 8960 )
  {
LABEL_298:
    *((_DWORD *)this + 566) &= 0xFFFFFFE3;
  }
  else
  {
    v103 = (*((_DWORD *)this + 566) >> 3) & 1;
    v104 = (*((_DWORD *)this + 566) >> 2) & 1;
    if ( v104 < v103 || v103 < ((*((_DWORD *)this + 566) >> 4) & 1u) )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 27), -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports support higher level of colorSpaceTransform but not lower levels on device 0x%I64x, returning 0x%I64x.",
        *((_QWORD *)this + 27),
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( !v102 && v104 )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 27), -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ColorSpaceTransform is supported on the device 0x%I64x which does not have pfnSetTargetGamma, returning 0x%I64x.",
        *((_QWORD *)this + 27),
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 40LL) + 133LL) && !v101 )
  {
    v105 = *((_DWORD *)this + 638) >= 0x2000;
    v106 = DXGGLOBAL::GetGlobal();
    v107 = DXGGLOBAL::DeferredInitialize(v106, v105);
    RenderCore = v107;
    if ( v107 < 0 )
    {
      WdLogSingleEntry1(2LL, v107);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGGLOBAL::DeferredInitialize failed (Status = 0x%I64x).",
        RenderCore,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)RenderCore;
    }
  }
  DXGADAPTER::Config = 0;
  DXGADAPTER::ReadConfig(this, v86);
  DXGADAPTER::InitializeDriverWorkarounds(this);
  if ( *((_BYTE *)this + 209) )
  {
    **((_DWORD **)this + 353) ^= (**((_DWORD **)this + 353) ^ v13) & 0x20000;
    **((_DWORD **)this + 353) ^= (**((_DWORD **)this + 353) ^ v13) & 0x18000;
    **((_DWORD **)this + 353) ^= (**((_DWORD **)this + 353) ^ v13) & 0x100000;
    **((_DWORD **)this + 353) ^= (**((_DWORD **)this + 353) ^ v13) & 0xC0000;
    *((_BYTE *)this + 2837) = 0;
  }
  if ( *((int *)this + 638) < 9216 )
  {
    goto LABEL_308;
  }
  v109 = *((_QWORD *)this + 166);
  if ( !*((_QWORD *)this + 165) )
  {
    if ( !v109 )
    {
LABEL_308:
      *((_QWORD *)this + 165) = W32kStub_UserRemoveWindowedSwapChain;
      *((_QWORD *)this + 166) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
      goto LABEL_309;
    }
LABEL_317:
    v38 = 7920LL;
    WdLogSingleEntry1(2LL, 7920LL);
    v39 = L"Driver cannot support only one of DdiQueryDiagnosticTypesSupport and DdiControlDiagnosticReporting.";
    goto LABEL_58;
  }
  if ( !v109 )
  {
    goto LABEL_317;
  }
LABEL_309:
  v167 = 0;
  memset(&v174, 0, 24);
  v174.Type = DXGKQAITYPE_PHYSICALADAPTERCAPS|0x20;
  v174.pOutputData = &v167;
  *(_OWORD *)&v174.OutputDataSize = 0LL;
  v174.OutputDataSize = 4;
  v110 = DXGADAPTER::DdiQueryAdapterInfo(this, &v174, v108);
  v111 = *((_BYTE *)this + 2891) & 0xFD;
  if ( v110 >= 0 )
  {
    v111 |= 2 * (v167 & 1);
  }
  *((_BYTE *)this + 2891) = v111;
  result = DXGADAPTER::CheckMcdmDdiOverall(this);
  if ( (int)result >= 0 )
  {
    DXGADAPTER::InitializeDriverDiagnosticReporting(this);
    v112 = (__int64 *)((char *)this + 2928);
    RenderCore = (int)ADAPTER_RENDER::CreateRenderCore(this, (struct ADAPTER_RENDER **)this + 366);
    v113 = *((_QWORD *)this + 366);
    if ( (int)RenderCore < 0 )
    {
      if ( v113 )
      {
        WdLogSingleEntry1(1LL, 7959LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pRenderCore == NULL", 7959LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry2(2LL, (__int64)this, RenderCore);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create ADAPTER_RENDER on adapter 0x%I64x (Status = 0x%I64x).",
        (__int64)this,
        RenderCore,
        0LL,
        0LL,
        0LL);
      return (unsigned int)RenderCore;
    }
    if ( v113 )
    {
      if ( IsAdapterSessionized )
      {
        v29 = 7976LL;
        WdLogSingleEntry1(2LL, 7976LL);
        v30 = L"Render capable adapter should NOT be sessionized!";
        goto LABEL_37;
      }
      IsEnabledDeviceUsage = Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage();
      v115 = *((_BYTE *)this + 2891);
      if ( !IsEnabledDeviceUsage
        || (v116 = *((_DWORD *)this + 698), v115 &= ~1u, *((_BYTE *)this + 2891) = v115, (v116 & 0xC) == 0) )
      {
        *((_BYTE *)this + 2891) = v115 | 1;
      }
    }
    v117 = (char *)this + 2920;
    DisplayCore = ADAPTER_DISPLAY::CreateDisplayCore(this, (ADAPTER_DISPLAY ***)this + 365);
    v119 = DisplayCore;
    if ( DisplayCore < 0 )
    {
      if ( *(_QWORD *)v117 )
      {
        WdLogSingleEntry1(1LL, 8002LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pDisplayCore == NULL", 8002LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry2(2LL, (__int64)this, v119);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create ADAPTER_DISPLAY on adapter 0x%I64x (Status = 0x%I64x).",
        (__int64)this,
        v119,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v119;
    }
    if ( *v112 )
    {
      v120 = *(_QWORD *)v117 == 0LL;
    }
    else
    {
      v120 = *(_QWORD *)v117 == 0LL;
      if ( !*(_QWORD *)v117 )
      {
        WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Current adapter 0x%I64x does not have display or render capabilities (Status = 0x%I64x).",
          (__int64)this,
          -1073741735LL,
          0LL,
          0LL,
          0LL);
        return 3221225561LL;
      }
    }
    v121 = *(_BYTE *)v86 & 0xFE | !v120;
    *(_BYTE *)v86 = v121;
    v122 = v121 & 0xFD | (*v112 != 0 ? 2 : 0);
    *(_BYTE *)v86 = v122;
    if ( *(_QWORD *)v117 )
    {
      v123 = *(_DWORD *)(*(_QWORD *)v117 + 24LL);
    }
    else
    {
      LOBYTE(v123) = 0;
    }
    v124 = ((_BYTE)v123 << 7) | v122 & 0x7F;
    *(_BYTE *)v86 = v124;
    if ( (v124 & 1) != 0 )
    {
      *((_BYTE *)v86 + 1) = *((_BYTE *)v86 + 1) & 0xFB | (DXGADAPTER::DriverSupportSetTimingsFromVidPn(this) != 0 ? 4 : 0);
    }
    else
    {
      *((_BYTE *)v86 + 1) &= ~4u;
    }
    if ( !*v112 )
    {
      *((_DWORD *)this + 567) |= 1u;
    }
    IsDxgmms2 = DXGADAPTER::IsDxgmms2(this);
    v128 = v161;
    if ( IsDxgmms2 )
    {
      v129 = *((_DWORD *)this + 109);
      if ( (v129 & 4) == 0
        && (v129 & 8) == 0
        && v126
        && v161 >= 0x5008
        && (!*((_QWORD *)this + 113) || !*((_QWORD *)this + 125)) )
      {
        v38 = 8059LL;
        WdLogSingleEntry1(2LL, 8059LL);
        v39 = L"Driver is compiled against DXGKDDI_INTERFACE_VERSION_WDDM2_0_M2_2_1 or greater, but does not fill in the p"
               "fnCalibrateGpuClock or pfnSetStablePowerState DDI.";
        goto LABEL_58;
      }
    }
    if ( *((_BYTE *)this + 2832) && DXGADAPTER::IsFullWDDMAdapter(v127) && *((int *)this + 638) >= 4608 )
    {
      if ( !*((_BYTE *)this + 2755) )
      {
        v38 = 8074LL;
        WdLogSingleEntry1(2LL, 8074LL);
        v39 = L"Driver reports WDDM version 1.2 but does not implement all mandatory WDDM 1.2 full adapter features.";
        goto LABEL_58;
      }
    }
    else if ( !*((_BYTE *)this + 2755) )
    {
      goto LABEL_359;
    }
    if ( *((_BYTE *)this + 209) )
    {
LABEL_360:
      *((_QWORD *)this + 113) = 0LL;
LABEL_361:
      IsBddFallbackDriver = DXGADAPTER::IsBddFallbackDriver(this);
      v133 = *((_DWORD *)this + 109);
      *((_DWORD *)this + 50) = IsBddFallbackDriver ? 3 : 1;
      if ( (v133 & 0x10) != 0 && !*(_QWORD *)v117 )
      {
        DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)&v169);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v169);
        if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 119) )
        {
          WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Current adapter 0x%I64x does not have display or render capabilities (Status = 0x%I64x).",
            (__int64)this,
            -1073741735LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)this + 3);
          *((_QWORD *)this + 4) = -1LL;
          v134 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::SetWarpAdapter(v134, this);
        }
        if ( v170 )
        {
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v169);
        }
      }
      if ( *((_BYTE *)this + 209)
        || (v135 = DXGADAPTER::InitializePowerManagement(this, v131, v132), v119 = v135, v135 >= 0) )
      {
        if ( *((_BYTE *)this + 2832) )
        {
          if ( *((int *)this + 638) >= 4864 && DXGADAPTER::IsFullWDDMAdapter(this) )
          {
            v137 = *((_DWORD *)this + 109);
            if ( (v137 & 4) == 0 && (v137 & 0x20) == 0 && (*((_DWORD *)this + 569) & 0x10) == 0 )
            {
              v38 = 8155LL;
              WdLogSingleEntry1(2LL, 8155LL);
              v39 = L"WDDM 1.3 driver must support independent flip.";
              goto LABEL_58;
            }
          }
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)this, v135);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to initialize power management for the adapter 0x%I64x (Status = 0x%I64x).",
          (__int64)this,
          v119,
          0LL,
          0LL,
          0LL);
      }
      if ( (*((_DWORD *)this + 109) & 0x10) != 0 )
      {
        *((_BYTE *)this + 2875) = 1;
      }
      if ( v128 >= 0xA008 )
      {
        *((_BYTE *)this + 2875) = 1;
      }
      v136 = operator new[](0x28uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( v136 )
      {
        *v136 = 0LL;
        v136[1] = 0LL;
        *((_QWORD *)v136 + 4) = 0LL;
      }
      else
      {
        v136 = 0LL;
      }
      *((_QWORD *)this + 591) = v136;
      if ( !v136 )
      {
        WdLogSingleEntry1(2LL, 8193LL);
        v22 = L"Failed to allocate MockDriverState object";
        v157 = 0LL;
        v156 = 8193LL;
        goto LABEL_26;
      }
      *((_QWORD *)v136 + 3) = this;
      if ( *((_BYTE *)v136 + 32) )
      {
        v138 = (char *)operator new[](0xAA8uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
        v139 = v138;
        if ( v138 )
        {
          memset(v138, 0, 0xAA8uLL);
          `vector constructor iterator'(
            v139 + 56,
            16LL,
            160LL,
            (void (__fastcall *)(char *))_MOCKDRIVERSTATE_PER_PLANE::_MOCKDRIVERSTATE_PER_PLANE);
        }
        else
        {
          v139 = 0LL;
        }
        *(_QWORD *)v136 = v139;
        v140 = operator new[](0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
        v141 = v140;
        if ( v140 )
        {
          memset(v140, 0, 0x68uLL);
        }
        else
        {
          v141 = 0LL;
        }
        *((_QWORD *)v136 + 1) = v141;
        v142 = operator new[](0xC48uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
        v143 = v142;
        if ( v142 )
        {
          memset(v142, 0, 0xC48uLL);
        }
        else
        {
          v143 = 0LL;
        }
        v144 = *(_QWORD **)v136;
        *((_QWORD *)v136 + 2) = v143;
        if ( !v144 || !*((_QWORD *)v136 + 1) || !v143 )
        {
          WdLogSingleEntry1(2LL, 8200LL);
          v22 = L"Failed to initialize MockDriverState object";
          v157 = 0LL;
          v156 = 8200LL;
          goto LABEL_26;
        }
        *v144 = *((_QWORD *)v136 + 3);
        v144[5] = MockDriverStateCreatePlaneLiveDump;
        v144[6] = v144;
        v144[3] = 0LL;
        v145 = (_QWORD *)*((_QWORD *)v136 + 1);
        *v145 = *((_QWORD *)v136 + 3);
        v145[5] = MockDriverStateCreateFbrLiveDump;
        v145[6] = v145;
        v145[3] = 0LL;
        v146 = (_QWORD *)*((_QWORD *)v136 + 2);
        *v146 = *((_QWORD *)v136 + 3);
        v146[5] = MockDriverStateCreateDurationLiveDump;
        v146[6] = v146;
        v146[3] = 0LL;
      }
      v147 = *((_DWORD *)this + 698) >> 3;
      *((_BYTE *)this + 4736) = 0;
      if ( (v147 & 1) != 0 )
      {
        Feature_SupportComputeOnlyAdapters__private_ReportDeviceUsage();
      }
      LODWORD(v9) = DXGADAPTER::InitializeVSyncPhaseState(this);
      if ( (int)v9 < 0 )
      {
        WdLogSingleEntry1(6LL, 8219LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate VSync Phase Timer state",
          8219LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v9;
      }
      if ( DXGADAPTER::InitializeCABCStateV2(v148) < 0 )
      {
        WdLogSingleEntry1(2LL, 8234LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to initialize CABC State",
          8234LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v149 = *v112;
      if ( *v112 && !*((_BYTE *)this + 209) )
      {
        v150 = *(_QWORD *)(v149 + 736);
        v151 = DXGGLOBAL::GetGlobal();
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v150 + 8) + 912LL))(
          *(_QWORD *)(v149 + 744),
          (__int64)v151 + 1328);
      }
      if ( (*((_DWORD *)this + 109) & 1) != 0 )
      {
        *((_QWORD *)DXGGLOBAL::GetGlobal() + 123) = *(_QWORD *)((char *)this + 404);
      }
      if ( (int)v119 < 0 )
      {
        return (unsigned int)v119;
      }
      if ( v163 <= 1 )
      {
        goto LABEL_420;
      }
      v152 = *((_DWORD *)this + 103);
      if ( v152 == 4318 )
      {
        v153 = DXGGLOBAL::GetGlobal();
        v154 = 7;
      }
      else
      {
        if ( v152 != 4098 )
        {
LABEL_420:
          v155 = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::RecordFeatureUsageWddmVersion(v155, this);
          return (unsigned int)v119;
        }
        v153 = DXGGLOBAL::GetGlobal();
        v154 = 8;
      }
      DXGGLOBAL::RecordFeatureUsage((__int64)v153, v154, 1);
      goto LABEL_420;
    }
    if ( !v126
      || !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v126 + 760) + 8LL) + 704LL))(*(_QWORD *)(v126 + 768)) )
    {
      *(_WORD *)((char *)this + 2755) = 0;
    }
LABEL_359:
    if ( !*((_BYTE *)this + 209) )
    {
      goto LABEL_361;
    }
    goto LABEL_360;
  }
  return result;
}
