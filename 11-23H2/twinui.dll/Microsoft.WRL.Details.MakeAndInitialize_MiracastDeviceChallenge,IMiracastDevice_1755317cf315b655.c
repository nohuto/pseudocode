/*
 * XREFs of ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 * Callees:
 *     ??0MiracastDeviceChallenge@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator *>(
        _QWORD *a1,
        char *a2,
        __int64 *a3)
{
  MiracastDeviceChallenge *v6; // rax
  int v7; // ebx
  MiracastDeviceChallenge *v8; // rax
  __int64 v9; // rcx
  MiracastDeviceChallenge *v10; // rdi
  MiracastDeviceChallenge *v12; // [rsp+40h] [rbp+8h] BYREF
  MiracastDeviceChallenge *v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (MiracastDeviceChallenge *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( v6 )
  {
    v8 = MiracastDeviceChallenge::MiracastDeviceChallenge(v6);
    v9 = *a3;
    v10 = v8;
    v12 = 0LL;
    v13 = v8;
    v7 = MiracastDeviceChallenge::RuntimeClassInitialize(
           v8,
           a2,
           (struct IMiracastDeviceChallengeListener *)((v9 + 16) & -(__int64)(v9 != 0)));
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(MiracastDeviceChallenge *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_d48b69c0_e3c8_46de_a04d_33f95bf5426d,
             a1);
      (*(void (__fastcall **)(MiracastDeviceChallenge *))(*(_QWORD *)v10 + 16LL))(v10);
      return (unsigned int)v7;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v13);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v12);
  return (unsigned int)v7;
}
