/*
 * XREFs of ?get_Handler@CActivationErrorPopupCommand@@UEAAJPEAPEAUIPopupCommandHandler@@@Z @ 0x18013F820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CActivationErrorPopupCommand::get_Handler(
        CActivationErrorPopupCommand *this,
        struct IPopupCommandHandler **a2)
{
  struct IPopupCommandHandler **v2; // rbx

  v2 = (struct IPopupCommandHandler **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 2);
  *a2 = *v2;
  return 0LL;
}
