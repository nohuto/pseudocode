/*
 * XREFs of ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x18000C0FC
 * Callers:
 *     ?LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x18000C080 (-LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ??0JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAA@XZ @ 0x18000C1B0 (--0JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x18000C258 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000F4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AF7EC (--1-$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::StartScreen::JumpListBrokered,Windows::Internal::UI::StartScreen::JumpListBrokered,>(
        volatile signed __int64 **a1)
{
  Windows::Internal::UI::StartScreen::JumpListBrokered *v2; // rax
  volatile signed __int64 *v3; // rbx
  volatile int *v4; // rdx
  int v5; // edi
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  Windows::Internal::UI::StartScreen::JumpListBrokered *v9; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int64 *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (Windows::Internal::UI::StartScreen::JumpListBrokered *)operator new(
                                                                 0x58uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
LABEL_13:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
    return (unsigned int)v5;
  }
  v3 = (volatile signed __int64 *)Windows::Internal::UI::StartScreen::JumpListBrokered::JumpListBrokered(v2);
  v10 = v3;
  v9 = 0LL;
  v5 = Windows::Internal::UI::StartScreen::JumpListBrokered::RuntimeClassInitialize((Windows::Internal::UI::StartScreen::JumpListBrokered *)v3);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::~ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>(&v10);
    goto LABEL_13;
  }
  if ( v3 )
  {
    v6 = *((_QWORD *)v3 + 7);
    while ( v6 >= 0 )
    {
      if ( (_DWORD)v6 != 0x7FFFFFFF )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64(v3 + 7, v6 + 1, v6);
        if ( v7 != v6 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v6 + 16), v4);
  }
LABEL_8:
  *a1 = v3;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(v3);
  return 0LL;
}
