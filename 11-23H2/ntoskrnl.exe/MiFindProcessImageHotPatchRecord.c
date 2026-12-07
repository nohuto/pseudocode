/*
 * XREFs of MiFindProcessImageHotPatchRecord
 * Callers:
 *     MiGetAllRegisteredPatches
 *     MiQuerySingleLoadedPatch
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset
 *     MiFindHotPatchRecord
 *     MiFindUserSidHotPatchContext
 *     ObfDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeQueryUserSidToken
 */

__int64 __fastcall MiFindProcessImageHotPatchRecord(__int64 a1, int a2, int a3, int a4, UNICODE_STRING *StringOut)
{
  struct _KTHREAD *CurrentThread; // rbx
  void *v10; // rsi
  __int64 v11; // rdi
  _QWORD *UserSidHotPatchContext; // rax
  unsigned int HotPatchRecord; // edi
  bool v14; // zf
  _BYTE v16[80]; // [rsp+40h] [rbp-98h] BYREF

  memset(v16, 0, 0x44uLL);
  CurrentThread = KeGetCurrentThread();
  v10 = 0LL;
  if ( !a4 )
  {
    --CurrentThread->SpecialApcDisable;
    v11 = KeAbPreAcquire((__int64)&xmmword_140C69908, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_140C69908, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&xmmword_140C69908, 0, (__int64 *)v11, (__int64)&xmmword_140C69908);
    }
    if ( v11 )
    {
      *(_BYTE *)(v11 + 18) = 1;
    }
  }
  if ( !qword_140C698E8
    || (v10 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u),
        SeQueryUserSidToken((__int64)v10, v16, 0x44u, 0LL),
        (UserSidHotPatchContext = MiFindUserSidHotPatchContext(v16)) == 0LL)
    || (HotPatchRecord = MiFindHotPatchRecord(UserSidHotPatchContext + 3, 1, a2, a3, StringOut),
        HotPatchRecord == -1073741275) )
  {
    HotPatchRecord = MiFindHotPatchRecord((__int64 *)&xmmword_140C698F0, 1, a2, a3, StringOut);
  }
  if ( !a4 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_140C69908, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&xmmword_140C69908);
    }
    KeAbPostRelease((ULONG_PTR)&xmmword_140C69908);
    v14 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v14 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return HotPatchRecord;
}
