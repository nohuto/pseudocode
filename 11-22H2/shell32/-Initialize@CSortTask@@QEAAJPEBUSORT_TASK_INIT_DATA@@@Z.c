/*
 * XREFs of ?Initialize@CSortTask@@QEAAJPEBUSORT_TASK_INIT_DATA@@@Z @ 0x18057C814
 * Callers:
 *     CSortTask_CreateInstance @ 0x180581CE4 (CSortTask_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSortTask::Initialize(CSortTask *this, const struct SORT_TASK_INIT_DATA *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = *(_QWORD *)a2;
  *((_QWORD *)this + 9) = *(_QWORD *)a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 10) = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 12) = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return IKA_CreateItemKeyDSA(*((_QWORD *)a2 + 2), (struct _DSA **)this + 11);
}
