/*
 * XREFs of ?EnsureVmBusInterface@DXGGLOBAL@@QEAAJXZ
 * Callers:
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 *     DxgkEnsureVmBusInterface
 * Callees:
 *     ??0DXG_VMBUS_CHANNEL_BASE@@QEAA@W4DXGKVMB_COMMANDCHANNELTYPE@@@Z
 *     ??_GDXG_GUEST_GLOBAL_VMBUS@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateGpadlFromMdl@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAU_MDL@@PEAI@Z
 *     ?EnsureVmBusChannel@DXG_GUEST_GLOBAL_VMBUS@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::EnsureVmBusInterface(DXGGLOBAL *this)
{
  unsigned __int64 *v1; // rbp
  char v3; // r15
  PVOID v4; // rcx
  __int64 v5; // rcx
  PMDL PagesForMdl; // rax
  struct _MDL **v7; // r14
  __int64 v8; // rsi
  const wchar_t *v9; // r9
  unsigned int v10; // esi
  PVOID MappedSystemVa; // rax
  int v12; // eax
  __int64 v13; // r12
  const wchar_t *v14; // r9
  __int64 v15; // r13
  int GpadlFromMdl; // eax
  _QWORD *v17; // rcx

  v1 = (unsigned __int64 *)((char *)this + 456);
  v3 = 0;
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 57);
  if ( *((_QWORD *)this + 214) )
  {
    v7 = (struct _MDL **)((char *)this + 1752);
  }
  else
  {
    v3 = 1;
    v4 = operator new[](0x48uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v4 )
    {
      *((_QWORD *)this + 214) = 0LL;
      v7 = (struct _MDL **)((char *)this + 1752);
      v10 = -1073741801;
      goto LABEL_19;
    }
    DXG_VMBUS_CHANNEL_BASE::DXG_VMBUS_CHANNEL_BASE((__int64)v4, 2);
    *((_QWORD *)this + 214) = v5;
    PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, 0x808uLL, MmNonCached, 0);
    v7 = (struct _MDL **)((char *)this + 1752);
    *((_QWORD *)this + 219) = PagesForMdl;
    if ( !PagesForMdl )
    {
      v8 = 5747LL;
      WdLogSingleEntry1(2LL, 5747LL);
      v9 = L"MmAllocatePagesForMdlEx failed";
LABEL_5:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
      v10 = -1073741801;
      goto LABEL_19;
    }
    if ( (PagesForMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = PagesForMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    *((_QWORD *)this + 218) = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v8 = 5754LL;
      WdLogSingleEntry1(2LL, 5754LL);
      v9 = L"MmGetSystemAddressForMdlSafe failed";
      goto LABEL_5;
    }
  }
  v12 = DXG_GUEST_GLOBAL_VMBUS::EnsureVmBusChannel(*((struct _KTHREAD ***)this + 214));
  v10 = v12;
  if ( v12 >= 0 )
  {
    if ( *((_DWORD *)this + 435) )
    {
      goto LABEL_23;
    }
    GpadlFromMdl = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromMdl(
                     *((struct _KTHREAD ***)this + 214),
                     *v7,
                     (unsigned int *)this + 435);
    v10 = GpadlFromMdl;
    if ( GpadlFromMdl >= 0 )
    {
      goto LABEL_23;
    }
    v15 = 5784LL;
    v13 = GpadlFromMdl;
    WdLogSingleEntry2(2LL, GpadlFromMdl, 5784LL);
    v14 = L"CreateGpadlFromMdl failed: 0x%I64x";
  }
  else
  {
    v13 = v12;
    WdLogSingleEntry1(2LL, v12);
    v14 = L"Failed to create global VM bus channel, returning 0x%I64x";
    v15 = 0LL;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v13, v15, 0LL, 0LL, 0LL);
  if ( !v3 )
  {
    goto LABEL_23;
  }
LABEL_19:
  if ( *v7 )
  {
    MmFreePagesFromMdl(*v7);
    *((_QWORD *)this + 218) = 0LL;
    *v7 = 0LL;
  }
  v17 = (_QWORD *)*((_QWORD *)this + 214);
  if ( v17 )
  {
    DXG_GUEST_GLOBAL_VMBUS::`scalar deleting destructor'(v17);
    *((_QWORD *)this + 214) = 0LL;
  }
LABEL_23:
  v1[1] = 0LL;
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
  return v10;
}
