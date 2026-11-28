/*
 * XREFs of ??1CItemStore@@AEAA@XZ @ 0x180490288
 * Callers:
 *     ?Release@CItemStore@@UEAAKXZ @ 0x180492D70 (-Release@CItemStore@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UICriticalSection@@@@YAXPEAPEAUICriticalSection@@@Z @ 0x180357084 (--$SafeRelease@UICriticalSection@@@@YAXPEAPEAUICriticalSection@@@Z.c)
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
