/*
 * XREFs of ?LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x18000C080
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x18000C0FC (--$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AFD5C (--1-$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::LoadCurrent(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        HSTRING *a2,
        struct Windows::Internal::UI::StartScreen::IJumpListBrokered **a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  v11 = 0LL;
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::StartScreen::JumpListBrokered,Windows::Internal::UI::StartScreen::JumpListBrokered,>(&v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 69LL;
  }
  else
  {
    v5 = WindowsDuplicateString(*(HSTRING *)(v11 + 80), a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *a3 = (struct Windows::Internal::UI::StartScreen::IJumpListBrokered *)v11;
      return 0LL;
    }
    v8 = 71LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5,
    v9);
  Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::~ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>(&v11);
  return v6;
}
