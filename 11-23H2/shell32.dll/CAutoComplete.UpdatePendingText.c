/*
 * XREFs of ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z
 */

__int64 __fastcall CAutoComplete::UpdatePendingText(unsigned __int16 **this, unsigned __int16 *a2)
{
  BSTR *v2; // rsi
  int v3; // ebx
  __int64 v6; // rax

  v2 = this + 172;
  v3 = 0;
  if ( this[172] && SysStringLen(*v2) || SysStringLen(a2) )
  {
    SysFreeString(*v2);
    *v2 = 0LL;
    if ( a2 )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( a2[v6] );
      v3 = v6;
    }
    ATL::CComBSTR::Append((const void **)v2, a2, v3);
    CAutoComplete::_StartCompletion(this - 7, 1, 0);
  }
  return 0LL;
}
