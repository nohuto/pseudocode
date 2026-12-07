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
  _UNKNOWN **v2; // rcx
  CStreamInstance *v3; // rax
  CStreamInstance *v4; // rax
  CStreamInstance *v5; // rax

  v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_17ee35be398e333f76426bebeb3cbce6_Traceguids);
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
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
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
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
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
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
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x200) != 0 && *((_BYTE *)v2 + 25) >= 4u )
  {
    WPP_SF_((__int64)v2[2], 0xBu, (__int64)&WPP_17ee35be398e333f76426bebeb3cbce6_Traceguids);
  }
}
