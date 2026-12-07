/*
 * XREFs of ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z
 * Callers:
 *     ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetItemPath(struct IShellItem *a1, struct IShellItem *a2, unsigned __int16 **a3)
{
  *a3 = 0LL;
  CoTaskMemFree(0LL);
  *a3 = 0LL;
  return ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a2->lpVtbl->GetDisplayName)(
           a2,
           2147647488LL,
           a3);
}
