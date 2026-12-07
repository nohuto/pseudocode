/*
 * XREFs of ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 * Callers:
 *     ?ProcessPresent@OUTPUTDUPL_CONTEXT@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@PEAVAUTOEXPANDALLOCATION@@PEAPEAV2@@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 *     ?ConfigureSharedResourceHelper@DXGDEVICE@@QEAAJEPEAXPEAVDXGSHAREDRESOURCE@@EH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 *     ?OpenLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAJW4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDXGIKEYEDMUTEX::OpenForDevice(DXGDXGIKEYEDMUTEX *this, struct DXGDEVICE *a2)
{
  __int64 v4; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  __int64 CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  const wchar_t *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct DXGGLOBAL *Global; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  struct DXGPROCESS *Current; // rax
  unsigned __int64 v38; // rdi
  struct DXGPROCESS *v39; // rsi
  unsigned __int64 *v40; // rbp
  unsigned int v41; // ecx
  __int64 v42; // r8
  int v43; // edx
  __int64 v44; // rdi
  _BYTE v45[8]; // [rsp+60h] [rbp-28h] BYREF
  char v46; // [rsp+68h] [rbp-20h]

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 467LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      467LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, v4);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"KeyedMutex 0x%I64x already opened locally by device 0x%I64x",
      (__int64)this,
      *((_QWORD *)this + 1),
      0LL,
      0LL,
      0LL);
    return 3221227288LL;
  }
  *((_QWORD *)this + 1) = a2;
  v8 = DXGDXGIKEYEDMUTEX::OpenLocalMutex((__int64)this, 0, 0LL);
  if ( v8 < 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry2(2LL, (__int64)this, CurrentProcess);
    v12 = PsGetCurrentProcess(v11, v10);
    v13 = L"Failed to open local producer mutex for KeyedMutex 0x%I64x in process 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, (__int64)this, v12, 0LL, 0LL, 0LL);
LABEL_15:
    v33 = PsGetCurrentProcess(v15, v14);
    WdLogSingleEntry2(2LL, (__int64)a2, v33);
    v36 = PsGetCurrentProcess(v35, v34);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open DxgiKeyedMutex for device 0x%I64x in process 0x%I64x",
      (__int64)a2,
      v36,
      0LL,
      0LL,
      0LL);
    DXGDXGIKEYEDMUTEX::CloseFromDevice(this);
    return (unsigned int)v8;
  }
  v8 = DXGDEVICE::ConfigureSharedResourceHelper(
         a2,
         0,
         (void *)0xFFFFFFFFFFFFFFFFLL,
         *(struct DXGSHAREDRESOURCE **)(*(_QWORD *)this + 16LL),
         1u,
         0);
  if ( v8 < 0 )
  {
    v18 = PsGetCurrentProcess(v17, v16);
    WdLogSingleEntry2(2LL, (__int64)this, v18);
    v12 = PsGetCurrentProcess(v20, v19);
    v13 = L"Failed to add producer device to PAL for KeyedMutex 0x%I64x in process 0x%I64x";
    goto LABEL_7;
  }
  v8 = DXGDXGIKEYEDMUTEX::OpenSharedSurfForDevice(this, a2);
  if ( v8 < 0 )
  {
    v23 = PsGetCurrentProcess(v22, v21);
    WdLogSingleEntry2(2LL, (__int64)this, v23);
    v12 = PsGetCurrentProcess(v25, v24);
    v13 = L"Failed to open shared surface for KeyedMutex 0x%I64x in process 0x%I64x, insure the DDA producer and consumer "
           "devices are on the same adapter";
    goto LABEL_7;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v45, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v45);
  v8 = DXGSYNCOBJECT::Open(
         *(DXGSYNCOBJECT **)(*(_QWORD *)this + 32LL),
         0LL,
         0LL,
         0LL,
         (unsigned int *)this + 24,
         0LL,
         0LL,
         0,
         0LL,
         0,
         DXGDEVICE::DestroyFlagsDefault);
  if ( v8 < 0 )
  {
    v29 = PsGetCurrentProcess(v28, v27);
    WdLogSingleEntry3(2LL, *(_QWORD *)(*(_QWORD *)this + 32LL), (__int64)a2, v29);
    v32 = PsGetCurrentProcess(v31, v30);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open GPU fence 0x%I64x for device 0x%I64x in process 0x%I64x",
      *(_QWORD *)(*(_QWORD *)this + 32LL),
      (__int64)a2,
      v32,
      0LL,
      0LL);
    if ( v46 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v45);
    }
    goto LABEL_15;
  }
  Current = DXGPROCESS::GetCurrent(v28, v27);
  v38 = *((unsigned int *)this + 24);
  v39 = Current;
  v40 = (unsigned __int64 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
  v41 = ((unsigned int)v38 >> 6) & 0xFFFFFF;
  if ( v41 < *((_DWORD *)v39 + 74) )
  {
    v42 = *((_QWORD *)v39 + 35);
    v43 = *(_DWORD *)(v42 + 16LL * v41 + 8);
    if ( (((unsigned int)v38 >> 25) & 0x60) == (v43 & 0x60) && (v43 & 0x1F) != 0 )
    {
      v44 = 2 * ((v38 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v42 + 8 * v44 + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry1(1LL, 222LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          222LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*((_QWORD *)v39 + 35) + 8 * v44 + 8) &= ~0x2000u;
    }
  }
  v40[1] = 0LL;
  ExReleasePushLockExclusiveEx(v40, 0);
  KeLeaveCriticalRegion();
  *((_QWORD *)this + 13) = *(_QWORD *)(*(_QWORD *)this + 32LL);
  if ( v46 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v45);
  }
  return 0LL;
}
