/*
 * XREFs of IPSecProcessAsyncPendCompleteCallback
 * Callers:
 *     <none>
 * Callees:
 *     IPSecProcessAsyncPendComplete
 *     WfpNamedPoolFree
 */

__int64 __fastcall IPSecProcessAsyncPendCompleteCallback(_QWORD *a1)
{
  __int64 v1; // rdx
  PVOID v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[1];
  v3 = a1;
  IPSecProcessAsyncPendComplete(*(_DWORD *)a1, v1);
  return WfpNamedPoolFree('clnI', &v3);
}
