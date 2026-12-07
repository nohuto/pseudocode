/*
 * XREFs of ?MapGpuVirtualAddressToAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall MapGpuVirtualAddressToAllocation(struct ADAPTER_RENDER *a1, struct DXGALLOCATION *a2)
{
  DXGADAPTER *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  int v10; // ebx
  __int64 v12; // r15
  int v13; // r14d
  int v14; // ebp
  __int64 v15; // rsi
  struct DXGPROCESS *Current; // rax
  int v17; // eax
  __int64 v18; // rbx
  const wchar_t *v19; // r9
  struct DXGPROCESS *v20; // rax
  int v21; // [rsp+20h] [rbp-D8h]
  struct D3DDDI_MAPGPUVIRTUALADDRESS v22; // [rsp+50h] [rbp-A8h] BYREF

  memset(&v22, 0, sizeof(v22));
  v4 = (DXGADAPTER *)*((_QWORD *)a1 + 2);
  v22.Protection.Value = 1LL;
  if ( DXGADAPTER::ReplicateGdiContent(v4, v5) )
  {
    v12 = *((_QWORD *)a2 + 5);
    v13 = 0;
    v14 = 0;
    v15 = *(_QWORD *)(v12 + 24);
    while ( v15 )
    {
      if ( *(_BYTE *)(*((_QWORD *)a1 + 2) + 209LL) )
      {
        Current = DXGPROCESS::GetCurrent(v7, v6);
        v17 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)a1 + 2) + 4472LL),
                *((_DWORD *)Current + 126),
                *(const struct DXGDEVICE **)(v12 + 8),
                0,
                *(_DWORD *)(v15 + 20),
                &v22);
      }
      else
      {
        LOBYTE(v21) = 0;
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct D3DDDI_MAPGPUVIRTUALADDRESS *, int, int))(*(_QWORD *)(*((_QWORD *)a1 + 95) + 8LL) + 792LL))(
                *((_QWORD *)a1 + 96),
                0LL,
                *(_QWORD *)(v15 + 24),
                &v22,
                v21,
                (*(_DWORD *)(v15 + 72) >> 12) & 0x3F);
      }
      v10 = v17;
      if ( v17 < 0 )
      {
        goto LABEL_19;
      }
      v22.BaseAddress = v22.VirtualAddress;
      v7 = (*(_DWORD *)(v15 + 72) >> 12) & 0x3F;
      v6 = (unsigned int)(1 << ((*(_DWORD *)(v15 + 72) >> 12) & 0x3F));
      if ( ((unsigned int)v6 & v13) != 0 )
      {
        v18 = 1741LL;
        WdLogSingleEntry1(2LL, 1741LL);
        v19 = L"For GDI replication a resource should have only one allocation per physical adapter";
        goto LABEL_17;
      }
      v15 = *(_QWORD *)(v15 + 64);
      v13 |= v6;
      ++v14;
    }
    if ( v14 == *(_DWORD *)(*((_QWORD *)a1 + 2) + 288LL) )
    {
      return 0LL;
    }
    v18 = 1750LL;
    WdLogSingleEntry1(2LL, 1750LL);
    v19 = L"For GDI replication a resource must have one allocation per physical adapter";
LABEL_17:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)-1073741811;
  }
  else
  {
    v8 = *((_QWORD *)a1 + 2);
    if ( *(_BYTE *)(v8 + 209) )
    {
      v20 = DXGPROCESS::GetCurrent(v7, v6);
      v9 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
             (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)a1 + 2) + 4472LL),
             *((_DWORD *)v20 + 126),
             *(const struct DXGDEVICE **)(*((_QWORD *)a2 + 5) + 8LL),
             0,
             *((_DWORD *)a2 + 5),
             &v22);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct D3DDDI_MAPGPUVIRTUALADDRESS *, _BYTE, _DWORD))(*(_QWORD *)(*((_QWORD *)a1 + 95) + 8LL) + 792LL))(
             *((_QWORD *)a1 + 96),
             0LL,
             *((_QWORD *)a2 + 3),
             &v22,
             0,
             *(_DWORD *)(v8 + 2948));
    }
    v10 = v9;
    if ( v9 >= 0 )
    {
      return 0LL;
    }
LABEL_19:
    WdLogSingleEntry1(3LL, v10);
  }
  return (unsigned int)v10;
}
