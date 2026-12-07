/*
 * XREFs of ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z
 * Callers:
 *     ?LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z
 * Callees:
 *     ??0JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAA@XZ
 *     ??1?$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::StartScreen::JumpListBrokered,Windows::Internal::UI::StartScreen::JumpListBrokered,>(
        Windows::Internal::UI::StartScreen::JumpListBrokered **a1)
{
  Windows::Internal::UI::StartScreen::JumpListBrokered *v2; // rax
  Windows::Internal::UI::StartScreen::JumpListBrokered *v3; // rbx
  unsigned __int16 **v4; // rdx
  volatile int *v5; // rdx
  int v6; // edi
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  Windows::Internal::UI::StartScreen::JumpListBrokered *v10; // [rsp+30h] [rbp+8h] BYREF
  Windows::Internal::UI::StartScreen::JumpListBrokered *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (Windows::Internal::UI::StartScreen::JumpListBrokered *)operator new(
                                                                 0x58uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( !v2 )
  {
    v6 = -2147024882;
LABEL_13:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v10);
    return (unsigned int)v6;
  }
  v3 = Windows::Internal::UI::StartScreen::JumpListBrokered::JumpListBrokered(v2);
  v11 = v3;
  v10 = 0LL;
  v6 = Windows::Internal::UI::StartScreen::JumpListBrokered::RuntimeClassInitialize((HSTRING *)v3, v4);
  if ( v6 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::~ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>((__int64 *)&v11);
    goto LABEL_13;
  }
  if ( v3 )
  {
    v7 = *((_QWORD *)v3 + 7);
    while ( v7 >= 0 )
    {
      if ( (_DWORD)v7 != 0x7FFFFFFF )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)v3 + 7, v7 + 1, v7);
        if ( v8 != v7 )
        {
          continue;
        }
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v7 + 16), v5);
  }
LABEL_8:
  *a1 = v3;
  if ( v3 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release((__int64)v3);
  }
  return 0LL;
}
