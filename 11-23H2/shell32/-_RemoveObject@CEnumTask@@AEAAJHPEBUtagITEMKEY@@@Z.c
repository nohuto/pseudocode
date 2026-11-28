/*
 * XREFs of ?_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z @ 0x180580B6C
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057AAD8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18058059C (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x18057E6F4 (-_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

__int64 __fastcall CEnumTask::_RemoveObject(CEnumTask *this, int a2, const struct tagITEMKEY *a3)
{
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+24h] [rbp-24h]

  if ( !a2 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct tagITEMKEY *))(**((_QWORD **)this + 16) + 144LL))(
             *((_QWORD *)this + 16),
             a3);
  v5 = *(_QWORD *)a3;
  v4 = 1;
  return CEnumTask::_AddItemChangeRecord((HDSA *)this, (struct tagITEM_CHANGE_RECORD *)&v4);
}
