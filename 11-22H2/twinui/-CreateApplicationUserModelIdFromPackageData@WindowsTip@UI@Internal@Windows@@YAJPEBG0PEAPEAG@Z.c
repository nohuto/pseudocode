/*
 * XREFs of ?CreateApplicationUserModelIdFromPackageData@WindowsTip@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x1803AC07C
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B046C (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18000FE10 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098CF8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateApplicationUserModelIdFromPackageData(
        PCWSTR packageFamilyName,
        PCWSTR packageRelativeApplicationId,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  void *v7; // rsi
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 applicationUserModelIdLength; // [rsp+50h] [rbp+18h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  *(_QWORD *)a3 = 0LL;
  v7 = CoTaskMemAlloc(0x104uLL);
  v13 = v7;
  applicationUserModelIdLength = 130;
  v8 = FormatApplicationUserModelId(
         packageFamilyName,
         packageRelativeApplicationId,
         &applicationUserModelIdLength,
         (PWSTR)v7);
  if ( v8 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1EB,
           (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
           (const char *)v8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v13);
    return v9;
  }
  else
  {
    *(_QWORD *)a3 = v7;
    return 0LL;
  }
}
