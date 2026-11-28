/*
 * XREFs of CEnumTask_CreateInstance @ 0x180581214
 * Callers:
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803DE8E4 (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CEnumTask@@QEAA@XZ @ 0x1805792D0 (--0CEnumTask@@QEAA@XZ.c)
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x18057BC24 (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 */

__int64 __fastcall CEnumTask_CreateInstance(struct ENUM_TASK_INIT_DATA *a1, _QWORD *a2)
{
  int v4; // edi
  CEnumTask *v5; // rax
  CEnumTask *v6; // rax
  CEnumTask *v7; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumTask *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CEnumTask::CEnumTask(v5);
    v7 = v6;
    if ( v6 )
    {
      v4 = CEnumTask::Initialize(v6, a1);
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(CEnumTask *, GUID *, _QWORD *))v7)(
               v7,
               &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
               a2);
      (*(void (__fastcall **)(CEnumTask *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
