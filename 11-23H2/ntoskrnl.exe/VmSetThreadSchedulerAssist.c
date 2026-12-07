/*
 * XREFs of VmSetThreadSchedulerAssist
 * Callers:
 *     <none>
 * Callees:
 *     KeSetThreadSchedulerAssist
 */

void __fastcall VmSetThreadSchedulerAssist(ULONG_PTR a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  KeSetThreadSchedulerAssist(a1, a2, a3, a4);
}
