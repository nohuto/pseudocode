/*
 * XREFs of ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCGlobalRudeWindowManager@@@Z @ 0x1800348B0
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180033A90 (-SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4V_lambda_84d60cad44f9fd23a7085836c49f3333_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_84d60cad44f9fd23a7085836c49f3333_@@@Z @ 0x180034E10 (--$-4V_lambda_84d60cad44f9fd23a7085836c49f3333_@@X@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??_9IImmersiveShellHookService@@$BBI@AA @ 0x1800C38A0 (--_9IImmersiveShellHookService@@$BBI@AA.c)
 */

__int64 __fastcall SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CGlobalRudeWindowManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // ebx
  __int64 v11; // rdx
  __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = a4;
  if ( *(_DWORD *)(a1 + 120) )
  {
    v9 = -2147019873;
    v11 = 41LL;
  }
  else
  {
    v9 =  IImmersiveShellHookService::`vcall'{24,{flat}}(
           a2,
           &unk_180492950,
           7LL,
           (a7 + 96) & -(__int64)(a7 != 0),
           a1 + 120);
    if ( v9 >= 0 )
    {
      v14 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
      v12[0] = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v12);
      v12[1] = (__int64) IImmersiveShellHookService::`vcall'{32,{flat}};
      wistd::function<long (unsigned long)>::operator=<_lambda_84d60cad44f9fd23a7085836c49f3333_,void>(a1, v12);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v12);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v14);
      return 0LL;
    }
    v11 = 42LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"Shell\\inc\\SmartCookie.h",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
