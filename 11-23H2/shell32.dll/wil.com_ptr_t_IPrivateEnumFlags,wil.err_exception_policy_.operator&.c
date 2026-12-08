/*
 * XREFs of ??I?$com_ptr_t@UIPrivateEnumFlags@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIPrivateEnumFlags@@XZ
 * Callers:
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall wil::com_ptr_t<IPrivateEnumFlags,wil::err_exception_policy>::operator&(_EVENT_DATA_DESCRIPTOR *a1)
{
  ULONGLONG Ptr; // rcx

  Ptr = a1->Ptr;
  a1->Ptr = 0LL;
  if ( Ptr )
  {
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  return (__int64 *)a1;
}
