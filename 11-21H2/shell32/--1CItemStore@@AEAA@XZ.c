/*
 * XREFs of ??1CItemStore@@AEAA@XZ @ 0x18040B4C8
 * Callers:
 *     ?Release@CItemStore@@UEAAKXZ @ 0x18040DEA0 (-Release@CItemStore@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UICriticalSection@@@@YAXPEAPEAUICriticalSection@@@Z @ 0x180302E04 (--$SafeRelease@UICriticalSection@@@@YAXPEAPEAUICriticalSection@@@Z.c)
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
