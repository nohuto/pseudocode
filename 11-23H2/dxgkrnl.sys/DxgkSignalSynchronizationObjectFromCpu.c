/*
 * XREFs of DxgkSignalSynchronizationObjectFromCpu
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$03$0ELGHHIEE@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DxgkSignalSynchronizationObjectFromCpu(ULONG64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct DXGDEVICE *Current; // rbx
  __int64 CurrentProcess; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  ULONG64 v11; // rax
  UINT ObjectCount; // edi
  _BYTE *v13; // rcx
  __int64 v14; // r8
  const D3DKMT_HANDLE *ObjectHandleArray; // rdx
  PVOID v16; // rcx
  __int64 v17; // r8
  const UINT64 *FenceValueArray; // rdx
  __int64 hDevice; // rdi
  __int64 v20; // r9
  int v21; // esi
  __int64 v22; // rax
  UINT *v23; // rdx
  struct DXGGLOBAL *Global; // rax
  unsigned int v25; // ebx
  struct DXGDEVICE *v26; // [rsp+50h] [rbp-188h] BYREF
  struct DXGDEVICE *v27[2]; // [rsp+58h] [rbp-180h] BYREF
  _BYTE v28[16]; // [rsp+68h] [rbp-170h] BYREF
  struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU Src; // [rsp+78h] [rbp-160h] BYREF
  _BYTE v30[16]; // [rsp+98h] [rbp-140h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-130h]
  PVOID v32; // [rsp+B0h] [rbp-128h]
  __int64 v33; // [rsp+B8h] [rbp-120h]
  PVOID v34; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v35[16]; // [rsp+C8h] [rbp-110h] BYREF
  unsigned int v36; // [rsp+D8h] [rbp-100h]
  PVOID P; // [rsp+E0h] [rbp-F8h] BYREF
  _BYTE v38[32]; // [rsp+E8h] [rbp-F0h] BYREF
  unsigned int v39; // [rsp+108h] [rbp-D0h]
  _BYTE v40[160]; // [rsp+110h] [rbp-C8h] BYREF

  Current = DXGPROCESS::GetCurrent(a1, a2);
  v27[0] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v4, v3);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v9 = PsGetCurrentProcess(v8, v7);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v9,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v34 = 0LL;
  v36 = 0;
  P = 0LL;
  v39 = 0;
  memset(&Src, 0, sizeof(Src));
  v11 = a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v11 = MmUserProbeAddress;
  }
  *(_OWORD *)&Src.hDevice = *(_OWORD *)v11;
  Src.FenceValueArray = *(const UINT64 **)(v11 + 16);
  Src.Flags.Value = 0;
  if ( !Src.ObjectCount )
  {
    P = 0LL;
    v39 = 0;
    v34 = 0LL;
    v36 = 0;
    return 3221225485LL;
  }
  ObjectCount = Src.ObjectCount;
  PagedPoolZeroedArray<unsigned int,4>::AllocateElements(&v34, Src.ObjectCount);
  v13 = v34;
  if ( !v34 )
  {
    if ( P != v38 && P )
    {
      ExFreePoolWithTag(P, 0);
      v13 = v34;
    }
    P = 0LL;
    v39 = 0;
    if ( v13 != v35 )
    {
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
      }
    }
    v34 = 0LL;
    v36 = 0;
    return 3221225495LL;
  }
  v14 = v36;
  v31 = v14 * 4;
  v32 = v34;
  ObjectHandleArray = Src.ObjectHandleArray;
  if ( &Src.ObjectHandleArray[v14] < Src.ObjectHandleArray
    || &Src.ObjectHandleArray[v14] > (const D3DKMT_HANDLE *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v13, ObjectHandleArray, v14 * 4);
  Src.ObjectHandleArray = (const D3DKMT_HANDLE *)v34;
  NonPagedPoolZeroedArray<unsigned __int64,4,1265072196>::AllocateElements(&P, ObjectCount);
  v16 = P;
  if ( !P )
  {
    P = 0LL;
    v39 = 0;
    if ( v34 != v35 && v34 )
    {
      ExFreePoolWithTag(v34, 0);
    }
    v34 = 0LL;
    v36 = 0;
    return 3221225495LL;
  }
  v17 = v39;
  v33 = v17 * 8;
  v27[1] = (struct DXGDEVICE *)P;
  FenceValueArray = Src.FenceValueArray;
  if ( &Src.FenceValueArray[v17] < Src.FenceValueArray || &Src.FenceValueArray[v17] > (const UINT64 *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v16, FenceValueArray, v17 * 8);
  Src.FenceValueArray = (const UINT64 *)P;
  v27[0] = 0LL;
  hDevice = Src.hDevice;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v26, Src.hDevice, (struct _KTHREAD **)Current, v27);
  if ( !v27[0] )
  {
    WdLogSingleEntry2(2LL, (unsigned int)hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_50;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v28, v27[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v40, (__int64)v27[0], 0, v20, 0);
  v21 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v40, 0LL);
  if ( v21 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v40);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v28);
    if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
    }
    if ( P != v38 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v39 = 0;
    if ( v34 != v35 && v34 )
    {
      ExFreePoolWithTag(v34, 0);
    }
    return (unsigned int)v21;
  }
  v22 = *(_QWORD *)(*((_QWORD *)v27[0] + 2) + 16LL);
  if ( !v22 )
  {
    WdLogSingleEntry2(2LL, hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Input hDevice (0x%I64x) has no render adapter, returning 0x%I64x",
      hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_49:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v40);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v28);
LABEL_50:
    if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
    }
    if ( P != v38 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v39 = 0;
    P = 0LL;
    if ( v34 != v35 && v34 )
    {
      ExFreePoolWithTag(v34, 0);
    }
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v22 + 2096) >= 0x5020u )
  {
    v23 = (UINT *)(a1 + 24);
    if ( a1 + 24 >= MmUserProbeAddress )
    {
      v23 = (UINT *)MmUserProbeAddress;
    }
    Src.Flags.Value = *v23;
    if ( (Src.Flags.Value & 0x7FFFFFF8) != 0 )
    {
      WdLogSingleEntry1(3LL, (Src.Flags.Value >> 3) & 0xFFFFFFF);
      goto LABEL_49;
    }
    if ( (Src.Flags.Value & 0x80000000) != 0 )
    {
      WdLogSingleEntry1(3LL, 5597LL);
      goto LABEL_49;
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v30, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v30);
  v25 = SignalSynchronizationObjectFromCpu(&Src, Current, v27[0]);
  if ( v30[8] )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v30);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v40);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v28);
  if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
  }
  if ( P != v38 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v39 = 0;
  if ( v34 != v35 && v34 )
  {
    ExFreePoolWithTag(v34, 0);
  }
  return v25;
}
