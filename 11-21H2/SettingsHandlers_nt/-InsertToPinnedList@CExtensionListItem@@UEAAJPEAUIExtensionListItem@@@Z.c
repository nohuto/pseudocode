/*
 * XREFs of ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x1801EABB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::InsertToPinnedList(CExtensionListItem *this, struct IExtensionListItem *a2)
{
  HANDLE MutexW; // rax
  void *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rcx

  MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v5 = MutexW;
  if ( MutexW )
  {
    WaitForSingleObject(MutexW, 0xFFFFFFFF);
    v7 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 584) = 1;
    v6 = (*(__int64 (__fastcall **)(__int64, CExtensionListItem *, struct IExtensionListItem *, char *))(*(_QWORD *)v7 + 32LL))(
           v7,
           this,
           a2,
           (char *)this + 56);
    ReleaseMutex(v5);
    CloseHandle(v5);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
