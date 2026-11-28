/*
 * XREFs of ?Release@CItemKeyArray@@UEAAKXZ @ 0x1802FD030
 * Callers:
 *     ?Release@CItemKeyArray@@W7EAAKXZ @ 0x18013AFC0 (-Release@CItemKeyArray@@W7EAAKXZ.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x1802FC5B4 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemKeyArray@@AEAA@XZ @ 0x1802FC440 (--1CItemKeyArray@@AEAA@XZ.c)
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
