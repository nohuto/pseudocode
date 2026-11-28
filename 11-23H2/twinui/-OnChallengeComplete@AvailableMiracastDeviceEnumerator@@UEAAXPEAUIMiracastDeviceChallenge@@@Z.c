/*
 * XREFs of ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z @ 0x180386BF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_SD @ 0x180387304 (WPP_SF_SD_ea_180387304.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::OnChallengeComplete(
        AvailableMiracastDeviceEnumerator *this,
        struct IMiracastDeviceChallenge *a2)
{
  char v4; // bl
  int v5; // eax
  int v6; // edx
  int v7; // r8d
  int v8; // ebx
  const WCHAR *v9; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = (*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 48LL))(a2);
    v5 = (*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 40LL))(a2);
    WPP_SF_SD(*((_QWORD *)WPP_GLOBAL_Control + 12), v6, v7, v5, v4);
  }
  v8 = (*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 48LL))(a2);
  v9 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 40LL))(a2);
  AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete((__int64)this - 16, v9, v8);
}
