/*
 * XREFs of ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18030B5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x1803085E8 (wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___.c)
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x18030BA48 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::LoadImageW(ComponentUIHostedActivationManager *this)
{
  char *v1; // rsi
  int v3; // edi
  __int64 v4; // rdx
  struct tagRECT v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = (char *)this - 96;
  v6 = (struct tagRECT)*((_OWORD *)this + 4);
  v3 = ComponentUIHostedActivationManager::ResizeSplashScreen(
         (ComponentUIHostedActivationManager *)((char *)this - 96),
         &v6);
  if ( v3 < 0 )
  {
    v4 = 600LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !*((_QWORD *)this + 33) )
  {
    v8 = v1;
    *(_QWORD *)&v6.right = &v8;
    *(_QWORD *)&v6.left = v1;
    v3 = wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___(&v6);
    if ( v3 < 0 )
    {
      v4 = 621LL;
      goto LABEL_3;
    }
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 128LL))(
         *((_QWORD *)this + 15),
         *((_QWORD *)this + 33),
         0LL,
         0LL);
  if ( v3 < 0 )
  {
    v4 = 625LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 48LL))(*((_QWORD *)this + 33));
  return 0LL;
}
