/*
 * XREFs of ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1801EC380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::RemoveFromPinnedList(CExtensionListItem *this)
{
  HANDLE MutexW; // rax
  void *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rcx

  MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v3 = MutexW;
  if ( MutexW )
  {
    WaitForSingleObject(MutexW, 0xFFFFFFFF);
    v5 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 584) = 1;
    v4 = (*(__int64 (__fastcall **)(__int64, CExtensionListItem *, char *))(*(_QWORD *)v5 + 48LL))(
           v5,
           this,
           (char *)this + 56);
    ReleaseMutex(v3);
    CloseHandle(v3);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
