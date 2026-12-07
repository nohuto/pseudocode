/*
 * XREFs of ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 * Callers:
 *     ?VmBusDuplicateHandle@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0DXGADAPTERALLOCATION_VGPU@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@PEBX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddNtSharedAllocObject@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CreateKeyedMutex@DXGGLOBAL@@QEAAJ_KU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@IPEAPEAVDXGKEYEDMUTEX@@@Z
 *     ?CreateSharedResource@DXGSHAREDRESOURCE@@SAPEAV1@PEAVADAPTER_RENDER@@PEAVDXGADAPTER@@E@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DxgkpCreateSharedObjectFromHostDesc(
        struct ADAPTER_RENDER *a1,
        const unsigned __int8 *a2,
        struct _LIST_ENTRY **a3)
{
  __int64 v5; // rdi
  struct DXGSHAREDRESOURCE *SharedResource; // rax
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r8
  struct DXGSHAREDRESOURCE *v10; // rsi
  const wchar_t *v11; // r9
  unsigned int v12; // eax
  const unsigned __int8 *v13; // r15
  const unsigned __int8 *v14; // r14
  SIZE_T v15; // rax
  unsigned __int64 v16; // kr00_8
  PVOID v17; // rax
  unsigned int v18; // eax
  PVOID v19; // rax
  unsigned int v20; // eax
  PVOID v21; // rax
  unsigned int v22; // eax
  DXGADAPTERALLOCATION_VGPU *v23; // rax
  DXGADAPTERALLOCATION_VGPU *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  DXGADAPTERALLOCATION_VGPU *v27; // r15
  const unsigned __int8 *v28; // rcx
  unsigned int v29; // eax
  PVOID v30; // rax
  const unsigned __int8 *v31; // rcx
  struct DXGSHAREDRESOURCE *v32; // r15
  struct DXGSHAREDRESOURCE **v33; // rcx
  int v34; // edi
  ADAPTER_RENDER *v35; // r15
  int v36; // eax
  DXGGLOBAL *v37; // rax
  int v38; // eax
  struct DXGSYNCOBJECT *v39; // rbx
  PERESOURCE *Global; // rax
  __int64 v42; // [rsp+28h] [rbp-D8h]
  __int64 v43; // [rsp+30h] [rbp-D0h]
  __int64 v44; // [rsp+38h] [rbp-C8h]
  DXGKEYEDMUTEX *v45; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGSYNCOBJECT *v46; // [rsp+58h] [rbp-A8h] BYREF
  const unsigned __int8 *v47; // [rsp+60h] [rbp-A0h]
  _DWORD v48[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v49; // [rsp+70h] [rbp-90h]
  __int64 v50; // [rsp+78h] [rbp-88h]
  int v51; // [rsp+80h] [rbp-80h]
  int v52; // [rsp+84h] [rbp-7Ch]
  __int128 v53; // [rsp+88h] [rbp-78h]
  _DWORD v54[40]; // [rsp+A0h] [rbp-60h] BYREF
  int v56; // [rsp+158h] [rbp+58h]
  struct _LIST_ENTRY *v58; // [rsp+168h] [rbp+68h] BYREF

  v58 = 0LL;
  v46 = 0LL;
  v45 = 0LL;
  LODWORD(v5) = 0;
  SharedResource = DXGSHAREDRESOURCE::CreateSharedResource(a1, 0LL, 0);
  v9 = -1LL;
  v10 = SharedResource;
  if ( !SharedResource )
  {
    v5 = 14199LL;
    WdLogSingleEntry1(6LL, 14199LL);
    v11 = L"Failed to create shared resource for host shared resource";
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v11, v5, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v5) = -1073741801;
LABEL_38:
    if ( v58 )
    {
      WdLogSingleEntry1(1LL, 14391LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pSharedAllocObject == nullptr",
        14391LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v10 && _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 17, 0xFFFFFFFF) == 1 )
    {
      DXGSHAREDRESOURCE::Destroy(v10, 0LL, 0);
    }
    if ( v45 )
    {
      DXGKEYEDMUTEX::ReleaseReference(v45);
    }
    v39 = v46;
    if ( v46 )
    {
      Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::DestroySyncObject(Global, v39, 0);
    }
    goto LABEL_48;
  }
  v12 = *((_DWORD *)a2 + 18);
  v13 = a2 + 80;
  v14 = a2 + 92;
  if ( v12 > 1 )
  {
    v16 = v12;
    v15 = 8LL * v12;
    if ( !is_mul_ok(v16, 8uLL) )
    {
      v15 = -1LL;
    }
    v17 = operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v17 )
    {
      WdLogSingleEntry1(3LL, 14215LL);
      LODWORD(v5) = -1073741801;
      goto LABEL_38;
    }
    *((_QWORD *)v10 + 21) = v17;
  }
  *((_DWORD *)v10 + 3) = *(_DWORD *)v13;
  v18 = *((_DWORD *)v13 + 1);
  if ( v18 )
  {
    v19 = operator new(v18, v7, v9, v14);
    *((_QWORD *)v10 + 15) = v19;
    if ( !v19 )
    {
      v5 = 14231LL;
      WdLogSingleEntry1(6LL, 14231LL);
      v11 = L"Failed to allocate shared resource private driver data";
      goto LABEL_3;
    }
    *((_DWORD *)v10 + 32) = *((_DWORD *)v13 + 1);
    v14 += *((unsigned int *)v13 + 1);
  }
  v20 = *((_DWORD *)v13 + 2);
  if ( v20 )
  {
    v21 = operator new(v20, v7, v9, v14);
    *((_QWORD *)v10 + 13) = v21;
    if ( !v21 )
    {
      v5 = 14246LL;
      WdLogSingleEntry1(6LL, 14246LL);
      v11 = L"Failed to allocate shared resource runtime data";
      goto LABEL_3;
    }
    *((_DWORD *)v10 + 28) = *((_DWORD *)v13 + 2);
    v14 += *((unsigned int *)v13 + 2);
  }
  v56 = 0;
  v22 = *((_DWORD *)a2 + 18);
  if ( !v22 )
  {
LABEL_27:
    *((_DWORD *)v10 + 33) = v22;
    v34 = *((_DWORD *)a2 + 14);
    if ( v34 )
    {
      memset(v54, 0, 0x60uLL);
      v35 = a1;
      v54[3] |= 3u;
      v54[2] = 3;
      v36 = CreateSynchronizationObjectInternal(0LL, 1, (__int64)a1, (__int64)v54, 14, v34, &v46, 0LL, 0LL);
      v5 = v36;
      if ( v36 < 0 )
      {
LABEL_29:
        WdLogSingleEntry1(3LL, v5);
        goto LABEL_38;
      }
    }
    else
    {
      v35 = a1;
    }
    if ( !*((_DWORD *)a2 + 15)
      || (v37 = DXGGLOBAL::GetGlobal(),
          v38 = DXGGLOBAL::CreateKeyedMutex(
                  v37,
                  *(_QWORD *)v14,
                  (struct _D3DKMT_CREATEKEYEDMUTEX2_FLAGS)1,
                  *((_DWORD *)a2 + 15),
                  &v45),
          v5 = v38,
          v38 >= 0) )
    {
      v48[1] = 0;
      v52 = 0;
      v49 = 0LL;
      v50 = 0LL;
      LOBYTE(v8) = 1;
      LODWORD(v44) = 0;
      LODWORD(v43) = 0;
      LODWORD(v42) = 48;
      v48[0] = 48;
      v51 = 64;
      v53 = 0LL;
      LODWORD(v5) = ObCreateObject(
                      1LL,
                      (__int64)g_pDxgkSharedAllocationObjectType,
                      (__int64)v48,
                      v8,
                      0LL,
                      v42,
                      v43,
                      v44,
                      (__int64)&v58);
      if ( (int)v5 >= 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)v10 + 16, 1u);
        v58[1].Flink = (_LIST_ENTRY *)v10;
        v58[1].Blink = (_LIST_ENTRY *)v45;
        v58[2].Flink = (_LIST_ENTRY *)v46;
        LODWORD(v58[2].Blink) = *((_DWORD *)a2 + 13);
        ADAPTER_RENDER::AddNtSharedAllocObject(v35, v58);
        goto LABEL_48;
      }
      WdLogSingleEntry1(2LL, 14371LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create shared alloc object",
        14371LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_38;
    }
    goto LABEL_29;
  }
  while ( 1 )
  {
    v47 = v14;
    v14 += 56;
    v23 = (DXGADAPTERALLOCATION_VGPU *)operator new[](0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v23 )
    {
      break;
    }
    v24 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v23);
    v27 = v24;
    if ( !v24 )
    {
      break;
    }
    v28 = v47;
    *((_DWORD *)v24 + 1) = *(_DWORD *)v47 | 0x20000;
    *((_OWORD *)v24 + 4) = *(_OWORD *)(v28 + 8);
    *((_OWORD *)v24 + 5) = *(_OWORD *)(v28 + 24);
    *((_OWORD *)v24 + 6) = *(_OWORD *)(v28 + 40);
    v29 = *((_DWORD *)v28 + 1);
    if ( v29 )
    {
      v30 = operator new(v29, v25, v26, v14);
      *((_QWORD *)v27 + 4) = v30;
      if ( !v30 )
      {
        v5 = 14276LL;
        WdLogSingleEntry1(6LL, 14276LL);
        v11 = L"Failed to allocate private driver data for DXGADAPTERALLOCATION_VGPU";
        goto LABEL_3;
      }
      v31 = v47;
      *((_DWORD *)v27 + 10) = *((_DWORD *)v47 + 1);
      v14 += *((unsigned int *)v31 + 1);
    }
    v32 = (DXGADAPTERALLOCATION_VGPU *)((char *)v27 + 48);
    v33 = (struct DXGSHAREDRESOURCE **)*((_QWORD *)v10 + 18);
    if ( *v33 != (struct DXGSHAREDRESOURCE *)((char *)v10 + 136) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v32 = (char *)v10 + 136;
    *((_QWORD *)v32 + 1) = v33;
    *v33 = v32;
    *((_QWORD *)v10 + 18) = v32;
    v22 = *((_DWORD *)a2 + 18);
    if ( ++v56 >= v22 )
    {
      goto LABEL_27;
    }
  }
  WdLogSingleEntry1(6LL, 14263LL);
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate DXGADAPTERALLOCATION_VGPU object for shared host resource",
    14263LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_48:
  *a3 = v58;
  return (unsigned int)v5;
}
