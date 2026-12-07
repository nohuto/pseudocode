/*
 * XREFs of ?AllocateTagTracker@FxObject@@IEAAXG@Z
 * Callers:
 *     ??0FxMemoryBuffer@@QEAA@PEAU_FX_DRIVER_GLOBALS@@_K@Z
 *     ??0FxMemoryBufferFromLookaside@@IEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxLookasideList@@_KG@Z
 *     ??0FxMemoryObject@@IEAA@PEAU_FX_DRIVER_GLOBALS@@G_K@Z
 *     ??0FxUsbUrb@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAUUSBD_HANDLE__@@PEAX_K@Z
 *     ?Allocate@FxNPagedLookasideList@@UEAAJPEAPEAVFxMemoryObject@@@Z
 *     ?Vf_VerifyConstruct@FxObject@@AEAAXPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     imp_WdfMemoryCreatePreallocated
 * Callees:
 *     ?CreateAndInitialize@FxTagTracker@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@W4FxTagTrackerType@@EPEAVFxObject@@PEAX@Z
 */

void __fastcall FxObject::AllocateTagTracker(FxObject *this, unsigned __int16 Type)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  unsigned int v5; // r8d
  FxDriverGlobalsDebugExtension *DebugExtension; // rcx
  FxObjectDebugInfo *ObjectDebugInfo; // rcx

  m_Globals = this->m_Globals;
  v5 = 0;
  DebugExtension = m_Globals->DebugExtension;
  if ( DebugExtension )
  {
    if ( m_Globals->FxVerifyTagTrackingEnabled )
    {
      ObjectDebugInfo = DebugExtension->ObjectDebugInfo;
      if ( ObjectDebugInfo )
      {
        while ( v5 < FxObjectsInfoCount )
        {
          if ( Type == ObjectDebugInfo[v5].ObjectType )
          {
            if ( (ObjectDebugInfo[v5].u.DebugFlags & 1) != 0 )
            {
              FxTagTracker::CreateAndInitialize(
                (FxTagTracker **)&this[-1].m_SpinLock.m_Lock,
                m_Globals,
                FxTagTrackerTypeHandle,
                0,
                this);
              this->m_ObjectFlags |= 0x200u;
            }
            return;
          }
          if ( Type <= FxObjectsInfo[v5].ObjectType )
          {
            return;
          }
          ++v5;
        }
      }
    }
  }
}
