/*
 * XREFs of ?OpenSurfacesResourcesLocalForCreator@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@PEAUSWAPCHAIN_CLIENT_SURF_INFO@1@PEAX@Z
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@HPEAXPEAI@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqp_EtwWriteTransfer
 */

__int64 __fastcall DXGSWAPCHAIN::OpenSurfacesResourcesLocalForCreator(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a2,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO *a3,
        void *a4)
{
  NTSTATUS v8; // eax
  __int64 v9; // r8
  __int64 v10; // r14
  const wchar_t *v11; // r9
  PVOID v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 CurrentProcess; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // r15d
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  struct DXGPROCESS *Current; // rsi
  unsigned int v34; // edi
  unsigned int v35; // ecx
  __int64 v36; // r8
  int v37; // edx
  PVOID *Object; // [rsp+20h] [rbp-50h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-48h]
  __int64 v40; // [rsp+30h] [rbp-40h]
  __int64 v41; // [rsp+38h] [rbp-38h]
  struct DXGSYNCOBJECT *v42; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v43[8]; // [rsp+58h] [rbp-18h] BYREF
  char v44; // [rsp+60h] [rbp-10h]
  PVOID v45; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v46; // [rsp+B8h] [rbp+48h] BYREF

  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 2112LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2112LL, 0LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)a2 = 0LL;
  v45 = 0LL;
  v8 = ObReferenceObjectByHandle(a4, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v45, 0LL);
  v10 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v8);
    v11 = L"Failed to verify Surface Nt handle 0x%I64x, error 0x%I64x";
LABEL_5:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, (__int64)a4, v10, 0LL, 0LL, 0LL);
    return (unsigned int)v10;
  }
  v13 = v45;
  if ( v45 )
  {
    v14 = *((_QWORD *)v45 + 2);
    if ( v14 )
    {
      v15 = (_QWORD *)(v14 + 136);
      v16 = 0LL;
      if ( (_QWORD *)*v15 != v15 )
      {
        v16 = *(_QWORD *)(*v15 - 40LL);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        LODWORD(Object) = -1227133513 * ((a2 - this[8]) >> 4);
        McTemplateK0pqp_EtwWriteTransfer(0x6DB6DB6DB6DB6DB7LL, v16, v9, this, Object, v16);
      }
    }
  }
  ObfDereferenceObject(v13);
  v46 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v18, v17);
  v22 = PsGetCurrentProcess(v21, v20);
  LOBYTE(v41) = 1;
  LODWORD(v40) = 6;
  LODWORD(HandleInformation) = 0;
  LODWORD(Object) = 0;
  v23 = ObDuplicateObject(
          v22,
          (__int64)a4,
          CurrentProcess,
          (__int64)&v46,
          (__int64)Object,
          (__int64)HandleInformation,
          v40,
          v41);
  v10 = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a4, v23);
    v11 = L"Failed to duplicate Surface Nt handle 0x%I64x, error 0x%I64x";
    goto LABEL_5;
  }
  *((_QWORD *)a3 + 3) = v46;
  *((_QWORD *)a3 + 2) = a4;
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v43, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v43);
  LODWORD(v45) = 0;
  v25 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
  v28 = DXGGLOBAL::OpenSyncObject(v25, *((_DWORD *)a2 + 7), &v42, (unsigned int *)&v45, 0LL);
  if ( v28 >= 0 )
  {
    Current = DXGPROCESS::GetCurrent(v27, v26);
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
    v34 = (unsigned int)v45;
    v35 = ((unsigned int)v45 >> 6) & 0xFFFFFF;
    if ( v35 < *((_DWORD *)Current + 74) )
    {
      v36 = *((_QWORD *)Current + 35);
      v37 = *(_DWORD *)(v36 + 16LL * v35 + 8);
      if ( (((unsigned int)v45 >> 25) & 0x60) == (v37 & 0x60) && (v37 & 0x1F) != 0 )
      {
        if ( (*(_DWORD *)(v36 + 16 * (((unsigned __int64)(unsigned int)v45 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*((_QWORD *)Current + 35) + 16 * (((unsigned __int64)v34 >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)Current + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
    *((_DWORD *)a3 + 2) = v34;
    if ( v44 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v43);
    }
    *(_BYTE *)a3 = 1;
  }
  else
  {
    v29 = PsGetCurrentProcess(v27, v26);
    WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 7), v29);
    v32 = PsGetCurrentProcess(v31, v30);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open GPU fence 0x%I64x in process 0x%I64x",
      *((unsigned int *)a2 + 7),
      v32,
      0LL,
      0LL,
      0LL);
    if ( v44 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v43);
    }
  }
  return (unsigned int)v28;
}
