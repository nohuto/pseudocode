/*
 * XREFs of ?Release@CDynamicStorage@@UEAAKXZ @ 0x1801C7BF0
 * Callers:
 *     ?Release@CDynamicStorage@@W7EAAKXZ @ 0x180177140 (-Release@CDynamicStorage@@W7EAAKXZ.c)
 *     ?Release@CDynamicStorage@@WBA@EAAKXZ @ 0x180177160 (-Release@CDynamicStorage@@WBA@EAAKXZ.c)
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x1801C7C40 (-Release@CDynamicStorageEnum@@UEAAKXZ.c)
 *     CDynamicStorage_CreateInstance @ 0x18049D5A0 (CDynamicStorage_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CDynamicStorage@@AEAA@XZ @ 0x18049C294 (--1CDynamicStorage@@AEAA@XZ.c)
 */

__int64 __fastcall CDynamicStorage::Release(CDynamicStorage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CDynamicStorage::~CDynamicStorage(this);
    operator delete(this);
  }
  return v2;
}
