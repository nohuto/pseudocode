/*
 * XREFs of CreateInputContext
 * Callers:
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     NtUserCreateInputContext
 * Callees:
 *     ??4?$SharedMixedObjectPointerFieldpImcNext@UtagIMC@@@tagIMC@@QEAAPEAU1@PEAU1@@Z
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_QWORD *__fastcall CreateInputContext(__int64 a1, __int64 a2)
{
  PERESOURCE *v3; // rax
  __int64 v4; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rdi
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF

  v3 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( !ExIsResourceAcquiredSharedLite(*v3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v4 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  if ( (*(_DWORD *)(v4 + 496) & 0x2000000) != 0 )
  {
    return 0LL;
  }
  if ( (*gpsi & 4) == 0 )
  {
    return 0LL;
  }
  v7 = v4 + 800;
  if ( a1 )
  {
    if ( !*(_QWORD *)v7 )
    {
      return 0LL;
    }
  }
  v8 = *(_QWORD *)(v4 + 464);
  if ( !v8 )
  {
    return 0LL;
  }
  LOBYTE(v6) = 17;
  v9 = HMAllocObject(v4, v8, v6, 72LL);
  v10 = (_QWORD *)v9;
  if ( !v9 )
  {
    return 0LL;
  }
  if ( a1 )
  {
    tagIMC::SharedMixedObjectPointerFieldpImcNext<tagIMC>::operator=(
      (_QWORD *)(v9 + 56),
      *(_QWORD *)(*(_QWORD *)v7 + 56LL));
    tagIMC::SharedMixedObjectPointerFieldpImcNext<tagIMC>::operator=((_QWORD *)(*(_QWORD *)v7 + 56LL), (__int64)v10);
  }
  else
  {
    v12[0] = v4 + 800;
    v12[1] = v9;
    HMAssignmentLock((__int64)v12, 0LL);
    *(_QWORD *)(*(_QWORD *)(v4 + 488) + 256LL) = v10[6];
    *(_QWORD *)(v10[5] + 16LL) = 0LL;
    v10[7] = 0LL;
  }
  *(_QWORD *)(v10[5] + 24LL) = a1;
  return v10;
}
