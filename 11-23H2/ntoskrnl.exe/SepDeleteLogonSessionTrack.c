/*
 * XREFs of SepDeleteLogonSessionTrack
 * Callers:
 *     SeInitServerSilo
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepRmDeleteLogonSessionWrkr
 *     SepRmInteractiveLogoffLogonSessionWrkr
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_2661683513__private_IsEnabledDeviceUsage
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceDeviceMap
 *     ObDestroyHandleRevocationBlock
 *     ObfDereferenceObjectWithTag
 *     ObReleaseHandleRevocationBlock
 *     ObRevokeHandles
 *     PsGetCurrentServerSilo
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepDeleteLogonSessionClaims
 *     SepDeleteLogonSessionSidValues
 *     SepDeleteSessionLowboxEntries
 */

__int64 __fastcall SepDeleteLogonSessionTrack(_DWORD *a1, char a2)
{
  volatile signed __int64 *v4; // rbp
  unsigned __int64 v5; // r8
  _DWORD **v6; // r14
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v8; // rdi
  _DWORD *i; // rbx
  int IsEnabledDeviceUsage; // eax
  __int64 v11; // rcx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  volatile signed __int64 *v15; // rax
  void *v16; // rcx
  void *v17; // rcx

  v4 = 0LL;
  v5 = (unsigned __int64)(unsigned int)(1529154084 * *a1) >> 28;
  v6 = (_DWORD **)(SepLogonSessions + 8 * v5);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = &SepRmDbLock + (v5 & 3);
  ExAcquireResourceExclusiveLite(v8, 1u);
  for ( i = *v6; ; i = *(_DWORD **)i )
  {
    if ( !i )
    {
      v14 = -1073741729;
      goto LABEL_31;
    }
    if ( *((PESILO *)i + 23) == PsGetCurrentServerSilo() && *a1 == i[2] && a1[1] == i[3] )
    {
      break;
    }
    v6 = (_DWORD **)i;
  }
  if ( a2 )
  {
    i[8] |= 0x10u;
    IsEnabledDeviceUsage = Feature_2661683513__private_IsEnabledDeviceUsage();
    v11 = (__int64)(i + 32);
    if ( IsEnabledDeviceUsage )
    {
      v11 = *((_QWORD *)i + 22);
    }
    ObRevokeHandles(v11);
    ExReleaseResourceLite(v8);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return 0LL;
  }
  v13 = *((_QWORD *)i + 3);
  if ( !v13 || (i[8] & 8) == 0 && v13 == 1 )
  {
    *v6 = *(_DWORD **)i;
    v15 = (volatile signed __int64 *)*((_QWORD *)i + 5);
    if ( v15 )
    {
      *((_QWORD *)i + 5) = 0LL;
      v4 = v15;
    }
    ExReleaseResourceLite(v8);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v4 )
    {
      SepCleanupLUIDDeviceMapDirectory(a1, *((_EJOB **)i + 23));
      ObDereferenceDeviceMap(v4, 1u);
    }
    v16 = (void *)*((_QWORD *)i + 23);
    if ( v16 )
    {
      ObfDereferenceObjectWithTag(v16, 'sLeS');
    }
    v17 = (void *)*((_QWORD *)i + 8);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
    }
    SepDeleteLogonSessionClaims((__int64)i);
    if ( SepTokenSidSharingEnabled )
    {
      SepDeleteLogonSessionSidValues((__int64)i);
    }
    if ( (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() )
    {
      ObReleaseHandleRevocationBlock(*((volatile signed __int64 **)i + 22));
      *((_QWORD *)i + 22) = 0LL;
    }
    else
    {
      ObDestroyHandleRevocationBlock((_EX_RUNDOWN_REF *)i + 16);
    }
    ExFreePoolWithTag(i, 0);
    SepDeleteSessionLowboxEntries();
    return 0LL;
  }
  v14 = -1073741564;
LABEL_31:
  ExReleaseResourceLite(v8);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v14;
}
