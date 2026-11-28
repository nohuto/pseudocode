/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1805949FC
 * Callers:
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1805947F0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800723B4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180178070 (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

HRESULT __fastcall ShStrW::_SetStr(unsigned __int16 **this, const unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  HRESULT result; // eax

  v3 = a3;
  result = 1;
  if ( a2 && *a2 && a3 )
  {
    if ( a3 != -1 || (v3 = lstrlenW(a2)) != 0 )
    {
      result = ShStrW::SetSize((ShStrW *)this, v3 + 1);
      if ( result >= 0 )
        return StringCchCopyNW(this[17], *((unsigned int *)this + 36), a2, v3);
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
