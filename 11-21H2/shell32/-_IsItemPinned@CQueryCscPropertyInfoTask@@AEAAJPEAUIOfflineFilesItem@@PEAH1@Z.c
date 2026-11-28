/*
 * XREFs of ?_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z @ 0x18025D25C
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x18025C3A0 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsItemPinned(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3,
        int *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  *a4 = 0;
  v6 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_623c58a2_42ed_4ad7_b69a_0f1b30a72d0d,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, a3);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
