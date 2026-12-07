/*
 * XREFs of ?Release@CFallbackPropStore@@UEAAKXZ
 * Callers:
 *     ?CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CFallbackPropStore@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
