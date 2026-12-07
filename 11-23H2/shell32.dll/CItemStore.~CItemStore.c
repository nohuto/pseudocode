/*
 * XREFs of ??1CItemStore@@AEAA@XZ
 * Callers:
 *     ?Release@CItemStore@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UICriticalSection@@@@YAXPEAPEAUICriticalSection@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     DSA_DestroyCallback
 */

void __fastcall CItemStore::~CItemStore(CItemStore *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CItemStore::`vftable'{for `IDefViewItemStore'};
  *((_QWORD *)this + 1) = &CItemStore::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 2) = &CItemStore::`vftable'{for `IDebugObject'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  SafeRelease<IUnknown>((__int64 *)this + 4);
  SafeRelease<ICriticalSection>((__int64 *)this + 6);
  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CItemStore::s_ClearEntry, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
}
