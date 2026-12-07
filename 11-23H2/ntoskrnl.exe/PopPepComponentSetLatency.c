/*
 * XREFs of PopPepComponentSetLatency
 * Callers:
 *     PoFxSetComponentLatency
 * Callees:
 *     PopPepComponentGetLatencyIdleState
 *     PopPepCountReadyActivities
 *     PopPepLockActivityLink
 *     PopPepPromoteActivities
 *     PopPepReleaseActivityLink
 *     PopPepRequestWork
 *     PopPepUpdateIdleState
 */

void __fastcall PopPepComponentSetLatency(unsigned int *a1, int a2, unsigned __int64 a3)
{
  __int64 v4; // rdi
  int LatencyIdleState; // r14d
  char v7; // al
  char v8; // bp
  unsigned int ready; // ebx
  unsigned int v10; // eax
  KIRQL v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  v4 = (__int64)&a1[52 * a2 + 48];
  LatencyIdleState = PopPepComponentGetLatencyIdleState(v4, a3);
  v7 = PopPepLockActivityLink((__int64)a1, (LONG *)v4, 6u, 1u, &v11);
  *(_QWORD *)(v4 + 112) = a3;
  v8 = v7;
  if ( *(_DWORD *)(v4 + 156) != LatencyIdleState )
  {
    *(_DWORD *)(v4 + 156) = LatencyIdleState;
    ready = PopPepCountReadyActivities(a1, v4, 2);
    PopPepUpdateIdleState((__int64)a1, (_DWORD *)v4, 1);
    PopPepPromoteActivities((__int64)a1, v4, 2);
    v10 = PopPepCountReadyActivities(a1, v4, 2);
    PopPepRequestWork((__int64)a1, ready, v10);
  }
  PopPepReleaseActivityLink((__int64)a1, (LONG *)v4, v8, v11);
}
