/*
 * XREFs of ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_NotifyWindowProc@CMultiComplete@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z
 */

LRESULT __fastcall CMultiComplete::_NotifyWindowProc(
        CMultiComplete *this,
        HWND a2,
        UINT a3,
        struct MCSEARCHRESULTS *a4,
        __int64 a5)
{
  LRESULT result; // rax

  if ( a3 == 1025 )
  {
    LODWORD(result) = CMultiComplete::_OnSearchComplete(this, a4, (unsigned int)a5);
    return (int)result;
  }
  if ( a3 == 1024 )
  {
    LODWORD(result) = CMultiComplete::_OnEnumComplete((struct IUnknown *)this, (struct IUnknownVtbl **)a4, a5);
    return (int)result;
  }
  return DefWindowProcW(a2, a3, (WPARAM)a4, a5);
}
