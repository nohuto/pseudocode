/*
 * XREFs of ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000B4E4
 * Callers:
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18000B0C0 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ @ 0x1802C1D2C (-_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v5);
  }
  return a1;
}
