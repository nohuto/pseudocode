/*
 * XREFs of ObUnRegisterCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     ExWaitForRundownProtectionRelease
 *     KiCheckForKernelApcDelivery
 */

void __stdcall ObUnRegisterCallbacks(PVOID RegistrationHandle)
{
  unsigned int i; // ebx
  _EX_RUNDOWN_REF *v3; // rsi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 Count; // rcx
  _EX_RUNDOWN_REF **v6; // rax
  struct _KTHREAD *v7; // rax
  bool v8; // zf

  for ( i = 0; i < *((unsigned __int16 *)RegistrationHandle + 1); ++i )
  {
    v3 = (_EX_RUNDOWN_REF *)((char *)RegistrationHandle + 64 * (unsigned __int64)i + 32);
    ExWaitForRundownProtectionRelease(v3 + 7);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3[4].Count + 184), 0);
    Count = v3->Count;
    if ( *(_EX_RUNDOWN_REF **)(v3->Count + 8) != v3 || (v6 = (_EX_RUNDOWN_REF **)v3[1].Count, *v6 != v3) )
    {
      __fastfail(3u);
    }
    *v6 = (_EX_RUNDOWN_REF *)Count;
    *(_QWORD *)(Count + 8) = v6;
    ExReleasePushLockEx((_QWORD *)(v3[4].Count + 184), 0LL);
    v7 = KeGetCurrentThread();
    v8 = v7->SpecialApcDisable++ == -1;
    if ( v8 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v7->ApcState.ApcListHead[0].Flink != &v7->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  ExFreePoolWithTag(RegistrationHandle, 'lFbO');
}
