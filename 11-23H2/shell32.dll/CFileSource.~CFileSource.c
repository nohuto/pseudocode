/*
 * XREFs of ??1CFileSource@@AEAA@XZ
 * Callers:
 *     ?Release@CFileSource@@QEAAKXZ
 * Callees:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 */

void __fastcall CFileSource::~CFileSource(LPVOID *this)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rcx

  CoTaskMemFree(this[1]);
  v2 = (volatile signed __int32 *)this[2];
  if ( v2 )
  {
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v2);
  }
  v3 = (volatile signed __int32 *)this[3];
  if ( v3 )
  {
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v3);
  }
}
