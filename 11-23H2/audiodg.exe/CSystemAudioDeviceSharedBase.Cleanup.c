/*
 * XREFs of ?Cleanup@CSystemAudioDeviceSharedBase@@MEAAXXZ
 * Callers:
 *     ??1CSystemAudioDeviceShared@@UEAA@XZ
 *     ??1CSystemAudioDeviceSharedBase@@UEAA@XZ
 *     ?Cleanup@CSystemAudioDeviceOffloadGraph@@MEAAXXZ
 *     wil::details::lambda_call__lambda_8116e228c464d674522700d2485c4173___::_lambda_call__lambda_8116e228c464d674522700d2485c4173___
 * Callees:
 *     ?Cleanup@CSystemAudioDeviceBase@@MEAAXXZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Remove@CSystemAudioDeviceCollection@@SAXPEAVCSystemAudioDeviceBase@@@Z
 *     ?SetGraphState@CSystemAudioDeviceSharedBase@@IEAAJW4GRAPH_STATE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSystemAudioDeviceSharedBase::Cleanup(CSystemAudioDeviceSharedBase *this)
{
  __int64 v2; // rdx
  _UNKNOWN **v3; // rcx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  ActivityId = *(GUID *)((char *)this + 248);
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids);
  }
  if ( *((_DWORD *)this + 85) )
  {
    CSystemAudioDeviceCollection::Remove(this);
    *((_DWORD *)this + 85) = 0;
  }
  CSystemAudioDeviceBase::Cleanup((__int64 **)this);
  if ( !*((_QWORD *)this + 41) )
  {
    goto LABEL_25;
  }
  if ( !*((_DWORD *)this + 84) )
  {
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids);
  }
  if ( (int)CSystemAudioDeviceSharedBase::SetGraphState((unsigned __int64)this, 0) >= 0 )
  {
    goto LABEL_18;
  }
  v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids);
LABEL_18:
    v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v2 = *((_QWORD *)this + 41);
  if ( v2 )
  {
    *((_QWORD *)this + 41) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)v3 + 7) & 0x200) == 0 || *((_BYTE *)v3 + 25) < 4u )
    {
LABEL_26:
      if ( v3 != &WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x200) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      {
        WPP_SF_((__int64)v3[2], 0xFu, (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids);
      }
      goto LABEL_30;
    }
    WPP_SF_((__int64)v3[2], 0xEu, (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids);
LABEL_25:
    v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_26;
  }
LABEL_30:
  PublishDeviceGraphWnfState((__int64)v3, v2);
  EtwEventActivityIdControl(4u, &ActivityId);
}
