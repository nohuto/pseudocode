/*
 * XREFs of ?SetMinScale@CInteractionTracker@@AEAAXM@Z
 * Callers:
 *     ?ProcessSetMinScale@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETMINSCALE@@@Z
 *     ?SetMaxScale@CInteractionTracker@@AEAAXM@Z
 *     ?SetProperty@CInteractionTracker@@MEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?EnsureScaleIsGreaterThanOrEqualToMin@CInteractionTracker@@AEAAXXZ
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?SetMaxScale@CInteractionTracker@@AEAAXM@Z
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTracker::SetMinScale(CInteractionTracker *this, float a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  CInteractionTracker *v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  if ( *((float *)this + 35) != a2 )
  {
    *((float *)this + 35) = a2;
    CInteractionTracker::EnsureScaleIsGreaterThanOrEqualToMin(this);
    CInteractionTracker::SetMaxScale(this, fmaxf(*((float *)this + 35), *((float *)this + 36)));
    CResource::InvalidateAnimationSources(this, 29);
    if ( (unsigned int)dword_1803E37D0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1803E37D0, 2LL) )
      {
        v7 = *((_DWORD *)this + 35);
        v6 = this;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v3,
          byte_180380DC6,
          v4,
          v5,
          (__int64)&v6,
          (__int64)&v7);
      }
    }
  }
}
