/*
 * XREFs of ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x180385E18
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803863A0 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0MiracastDeviceChallenge@@QEAA@XZ @ 0x180386000 (--0MiracastDeviceChallenge@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x180388124 (-RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator *>(
        _QWORD *a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  void *v6; // rax
  int v7; // ebx
  MiracastDeviceChallenge *v8; // rax
  __int64 v9; // rcx
  MiracastDeviceChallenge *v10; // rdi
  void *v12; // [rsp+40h] [rbp+8h] BYREF
  MiracastDeviceChallenge *v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( v6 )
  {
    v8 = MiracastDeviceChallenge::MiracastDeviceChallenge((MiracastDeviceChallenge *)v6);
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
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
  return (unsigned int)v7;
}
