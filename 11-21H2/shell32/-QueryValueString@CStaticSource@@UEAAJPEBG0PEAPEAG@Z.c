/*
 * XREFs of ?QueryValueString@CStaticSource@@UEAAJPEBG0PEAPEAG@Z @ 0x1804BC500
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x1804BC594 (-_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z.c)
 */

HRESULT __fastcall CStaticSource::QueryValueString(
        const struct STATICKEY_ **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  HRESULT result; // eax
  struct STATICKEY_ *v7; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  result = _GetStaticKey(this[2], a2, &v7);
  if ( result >= 0 )
  {
    result = -2147024894;
    if ( (!a3 || !*a3) && (*((_QWORD *)v7 + 1) || *((_DWORD *)v7 + 4) || *((_QWORD *)v7 + 3)) )
    {
      if ( *((_DWORD *)v7 + 4) == 1 )
        return SHStrDupW(*((LPCWSTR *)v7 + 3), a4);
      else
        return -2147467263;
    }
  }
  return result;
}
