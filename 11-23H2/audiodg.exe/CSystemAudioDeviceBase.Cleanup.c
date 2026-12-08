/*
 * XREFs of ?Cleanup@CSystemAudioDeviceBase@@MEAAXXZ
 * Callers:
 *     ??1CSystemAudioDeviceBase@@UEAA@XZ
 *     ?Cleanup@CSystemAudioDeviceExclusive@@MEAAXXZ
 *     ?Cleanup@CSystemAudioDeviceSharedBase@@MEAAXXZ
 * Callees:
 *     ??_GCStreamInstance@@QEAAPEAXI@Z
 *     ?RemoveHead@?$CAtlList@PEAVCStreamInstance@@V?$CElementTraits@PEAVCStreamInstance@@@ATL@@@ATL@@QEAAPEAVCStreamInstance@@XZ
 *     WPP_SF_
 */

void __fastcall CSystemAudioDeviceBase::Cleanup(__int64 **this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  CStreamInstance *v3; // rax
  CStreamInstance *v4; // rax
  CStreamInstance *v5; // rax

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_17ee35be398e333f76426bebeb3cbce6_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( this[13] )
  {
    do
    {
      v3 = (CStreamInstance *)ATL::CAtlList<CStreamInstance *,ATL::CElementTraits<CStreamInstance *>>::RemoveHead(this + 11);
      if ( v3 )
      {
        CStreamInstance::`scalar deleting destructor'(v3);
      }
    }
    while ( this[13] );
    v2 = WPP_GLOBAL_Control;
  }
  if ( this[7] )
  {
    do
    {
      v4 = (CStreamInstance *)ATL::CAtlList<CStreamInstance *,ATL::CElementTraits<CStreamInstance *>>::RemoveHead(this + 5);
      if ( v4 )
      {
        CStreamInstance::`scalar deleting destructor'(v4);
      }
    }
    while ( this[7] );
    v2 = WPP_GLOBAL_Control;
  }
  if ( this[19] )
  {
    do
    {
      v5 = (CStreamInstance *)ATL::CAtlList<CStreamInstance *,ATL::CElementTraits<CStreamInstance *>>::RemoveHead(this + 17);
      if ( v5 )
      {
        CStreamInstance::`scalar deleting destructor'(v5);
      }
    }
    while ( this[19] );
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x200) != 0 && v2->Level >= 4u )
  {
    WPP_SF_(v2->Logger, 0xBu, (__int64)&WPP_17ee35be398e333f76426bebeb3cbce6_Traceguids);
  }
}
