/*
 * XREFs of ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180016E34
 * Callers:
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180016EE0 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ @ 0x1802D93EC (-_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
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
