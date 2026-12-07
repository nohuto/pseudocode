/*
 * XREFs of ?FxMdlAllocateDebug@@YAPEAU_MDL@@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@PEAXKEE2@Z
 * Callers:
 *     ?GetDeviceControlOutputMdl@FxRequest@@QEAAJPEAPEAU_MDL@@@Z
 *     ?GetMdl@FxRequest@@QEAAJPEAPEAU_MDL@@@Z
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?ProbeAndLockForRead@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?ProbeAndLockForWrite@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 * Callees:
 *     <none>
 */

PMDL __fastcall FxMdlAllocateDebug(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        FxObject *Owner,
        void *VirtualAddress,
        ULONG Length,
        unsigned __int8 ChargeQuota,
        BOOLEAN CallersAddress,
        void *FxDriverGlobals_0)
{
  FxDriverGlobalsDebugExtension *DebugExtension; // rax
  unsigned __int64 *p_AllocatedMdlsLock; // rsi
  FxAllocatedMdls **p_Next; // rdi
  FxAllocatedMdls *p_AllocatedMdls; // rbx
  PMDL v15; // rbp
  KIRQL v16; // r14
  FxAllocatedMdls *Pool2; // rax
  __int64 v18; // rdi
  FxAllocatedMdls *v19; // rax
  PMDL Mdl; // rax
  __int64 v21; // r8

  DebugExtension = FxDriverGlobals->DebugExtension;
  if ( !DebugExtension )
  {
    return IoAllocateMdl(VirtualAddress, Length, 0, CallersAddress, 0LL);
  }
  p_AllocatedMdlsLock = &DebugExtension->AllocatedMdlsLock;
  p_Next = 0LL;
  p_AllocatedMdls = &DebugExtension->AllocatedMdls;
  v15 = 0LL;
  v16 = KeAcquireSpinLockRaiseToDpc(&DebugExtension->AllocatedMdlsLock);
  while ( p_AllocatedMdls )
  {
    if ( p_AllocatedMdls->Count != 16 )
    {
      goto LABEL_9;
    }
    p_Next = &p_AllocatedMdls->Next;
    p_AllocatedMdls = p_AllocatedMdls->Next;
  }
  Pool2 = (FxAllocatedMdls *)ExAllocatePool2(0x40uLL, 0x190uLL, FxDriverGlobals->Tag);
  p_AllocatedMdls = Pool2;
  if ( !Pool2 )
  {
    KeReleaseSpinLock(p_AllocatedMdlsLock, v16);
    return 0LL;
  }
  *p_Next = Pool2;
LABEL_9:
  v18 = 0LL;
  v19 = p_AllocatedMdls;
  while ( v19->Info[0].Mdl )
  {
    v18 = (unsigned int)(v18 + 1);
    v19 = (FxAllocatedMdls *)((char *)v19 + 24);
    if ( (unsigned int)v18 >= 0x10 )
    {
      goto LABEL_15;
    }
  }
  Mdl = IoAllocateMdl(VirtualAddress, Length, 0, CallersAddress, 0LL);
  v15 = Mdl;
  if ( Mdl )
  {
    v21 = v18;
    p_AllocatedMdls->Info[v21].Mdl = Mdl;
    p_AllocatedMdls->Info[v21].Owner = Owner;
    p_AllocatedMdls->Info[v21].Caller = FxDriverGlobals_0;
    ++p_AllocatedMdls->Count;
  }
LABEL_15:
  KeReleaseSpinLock(p_AllocatedMdlsLock, v16);
  return v15;
}
