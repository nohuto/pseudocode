/*
 * XREFs of ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCompactOverlayManager@@@Z @ 0x1801A9100
 * Callers:
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x18008B0D0 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IImmersiveShellHookService@@$BBI@AA @ 0x1800DF4D0 (--_9IImmersiveShellHookService@@$BBI@AA.c)
 *     ??$?4V_lambda_ceb248d1c1845832083c32fc32366ac8_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_ceb248d1c1845832083c32fc32366ac8_@@@Z @ 0x1801A90A4 (--$-4V_lambda_ceb248d1c1845832083c32fc32366ac8_@@X@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV.c)
 */

__int64 __fastcall SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CompactOverlayManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = a4;
  if ( *(_DWORD *)(a1 + 120) )
  {
    v6 = -2147019873;
    v7 = 41LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\inc\\SmartCookie.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 =  IImmersiveShellHookService::`vcall'{24,{flat}}(a2);
  if ( v6 < 0 )
  {
    v7 = 42LL;
    goto LABEL_3;
  }
  v11 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
  v9[0] = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
  v9[1] = (__int64) IImmersiveShellHookService::`vcall'{32,{flat}};
  wistd::function<long (unsigned long)>::operator=<_lambda_ceb248d1c1845832083c32fc32366ac8_,void>((_QWORD *)a1, v9);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v9);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
  return 0LL;
}
