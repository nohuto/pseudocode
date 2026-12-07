/*
 * XREFs of ?GetCurFile@CINIPropSetStg@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CINIPropSetStg::GetCurFile(CINIPropSetStg *this, unsigned __int16 **a2)
{
  const WCHAR *v2; // rcx

  *a2 = 0LL;
  v2 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    return SHStrDupW(v2, a2);
  }
  else
  {
    return -2147418113;
  }
}
