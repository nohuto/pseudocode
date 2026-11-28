/*
 * XREFs of SHFusionCreateDialogParam @ 0x18001A7FC
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x18001A6FC (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x1802E3668 (-IndicateProgress@@YAXPEBGH@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800599CC (DelayLoadCC.c)
 *     SHActivateContext @ 0x180059A74 (SHActivateContext.c)
 */

HWND __fastcall SHFusionCreateDialogParam(
        __int64 a1,
        const WCHAR *a2,
        HWND a3,
        INT_PTR (__cdecl *a4)(HWND, UINT, WPARAM, LPARAM),
        LPARAM dwInitParam)
{
  HINSTANCE v5; // rbp
  HWND DialogParamW; // rbx
  ULONG_PTR ulCookie; // [rsp+40h] [rbp+8h] BYREF

  v5 = g_hinst;
  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  if ( g_hActCtx != (HANDLE)-3LL )
    DelayLoadCC();
  DialogParamW = CreateDialogParamW(v5, a2, a3, a4, dwInitParam);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return DialogParamW;
}
