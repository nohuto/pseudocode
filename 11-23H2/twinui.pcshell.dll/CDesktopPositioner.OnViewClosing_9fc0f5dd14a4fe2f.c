/*
 * XREFs of ?OnViewClosing@CDesktopPositioner@@WBA@EAAJPEAUIApplicationView@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewClosing@CDesktopPositioner@@UEAAJPEAUIApplicationView@@H@Z
 */

__int64 __fastcall CDesktopPositioner::OnViewClosing(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3)
{
  return CDesktopPositioner::OnViewClosing((CDesktopPositioner *)(a1 - 16), a2, a3);
}
