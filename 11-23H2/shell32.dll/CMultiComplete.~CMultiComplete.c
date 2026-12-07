/*
 * XREFs of ??1CMultiComplete@@AEAA@XZ
 * Callers:
 *     ?Release@CMultiComplete@@UEAAKXZ
 * Callees:
 *     ??1CMCJobManager@@QEAA@XZ
 *     ?Destroy@CMultiComplete@@UEAAJXZ
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ
 *     DSA_Destroy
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
