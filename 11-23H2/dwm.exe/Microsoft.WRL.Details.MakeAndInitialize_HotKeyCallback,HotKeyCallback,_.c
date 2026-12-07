/*
 * XREFs of ??$MakeAndInitialize@VHotKeyCallback@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVHotKeyCallback@@@Z
 * Callers:
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 * Callees:
 *     ??0HotKeyCallback@@QEAA@XZ
 *     ??1?$ComPtr@VHotKeyCallback@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VHotKeyCallback@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIHotKeyClientOwner@Text@Internal@UI@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@HotKeyCallback@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HotKeyCallback,HotKeyCallback,>(__int64 *a1)
{
  void *v2; // rax
  int v3; // esi
  HotKeyCallback *v4; // rax
  __int64 v5; // rbx
  volatile int *v6; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  HotKeyCallback *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<HotKeyCallback>::~MakeAllocator<HotKeyCallback>(&v10);
    return (unsigned int)v3;
  }
  v4 = HotKeyCallback::HotKeyCallback((HotKeyCallback *)v2);
  v10 = 0LL;
  v5 = (__int64)v4;
  v11 = v4;
  v3 = HotKeyCallback::RuntimeClassInitialize(v4);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<HotKeyCallback>::~ComPtr<HotKeyCallback>((__int64 *)&v11);
    goto LABEL_5;
  }
  if ( v5 )
  {
    v8 = *(_QWORD *)(v5 + 24);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 24), v8 + 1, v8);
        if ( v9 != v8 )
        {
          continue;
        }
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v8 + 16), v6);
LABEL_13:
    *a1 = v5;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::UI::Internal::Text::IHotKeyClientOwner>::Release(v5);
  }
  else
  {
    *a1 = 0LL;
  }
  return 0LL;
}
