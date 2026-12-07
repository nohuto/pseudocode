/*
 * XREFs of DxgkCreateLightweightDeviceAndContext
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?CreateDevice@ADAPTER_RENDER@@QEAAJPEAPEAVDXGDEVICE@@U_D3DKMT_CREATEDEVICEFLAGS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EEEPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?NodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEII@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCreateLightweightDeviceAndContext(struct _LUID *a1, _DWORD *a2, _DWORD *a3)
{
  struct DXGDEVICE *v4; // r15
  struct DXGPROCESS *Current; // r14
  struct DXGADAPTER *v7; // rdi
  struct DXGADAPTER *v8; // rbx
  unsigned __int64 *v9; // r14
  struct DXGADAPTER **v10; // rax
  struct DXGADAPTER *v11; // r13
  __int64 v12; // rdi
  struct DXGADAPTER *v13; // rdx
  unsigned __int64 *v14; // r13
  struct DXGADAPTER *v15; // rbx
  struct DXGADAPTER *v16; // rdx
  struct DXGADAPTER **v17; // rax
  int v18; // eax
  struct DXGDEVICE *v19; // rsi
  unsigned int v20; // edx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 CurrentProcess; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // r8
  struct DXGADAPTER *v30; // rcx
  struct _D3DDDI_CREATECONTEXTFLAGS v31; // ebx
  unsigned int v32; // r11d
  ADAPTER_RENDER *v33; // r9
  __int64 v34; // r8
  char v35; // al
  int v36; // r11d
  int v37; // eax
  struct DXGADAPTER *v38; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v39; // [rsp+68h] [rbp-98h] BYREF
  struct DXGDEVICE *v40; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v41; // [rsp+78h] [rbp-88h]
  _DWORD *v42; // [rsp+80h] [rbp-80h]
  struct DXGADAPTER *v43[2]; // [rsp+88h] [rbp-78h] BYREF
  DXGADAPTER *v44; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v45; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v46[2]; // [rsp+A8h] [rbp-58h] BYREF
  struct DXGCONTEXT *v47; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD *v48; // [rsp+C0h] [rbp-40h]
  struct _DXGKARG_QUERYADAPTERINFO v49; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v51; // [rsp+100h] [rbp+0h]
  _BYTE v52[144]; // [rsp+110h] [rbp+10h] BYREF

  v42 = a3;
  *a2 = 0;
  *a3 = 0;
  v4 = 0LL;
  v48 = a2;
  v40 = 0LL;
  v47 = 0LL;
  Current = DXGPROCESS::GetCurrent((__int64)a1, (__int64)a2);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v43[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v43, a1);
  v7 = v43[0];
  if ( !v43[0] )
  {
    WdLogSingleEntry3(3LL, a1->HighPart, a1->LowPart, -1073741811LL);
    goto LABEL_50;
  }
  if ( (*((_DWORD *)v43[0] + 109) & 0x100) == 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v43[0], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.",
      (__int64)v7,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_50:
    LODWORD(v12) = -1073741585;
    goto LABEL_51;
  }
  v8 = 0LL;
  v9 = (unsigned __int64 *)((char *)Current + 216);
  while ( 1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v9, 0);
    v9[1] = (unsigned __int64)KeGetCurrentThread();
    v38 = 0LL;
    v10 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v38);
    v11 = v43[0];
    LODWORD(v12) = DxgkpGetPairingAdapters(v43[0], 0, v10, &v39, 0LL, 0LL, 0);
    if ( (int)v12 < 0 )
    {
      goto LABEL_19;
    }
    v13 = v38;
    if ( !v38 )
    {
      WdLogSingleEntry1(1LL, 12368LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"RenderAdapterRef", 12368LL, 0LL, 0LL, 0LL, 0LL);
      v13 = v38;
    }
    if ( v8 == v13 )
    {
      LODWORD(v12) = -1073741275;
      WdLogSingleEntry3(1LL, (__int64)v13, (__int64)v11, -1073741275LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgkpGetPairingAdapters keeps returning same disabled adapter 0x%I64x for display adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v38,
        (__int64)v11,
        -1073741275LL,
        0LL,
        0LL);
      DXGADAPTER_REFERENCE::Assign(&v38, 0LL);
      v9[1] = 0LL;
      ExReleasePushLockExclusiveEx(v9, 0);
      KeLeaveCriticalRegion();
      goto LABEL_51;
    }
    v14 = (unsigned __int64 *)(*((_QWORD *)v13 + 366) + 24LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v14, 0);
    v15 = v43[0];
    v14[1] = (unsigned __int64)KeGetCurrentThread();
    v16 = v38;
    if ( v38 == v15 )
    {
      goto LABEL_15;
    }
    v44 = 0LL;
    v17 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v44);
    LODWORD(v12) = DxgkpGetPairingAdapters(v15, 0, v17, &v45, 0LL, 0LL, 0);
    if ( (int)v12 < 0 )
    {
      DXGADAPTER_REFERENCE::Assign(&v44, 0LL);
      goto LABEL_18;
    }
    v8 = v38;
    if ( v38 == v44 )
    {
      break;
    }
    WdLogSingleEntry1(3LL, (__int64)v38);
    DXGADAPTER_REFERENCE::Assign(&v44, 0LL);
    v14[1] = 0LL;
    ExReleasePushLockExclusiveEx(v14, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(&v38, 0LL);
    v9[1] = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
  }
  DXGADAPTER_REFERENCE::Assign(&v44, 0LL);
  v16 = v38;
  v15 = v43[0];
LABEL_15:
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v52, v16, v15);
  v18 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v52, 0LL);
  LODWORD(v12) = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry3(3LL, (__int64)v38, (__int64)v15, v18);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v52);
LABEL_18:
    v14[1] = 0LL;
    ExReleasePushLockExclusiveEx(v14, 0);
    KeLeaveCriticalRegion();
LABEL_19:
    DXGADAPTER_REFERENCE::Assign(&v38, 0LL);
    v9[1] = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
    v19 = v40;
    goto LABEL_20;
  }
  v19 = v40;
  v20 = 0;
  v41 = 0;
  while ( 1 )
  {
    v40 = 0LL;
    v4 = v19;
    v21 = ADAPTER_RENDER::CreateDevice(*((_QWORD *)v38 + 366), &v40, 0, 1, v15, 0, 0, v20 == 0, 0LL, 0LL, 0);
    v19 = v40;
    v12 = v21;
    if ( v21 < 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v23, v22);
      WdLogSingleEntry3(2LL, (__int64)v38, CurrentProcess, v12);
      v27 = PsGetCurrentProcess(v26, v25);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create CDD DXGDEVICE for adapter 0x%I64x in process 0x%I64x (Status = 0x%I64x).",
        (__int64)v38,
        v27,
        v12,
        0LL,
        0LL);
      goto LABEL_40;
    }
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v52);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46, v19);
    v28 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v52, 0LL);
    LODWORD(v12) = v28;
    if ( v28 < 0 )
    {
      break;
    }
    v30 = v38;
    v50 = 0LL;
    v51 = 0;
    v31.0 = 0;
    v32 = *((_DWORD *)v38 + 736);
    HIDWORD(v50) = v32;
    v51 = 1;
    if ( (*((_DWORD *)v38 + 109) & 0x10) != 0 )
    {
      memset(&v49, 0, 24);
      v49.Type = DXGKQAITYPE_PREFERREDGPUNODE;
      v49.pOutputData = &v50;
      *(_OWORD *)&v49.OutputDataSize = 0LL;
      v49.OutputDataSize = 12;
      if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v38, &v49, v29) < 0 )
      {
        WdLogSingleEntry1(1LL, 12516LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 12516LL, 0LL, 0LL, 0LL, 0LL);
      }
      v32 = HIDWORD(v50);
      v30 = v38;
    }
    v33 = (ADAPTER_RENDER *)*((_QWORD *)v30 + 366);
    v34 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v33 + 2) + 2808LL) + 32LL);
    if ( v34 && (*(_BYTE *)(74LL * v32 + v34 + 68) & 1) != 0 )
    {
      v31.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)16;
    }
    v35 = ADAPTER_RENDER::NodeSupportsGpuVa(v33, 0, v32);
    v37 = DXGDEVICE::CreateContext(v19, &v47, v36, v51, v31, 0LL, 0, D3DKMT_CLIENTHINT_DX10, v35);
    LODWORD(v12) = v37;
    if ( v37 >= 0 )
    {
      goto LABEL_43;
    }
    WdLogSingleEntry2(4LL, (__int64)v38, v37);
    if ( v46[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46);
    }
LABEL_40:
    v15 = v43[0];
    v20 = v41 + 1;
    v41 = v20;
    if ( v20 > 1 )
    {
      goto LABEL_45;
    }
  }
  WdLogSingleEntry3(3LL, (__int64)v38, (__int64)v15, v28);
LABEL_43:
  if ( v46[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46);
  }
LABEL_45:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v52);
  v14[1] = 0LL;
  ExReleasePushLockExclusiveEx(v14, 0);
  KeLeaveCriticalRegion();
  DXGADAPTER_REFERENCE::Assign(&v38, 0LL);
  v9[1] = 0LL;
  ExReleasePushLockExclusiveEx(v9, 0);
  KeLeaveCriticalRegion();
  if ( (int)v12 >= 0 )
  {
    *v48 = *((_DWORD *)v19 + 117);
    *v42 = *((_DWORD *)v47 + 6);
    goto LABEL_23;
  }
LABEL_20:
  if ( v19 && _InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
  }
LABEL_23:
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v4 + 2), v4);
    }
  }
LABEL_51:
  DXGADAPTER_REFERENCE::Assign(v43, 0LL);
  return (unsigned int)v12;
}
