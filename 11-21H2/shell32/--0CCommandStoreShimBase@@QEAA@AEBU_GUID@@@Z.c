/*
 * XREFs of ??0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z @ 0x180032A5C
 * Callers:
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x1800329FC (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 *     ??0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z @ 0x18016C5C8 (--0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z.c)
 *     ??0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ @ 0x180387F50 (--0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CCommandStoreShimBase *__fastcall CCommandStoreShimBase::CCommandStoreShimBase(
        CCommandStoreShimBase *this,
        const struct _GUID *a2)
{
  CCommandStoreShimBase *result; // rax
  __int128 v3; // xmm0

  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CCommandStoreShimBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandStoreShimBase::`vftable'{for `IExplorerCommandState'};
  *((_QWORD *)this + 3) = &CCommandStoreShimBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 4) = &CExplorerCommandStateOverIContextMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 5) = &CCommandStoreShimBase::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = &CCommandStoreShimBase::`vftable'{for `IInitializeCommand'};
  result = this;
  v3 = (__int128)*a2;
  *((_DWORD *)this + 28) = 0;
  *(_OWORD *)((char *)this + 72) = v3;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
