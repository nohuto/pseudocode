/*
 * XREFs of ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCGlobalRudeWindowManager@@@Z @ 0x18004B2B0
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800209D0 (-SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?4V_lambda_d4a65c5d6fb833b39b01b3bd48e14025_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_d4a65c5d6fb833b39b01b3bd48e14025_@@@Z @ 0x18004B7B4 (--$-4V_lambda_d4a65c5d6fb833b39b01b3bd48e14025_@@X@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IImmersiveShellHookService@@$BBI@AA @ 0x1800DFB50 (--_9IImmersiveShellHookService@@$BBI@AA.c)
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
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = a4;
  if ( *(_DWORD *)(a1 + 120) )
  {
    v9 = -2147019873;
    v11 = 41LL;
  }
  else
  {
    v12 = a1 + 120;
    v9 =  IImmersiveShellHookService::`vcall'{24,{flat}}(a2, &unk_1804957D0, 7LL, (a7 + 96) & -(__int64)(a7 != 0));
    if ( v9 >= 0 )
    {
      v15 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
      v13[0] = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v13);
      v13[1] = (__int64) IImmersiveShellHookService::`vcall'{32,{flat}};
      wistd::function<long (unsigned long)>::operator=<_lambda_d4a65c5d6fb833b39b01b3bd48e14025_,void>(a1, v13);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v13);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v15);
      return 0LL;
    }
    v11 = 42LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\inc\\SmartCookie.h",
    (const char *)(unsigned int)v9,
    v12);
  return (unsigned int)v9;
}
