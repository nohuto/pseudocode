/*
 * XREFs of ??1CMultiComplete@@AEAA@XZ @ 0x180504AB4
 * Callers:
 *     ?Release@CMultiComplete@@UEAAKXZ @ 0x1805057B0 (-Release@CMultiComplete@@UEAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x1805050D0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x180505184 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 */

void __fastcall CMultiComplete::~CMultiComplete(CMultiComplete *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CMultiComplete::`vftable'{for `IMultiComplete'};
  *((_QWORD *)this + 1) = &CMultiComplete::`vftable'{for `IListViewPopupCallback'};
  --g_cMCObjects;
  LocalFree(*((HLOCAL *)this + 10));
  CMultiComplete::Destroy(this);
  v2 = (struct _DSA *)*((_QWORD *)this + 25);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 25) = 0LL;
  }
  MCENUMRESULTS::Destroy((CMultiComplete *)((char *)this + 176));
  CMCJobManager::~CMCJobManager((LPVOID *)this + 11);
}
