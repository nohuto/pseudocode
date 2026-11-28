/*
 * XREFs of ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803F65D0
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1801BB560 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803F5FA0 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusService::GetStatusTile(
        COperationStatusService *this,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  char v4; // bp
  unsigned __int64 v5; // rbx
  unsigned int i; // esi
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // rcx
  int v14; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  v4 = 0;
  v5 = 0LL;
  for ( i = -2147467259; v5 < *((_QWORD *)this + 13); ++v5 )
  {
    if ( v4 )
      break;
    v11 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v5);
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 72LL))(v11, &v14) >= 0 && v14 == a2 )
    {
      v12 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 12) + 8 * v5);
      i = (**v12)(v12, a3, a4);
      v4 = 1;
    }
  }
  return i;
}
