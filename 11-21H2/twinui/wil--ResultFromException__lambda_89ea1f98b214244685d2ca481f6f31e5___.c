/*
 * XREFs of wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___ @ 0x1800BA690
 * Callers:
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::operator() @ 0x1800BA8F0 (_lambda_841a6e6400368edc84ed65e73b42ce27_--operator().c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1803C7EAC (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // rax
  int SplashScreenImageWithWindow; // eax
  wil *v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v2 = *(_QWORD *)(a1 + 24);
    v3 = **(_DWORD **)(a1 + 16);
    v4 = (*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 8) + 8LL))(**(_QWORD **)(a1 + 8));
    SplashScreenImageWithWindow = LoadSplashScreenImageWithWindow(**(_QWORD **)a1, v4, v3, v2);
    v6 = retaddr;
    if ( SplashScreenImageWithWindow < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF6,
        (unsigned int)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
        (const char *)(unsigned int)SplashScreenImageWithWindow,
        v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v6);
  }
  return result;
}
