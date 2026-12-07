/*
 * XREFs of ?get_Handler@CActivationErrorPopupCommand@@UEAAJPEAPEAUIPopupCommandHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CActivationErrorPopupCommand::get_Handler(
        CActivationErrorPopupCommand *this,
        struct IPopupCommandHandler **a2)
{
  struct IPopupCommandHandler **v2; // rbx

  v2 = (struct IPopupCommandHandler **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 2);
  *a2 = *v2;
  return 0LL;
}
