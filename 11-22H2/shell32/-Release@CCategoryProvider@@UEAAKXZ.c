/*
 * XREFs of ?Release@CCategoryProvider@@UEAAKXZ @ 0x1802DC480
 * Callers:
 *     ?Release@CCategoryProvider@@W7EAAKXZ @ 0x18016C0F0 (-Release@CCategoryProvider@@W7EAAKXZ.c)
 *     CCategoryProvider_CreateInstance @ 0x1802DE060 (CCategoryProvider_CreateInstance.c)
 *     CCategoryProvider_CreateWithParams @ 0x1802DE120 (CCategoryProvider_CreateWithParams.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCategoryProvider@@AEAA@XZ @ 0x1802D7CA4 (--1CCategoryProvider@@AEAA@XZ.c)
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
