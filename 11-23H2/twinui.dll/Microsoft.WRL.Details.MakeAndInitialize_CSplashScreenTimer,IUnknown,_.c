/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CSplashScreenTimer@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenTimer,IUnknown,>(_QWORD *a1)
{
  volatile int *v2; // rax
  volatile int *v4; // rax
  volatile int *v5; // rbx
  volatile int *v6; // rdx
  unsigned int v7; // edi
  volatile int *v8; // [rsp+40h] [rbp+8h] BYREF
  volatile int *v9; // [rsp+48h] [rbp+10h]
  volatile int *v10; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (volatile int *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  v9 = v2;
  if ( v2 )
  {
    v10 = v2;
    v4 = (volatile int *)CSplashScreenTimer::CSplashScreenTimer((CSplashScreenTimer *)v2);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(&v8, v4);
    v5 = v8;
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>>(
           (__int64)(v8 + 4),
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    if ( v5 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::Release(
        (__int64)(v5 + 4),
        v6);
    }
    return v7;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v8);
    return 2147942414LL;
  }
}
