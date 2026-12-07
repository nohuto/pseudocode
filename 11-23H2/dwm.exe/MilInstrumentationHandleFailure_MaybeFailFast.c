/*
 * XREFs of ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callers:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?IsOOM@@YA_NJ@Z
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall MilInstrumentationHandleFailure_MaybeFailFast(DWORD a1, const unsigned __int16 *a2, int a3, void *a4)
{
  unsigned int v6; // edi

  v6 = (unsigned int)a2;
  if ( a1 == -2003303421
    || a1 == -2003302654
    || a1 == -2147024890
    || ((unsigned __int8)a2 & 0x10) != 0 && IsOOM(a1)
    || g_dwFailFastForThreadId
    && g_dwFailFastForThreadId == GetCurrentThreadId()
    && (g_hrFailFastExpectedError >= 0 || a1 == g_hrFailFastExpectedError) )
  {
    ModuleFailFastForHRESULT(a1, a4);
    JUMPOUT(0x14000E30BLL);
  }
  if ( (v6 & 4) != 0 )
  {
    DoStackCapture(a1, a3, a4);
  }
  if ( (v6 & 1) != 0 )
  {
    MilInstrumentationBreak((const unsigned __int16 *)v6, a2);
  }
}
