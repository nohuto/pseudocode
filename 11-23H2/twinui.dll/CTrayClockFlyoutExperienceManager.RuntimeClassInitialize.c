/*
 * XREFs of ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     BaseTrayFlyoutExperienceManager_CreateInstanceWithTest
 */

__int64 __fastcall CTrayClockFlyoutExperienceManager::RuntimeClassInitialize(
        CTrayClockFlyoutExperienceManager *this,
        struct IServiceProvider *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  int InstanceWithTest; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  InstanceWithTest = BaseTrayFlyoutExperienceManager_CreateInstanceWithTest((__int64)a2, v4, v5, v2);
  v7 = 0LL;
  v8 = InstanceWithTest;
  if ( InstanceWithTest >= 0 )
  {
    do
    {
      *(_BYTE *)(*v2 + v7++ + 464) = 1;
    }
    while ( v7 < 2 );
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      38LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\trayclockflyoutexperience.cpp",
      (const char *)(unsigned int)InstanceWithTest);
    return v8;
  }
}
