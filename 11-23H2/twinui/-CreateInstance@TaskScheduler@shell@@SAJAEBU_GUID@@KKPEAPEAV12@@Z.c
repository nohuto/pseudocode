/*
 * XREFs of ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1802AC0BC
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18010F91C (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1802AC7E8 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18010E5D0 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1802AC148 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CreateInstance(
        const struct _GUID *a1,
        __int64 a2,
        __int64 a3,
        struct TaskScheduler **a4)
{
  int v5; // eax
  shell::TaskScheduler *v6; // rbx
  int v7; // edi
  struct TaskScheduler *v8; // rax
  shell::TaskScheduler *v10; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  v5 = shell::TaskScheduler::CreateInstance(a1, &v10);
  v6 = v10;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)v10 + 2) + 48LL))(
           *((_QWORD *)v10 + 2),
           1LL,
           4294967294LL);
    if ( v7 >= 0 )
    {
      v8 = v6;
      v6 = 0LL;
      *a4 = v8;
    }
  }
  if ( v6 )
    shell::TaskScheduler::`scalar deleting destructor'(v6);
  return (unsigned int)v7;
}
