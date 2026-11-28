/*
 * XREFs of ?GetCurFile@CImageData@@UEAAJPEAPEAG@Z @ 0x1803BD190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageData::GetCurFile(CImageData *this, unsigned __int16 **a2)
{
  HRESULT result; // eax
  __int64 v3; // rcx
  const WCHAR *v4; // rcx

  result = -2147467259;
  *a2 = 0LL;
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    v4 = (const WCHAR *)(v3 + 40);
    if ( *v4 )
      return SHStrDupW(v4, a2);
  }
  return result;
}
