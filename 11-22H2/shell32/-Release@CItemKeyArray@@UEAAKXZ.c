/*
 * XREFs of ?Release@CItemKeyArray@@UEAAKXZ @ 0x180350C90
 * Callers:
 *     ?Release@CItemKeyArray@@W7EAAKXZ @ 0x18016EBF0 (-Release@CItemKeyArray@@W7EAAKXZ.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x180350214 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemKeyArray@@AEAA@XZ @ 0x1803500A0 (--1CItemKeyArray@@AEAA@XZ.c)
 */

__int64 __fastcall CItemKeyArray::Release(CItemKeyArray *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CItemKeyArray::~CItemKeyArray(this);
    operator delete(this);
  }
  return v2;
}
