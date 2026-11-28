/*
 * XREFs of ?Release@CFallbackPropStore@@UEAAKXZ @ 0x180492430
 * Callers:
 *     ?CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x18048FA10 (-CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIV.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFallbackPropStore@@AEAA@XZ @ 0x18048F95C (--1CFallbackPropStore@@AEAA@XZ.c)
 */

__int64 __fastcall CFallbackPropStore::Release(CFallbackPropStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFallbackPropStore::~CFallbackPropStore(this);
    operator delete(this);
  }
  return v2;
}
