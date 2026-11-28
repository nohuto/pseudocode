/*
 * XREFs of ?CreateApplicationUserModelIdFromPackageData@WindowsTip@UI@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x1803AEF44
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B3C64 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateApplicationUserModelIdFromPackageData(
        PCWSTR packageFamilyName,
        PCWSTR packageRelativeApplicationId,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned int v7; // esi
  void *v8; // rbp
  unsigned __int32 v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 applicationUserModelIdLength; // [rsp+50h] [rbp+18h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  *(_QWORD *)a3 = 0LL;
  v8 = CoTaskMemAlloc(0x104uLL);
  v13 = v8;
  applicationUserModelIdLength = 130;
  v9 = FormatApplicationUserModelId(
         packageFamilyName,
         packageRelativeApplicationId,
         &applicationUserModelIdLength,
         (PWSTR)v8);
  if ( v9 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1EB,
           (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
           (const char *)v9);
  }
  else
  {
    v13 = 0LL;
    *(_QWORD *)a3 = v8;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v13);
  return v7;
}
