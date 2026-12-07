/*
 * XREFs of ?DisableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 */

__int64 __fastcall ADAPTER_RENDER::DisableIommuForDrt(ADAPTER_RENDER *this, struct SYSMM_ADAPTER *a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  unsigned __int64 *v6; // rcx
  PULONG_PTR PushLock; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock,
    (ADAPTER_RENDER *)((char *)this + 1840));
  v4 = *((_QWORD *)this + 229);
  v5 = 0;
  if ( v4 )
  {
    if ( v4 != 1 || (v5 = SysMmDisableIommu((__int64)a2, 0x10u), v5 >= 0) )
    {
      *((_QWORD *)this + 229) = v4 - 1;
    }
  }
  else
  {
    v5 = -1073741811;
  }
  if ( v9 )
  {
    v6 = PushLock;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v5;
}
