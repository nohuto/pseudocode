/*
 * XREFs of SHFusionCreateDialogParam
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 *     ?IndicateProgress@@YAXPEBGH@Z
 * Callees:
 *     DelayLoadCC
 *     SHActivateContext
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
  if ( !SHActivateContext(&ulCookie) )
  {
    return 0LL;
  }
  if ( g_hActCtx != (HANDLE)-3LL )
  {
    DelayLoadCC();
  }
  DialogParamW = CreateDialogParamW(v5, a2, a3, a4, dwInitParam);
  if ( ulCookie )
  {
    DeactivateActCtx(0, ulCookie);
  }
  return DialogParamW;
}
