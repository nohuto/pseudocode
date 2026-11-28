/*
 * XREFs of ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x18038B210
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x18038B648 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x18038B7C8 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x18038BBA8 (-HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(
        AvailableMiracastDeviceEnumerator *this)
{
  unsigned __int64 v2; // rbp
  char v3; // di
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( *((_BYTE *)this + 120) && !*((_BYTE *)this + 168) )
  {
    v2 = 0LL;
    v3 = 1;
    if ( *((_QWORD *)this + 18) )
    {
      v4 = 0LL;
      while ( 1 )
      {
        v5 = *((_QWORD *)this + 17);
        if ( *(_BYTE *)(v4 + v5 + 16) )
        {
          v6 = *(_QWORD *)(v4 + v5 + 8);
          if ( v6 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6) )
              break;
            v7 = *(_QWORD *)(v4 + *((_QWORD *)this + 17) + 8);
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7) == 1 )
              break;
          }
        }
        ++v2;
        v4 += 24LL;
        if ( v2 >= *((_QWORD *)this + 18) )
          goto LABEL_10;
      }
      v3 = 0;
    }
    else
    {
LABEL_10:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13));
    }
    *((_BYTE *)this + 168) = v3;
  }
}
