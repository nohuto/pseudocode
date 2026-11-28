/*
 * XREFs of ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x1804A0CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18025CCE0 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 */

__int64 __fastcall CAutoComplete::UpdatePendingText(CAutoComplete *this, unsigned __int16 *a2)
{
  BSTR *v2; // rsi
  int v3; // ebx
  __int64 v6; // rax

  v2 = (BSTR *)((char *)this + 1376);
  v3 = 0;
  if ( *((_QWORD *)this + 172) && SysStringLen(*v2) || SysStringLen(a2) )
  {
    SysFreeString(*v2);
    *v2 = 0LL;
    if ( a2 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( a2[v6] );
      v3 = v6;
    }
    ATL::CComBSTR::Append((const void **)v2, a2, v3);
    CAutoComplete::_StartCompletion((CAutoComplete *)((char *)this - 56), 1, 0);
  }
  return 0LL;
}
