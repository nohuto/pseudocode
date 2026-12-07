/*
 * XREFs of ??$MakeAndInitialize@VCMMNotificationDelegator@AudioEffectsWatcher@@UIMMNotificationClient@@AEAPEBGPEAX@Details@WRL@Microsoft@@YAJPEAPEAUIMMNotificationClient@@AEAPEBG$$QEAPEAX@Z
 * Callers:
 *     ?RuntimeClassInitialize@AudioEffectsWatcher@@QEAAJPEBGKHW4DiscoverySettings@@@Z
 * Callees:
 *     ??0CMMNotificationDelegator@AudioEffectsWatcher@@QEAA@XZ
 *     ??1?$ComPtr@VCAudioStream@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CMMNotificationDelegator@AudioEffectsWatcher@@QEAAJPEBGPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AudioEffectsWatcher::CMMNotificationDelegator,IMMNotificationClient,unsigned short const * &,void *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        void **a3)
{
  void *v6; // rax
  int v7; // ebx
  wil::details **v8; // rdi
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  wil::details **v11; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v8 = (wil::details **)AudioEffectsWatcher::CMMNotificationDelegator::CMMNotificationDelegator((AudioEffectsWatcher::CMMNotificationDelegator *)v6);
    v11 = v8;
    v10 = 0LL;
    v7 = AudioEffectsWatcher::CMMNotificationDelegator::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(wil::details **, GUID *, _QWORD *))*v8)(
             v8,
             &GUID_7991eec9_7e89_4d85_8390_6c703cec60c0,
             a1);
      (*((void (__fastcall **)(wil::details **))*v8 + 2))(v8);
      return (unsigned int)v7;
    }
    Microsoft::WRL::ComPtr<CAudioStream>::~ComPtr<CAudioStream>(&v11);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v10);
  return (unsigned int)v7;
}
