/*
 * XREFs of ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x18038AE60
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18038B3D0 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0MiracastDeviceChallenge@@QEAA@XZ @ 0x18038B034 (--0MiracastDeviceChallenge@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x18038D1DC (-RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator *>(
        _QWORD *a1,
        const unsigned __int16 *a2,
        _QWORD *a3)
{
  MiracastDeviceChallenge *v6; // rax
  int v7; // edi
  MiracastDeviceChallenge *v8; // rbx

  *a1 = 0LL;
  v6 = (MiracastDeviceChallenge *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = MiracastDeviceChallenge::MiracastDeviceChallenge(v6);
    v7 = MiracastDeviceChallenge::RuntimeClassInitialize(
           v8,
           a2,
           (struct IMiracastDeviceChallengeListener *)((*a3 + 16LL) & -(__int64)(*a3 != 0LL)));
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(MiracastDeviceChallenge *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_d48b69c0_e3c8_46de_a04d_33f95bf5426d,
             a1);
    if ( v8 )
      (*(void (__fastcall **)(MiracastDeviceChallenge *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
