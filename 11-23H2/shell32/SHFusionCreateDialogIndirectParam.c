/*
 * XREFs of SHFusionCreateDialogIndirectParam @ 0x180164D58
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800326CC (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     SHDeactivateContext @ 0x180089908 (SHDeactivateContext.c)
 *     DelayLoadCC @ 0x18008B444 (DelayLoadCC.c)
 *     SHActivateContext @ 0x18008B4EC (SHActivateContext.c)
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
