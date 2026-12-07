/*
 * XREFs of ?_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z
 * Callees:
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEnumTask::_RemoveObject(CEnumTask *this, int a2, const struct tagITEMKEY *a3)
{
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+24h] [rbp-24h]

  if ( !a2 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, const struct tagITEMKEY *))(**((_QWORD **)this + 16) + 144LL))(
             *((_QWORD *)this + 16),
             a3);
  }
  v5 = *(_QWORD *)a3;
  v4 = 1;
  return CEnumTask::_AddItemChangeRecord((HDSA *)this, (struct tagITEM_CHANGE_RECORD *)&v4);
}
