/*
 * XREFs of ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800A6D74
 * Callers:
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1800A6C64 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1800EA5AC (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800A6DFC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180294A9C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CreateInstance(
        const struct _GUID *a1,
        __int64 a2,
        __int64 a3,
        struct TaskScheduler **a4)
{
  int v5; // eax
  unsigned int v6; // edx
  shell::TaskScheduler *v7; // rbx
  int v8; // edi
  struct TaskScheduler *v9; // rax
  shell::TaskScheduler *v11; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  v5 = shell::TaskScheduler::CreateInstance(a1, &v11);
  v7 = v11;
  v8 = v5;
  if ( v5 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)v11 + 2) + 48LL))(
           *((_QWORD *)v11 + 2),
           1LL,
           4294967294LL);
    if ( v8 >= 0 )
    {
      v9 = v7;
      v7 = 0LL;
      *a4 = v9;
    }
  }
  if ( v7 )
    shell::TaskScheduler::`scalar deleting destructor'(v7, v6);
  return (unsigned int)v8;
}
