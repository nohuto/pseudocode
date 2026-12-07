/*
 * XREFs of ?LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z
 *     ??1?$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::LoadCurrent(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        HSTRING *a2,
        HSTRING **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING *v10; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  v10 = 0LL;
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::StartScreen::JumpListBrokered,Windows::Internal::UI::StartScreen::JumpListBrokered,>((Windows::Internal::UI::StartScreen::JumpListBrokered **)&v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 69LL;
  }
  else
  {
    v5 = WindowsDuplicateString(v10[10], a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *a3 = v10;
      return 0LL;
    }
    v8 = 71LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::~ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>((__int64 *)&v10);
  return v6;
}
