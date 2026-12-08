/*
 * XREFs of EtwTraceThreadAffinity
 * Callers:
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiSetAffinityThread
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceThreadAffinity(__int64 a1, PGROUP_AFFINITY a2)
{
  __int64 result; // rax
  unsigned __int64 Mask; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+38h] [rbp-30h]
  unsigned __int16 Group; // [rsp+3Ch] [rbp-2Ch]
  __int16 v6; // [rsp+3Eh] [rbp-2Ah]
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a1 + 1232);
  Mask = a2->Mask;
  Group = a2->Group;
  v6 = 0;
  v7[0] = &Mask;
  v7[1] = 16LL;
  EtwTraceKernelEvent((__int64)v7, 1u, 0x20001000u, 1333, 5249282);
  return result;
}
