/*
 * XREFs of ?Release@CCategoryProvider@@UEAAKXZ
 * Callers:
 *     ?Release@CCategoryProvider@@W7EAAKXZ
 *     CCategoryProvider_CreateInstance
 *     CCategoryProvider_CreateWithParams
 * Callees:
 *     ??1CCategoryProvider@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCategoryProvider::Release(CCategoryProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CCategoryProvider::~CCategoryProvider(this);
    operator delete(this);
  }
  return v2;
}
