/*
 * XREFs of PopPepUpdateConstraints
 * Callers:
 *     PopPepDeviceDState
 *     PopPepDeviceWaitWake
 *     PopPluginDevicePower
 * Callees:
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PopPepCancelActivityRange
 *     PopPepCountReadyActivities
 *     PopPepLockActivityLink
 *     PopPepPromoteActivities
 *     PopPepReleaseActivityLink
 *     PopPepRequestWork
 *     PopPepUpdateIdleState
 */

void __fastcall PopPepUpdateConstraints(unsigned int *a1, int a2, char a3)
{
  __int64 v3; // r12
  char v6; // r13
  unsigned int v7; // esi
  __int64 v8; // rdi
  unsigned int ready; // eax
  unsigned int j; // edi
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int i; // [rsp+70h] [rbp+8h]
  KIRQL v14; // [rsp+80h] [rbp+18h] BYREF

  v3 = a2;
  v14 = 0;
  v6 = PopPepLockActivityLink((__int64)a1, 0LL, 4u, 1u, &v14);
  v7 = 0;
  for ( i = PopPepCountReadyActivities(a1, 0LL, 3); v7 < a1[45]; ++v7 )
  {
    v8 = (__int64)&a1[52 * v7 + 48];
    if ( (*(_BYTE *)(v8 + 16) & 1) != 0 )
    {
      if ( a3 )
      {
        *(_DWORD *)(v8 + 4 * v3 + 152) = *(_DWORD *)(v8 + 188) - 1;
      }
      else
      {
        PopPepCancelActivityRange(v8 + 56, 1, 1, 1, (volatile signed __int32 *)(v8 + 104));
        *(_DWORD *)(v8 + 4 * v3 + 152) = 0;
        KeResetEvent((PRKEVENT)(v8 + 32));
      }
      PopPepUpdateIdleState((__int64)a1, (_DWORD *)v8, a3);
      if ( !a3 )
      {
        v12 = *(_QWORD *)(v8 + 64);
        if ( *(_DWORD *)v12 )
        {
          *(_BYTE *)(v12 + 16) = 1;
        }
        else
        {
          KeSetEvent((PRKEVENT)(v8 + 32), 0, 0);
        }
      }
    }
  }
  PopPepPromoteActivities((__int64)a1, 0LL, 3);
  ready = PopPepCountReadyActivities(a1, 0LL, 3);
  PopPepRequestWork((__int64)a1, i, ready);
  PopPepReleaseActivityLink((__int64)a1, 0LL, v6, v14);
  if ( !a3 )
  {
    for ( j = 0; j < a1[45]; ++j )
    {
      v11 = 52LL * j;
      if ( (a1[v11 + 52] & 1) != 0 )
      {
        KeWaitForSingleObject(&a1[v11 + 56], Executive, 0, 0, 0LL);
      }
    }
  }
}
