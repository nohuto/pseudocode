/*
 * XREFs of _lambda_da2275e54fc1f0666cf165c961738c3f_::operator() @ 0x18041C94C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___::Run @ 0x18041D2B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ @ 0x180232A08 (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ.c)
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18041F51C (-LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap.c)
 */

__int64 __fastcall lambda_da2275e54fc1f0666cf165c961738c3f_::operator()(__int64 a1)
{
  __int64 v2; // rax
  ImageLoaders::CDCompVisualImageLoader *v3; // rsi
  struct ID2D1Bitmap1 **v4; // rdi
  __int64 v5; // rax
  struct tagSIZE *v6; // r14
  const unsigned __int16 *v7; // rax
  int BitmapByPath; // eax
  __int64 result; // rax
  const char *v10; // r9
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 32);
  v3 = (ImageLoaders::CDCompVisualImageLoader *)(v2 + 120);
  v4 = (struct ID2D1Bitmap1 **)(v2 + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 80));
  v5 = *(_QWORD *)(a1 + 32);
  v6 = (struct tagSIZE *)(v5 + 144);
  try
  {
    v7 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 88) + 8LL))(*(_QWORD *)(v5 + 88));
    BitmapByPath = ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(v3, v7, v6, v4);
    if ( BitmapByPath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x64,
        (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)BitmapByPath,
        v11);
    result = std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x67,
             (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
             v10);
  }
  return result;
}
