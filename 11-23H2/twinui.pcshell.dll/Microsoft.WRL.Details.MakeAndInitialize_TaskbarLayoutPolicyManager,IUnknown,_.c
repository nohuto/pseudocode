/*
 * XREFs of ??$MakeAndInitialize@VTaskbarLayoutPolicyManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTaskbarLayoutPolicyManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0TaskbarLayoutPolicyManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?RuntimeClassInitialize@TaskbarLayoutPolicyManager@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TaskbarLayoutPolicyManager,IUnknown,>(_QWORD *a1)
{
  TaskbarLayoutPolicyManager *v2; // rax
  TaskbarLayoutPolicyManager *v3; // rdi
  const unsigned __int16 *v4; // rdx
  int v5; // esi

  *a1 = 0LL;
  v2 = (TaskbarLayoutPolicyManager *)operator new(160LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = TaskbarLayoutPolicyManager::TaskbarLayoutPolicyManager(v2);
    v5 = TaskbarLayoutPolicyManager::RuntimeClassInitialize(v3, v4);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(TaskbarLayoutPolicyManager *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(TaskbarLayoutPolicyManager *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
