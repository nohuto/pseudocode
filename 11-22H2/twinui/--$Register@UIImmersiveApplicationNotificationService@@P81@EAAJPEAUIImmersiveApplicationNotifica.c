/*
 * XREFs of ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x1802206CC
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x180221150 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IImmersiveApplicationNotificationService@@$BBI@AA @ 0x1800E5AA0 (--_9IImmersiveApplicationNotificationService@@$BBI@AA.c)
 *     ??$?4V_lambda_7e82efddac20b352163ffdc2cf70c035_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_7e82efddac20b352163ffdc2cf70c035_@@@Z @ 0x1802204A8 (--$-4V_lambda_7e82efddac20b352163ffdc2cf70c035_@@X@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV.c)
 */

__int64 SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 120) )
  {
    v5 = -2147019873;
    v6 = 41LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\inc\\SmartCookie.h",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 =  IImmersiveApplicationNotificationService::`vcall'{24,{flat}}(a2);
  if ( v5 < 0 )
  {
    v6 = 42LL;
    goto LABEL_3;
  }
  v10 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)va);
  v8[0] = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
  v8[1] = (__int64) IImmersiveApplicationNotificationService::`vcall'{32,{flat}};
  wistd::function<long (unsigned long)>::operator=<_lambda_7e82efddac20b352163ffdc2cf70c035_,void>((_QWORD *)a1, v8);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)va);
  return 0LL;
}
