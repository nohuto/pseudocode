/*
 * XREFs of ?_GetConnectionInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x18029E7C0
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x18029E590 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_GetConnectionInfo(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        enum tagOFFLINEFILES_CONNECT_STATE *a3,
        enum tagOFFLINEFILES_OFFLINE_REASON *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_efb23a09_a867_4be8_83a6_86969a7d0856,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, enum tagOFFLINEFILES_CONNECT_STATE *, enum tagOFFLINEFILES_OFFLINE_REASON *))(*(_QWORD *)v8 + 24LL))(
           v8,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
