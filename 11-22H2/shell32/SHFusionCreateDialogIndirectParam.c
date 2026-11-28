/*
 * XREFs of SHFusionCreateDialogIndirectParam @ 0x180164868
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800362FC (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     DelayLoadCC @ 0x1800B1308 (DelayLoadCC.c)
 *     SHActivateContext @ 0x1800B13B0 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800B35C0 (SHDeactivateContext.c)
 */

HWND __fastcall SHFusionCreateDialogIndirectParam(
        HINSTANCE hInstance,
        LPCDLGTEMPLATEW lpTemplate,
        HWND hWndParent,
        __int64 a4,
        LPARAM dwInitParam)
{
  HWND DialogIndirectParamW; // rbx
  ULONG_PTR ulCookie; // [rsp+58h] [rbp+20h] BYREF

  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie) )
    return 0LL;
  if ( g_hActCtx != (HANDLE)-3LL )
    DelayLoadCC();
  DialogIndirectParamW = CreateDialogIndirectParamW(
                           hInstance,
                           lpTemplate,
                           hWndParent,
                           (DLGPROC)CProgressDialogUI::DialogProc,
                           dwInitParam);
  SHDeactivateContext(ulCookie);
  return DialogIndirectParamW;
}
