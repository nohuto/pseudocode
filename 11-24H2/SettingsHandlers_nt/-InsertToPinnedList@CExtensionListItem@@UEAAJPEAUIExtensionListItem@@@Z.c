/*
 * XREFs of ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x18026D720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x18026975C (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x18026EFE0 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionListItem::InsertToPinnedList(CExtensionListItem *this, struct IExtensionListItem *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  HANDLE MutexW; // [rsp+50h] [rbp+18h] BYREF

  MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v4 = CExtensionStateLock::TryLock((CExtensionStateLock *)&MutexW);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 584) = 1;
    v4 = (*(__int64 (__fastcall **)(__int64, CExtensionListItem *, struct IExtensionListItem *, char *))(*(_QWORD *)v5 + 32LL))(
           v5,
           this,
           a2,
           (char *)this + 56);
  }
  CExtensionStateLock::~CExtensionStateLock(&MutexW);
  return (unsigned int)v4;
}
