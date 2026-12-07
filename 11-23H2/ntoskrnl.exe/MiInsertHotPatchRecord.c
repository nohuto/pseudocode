/*
 * XREFs of MiInsertHotPatchRecord
 * Callers:
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MmRegisterHotPatches
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCompareHotPatchNodes
 *     MiInsertPreviouslyRegisteredHotPatchRecord
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MiInsertHotPatchRecord(unsigned __int64 *a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // r12d
  unsigned __int64 *v6; // rbp
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned __int64 *v10; // rdi
  int v11; // eax
  _QWORD *v12; // rdi
  bool v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // zf

  v3 = a3;
  v6 = 0LL;
  if ( (_DWORD)a3 )
  {
    CurrentThread = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v8 = KeAbPreAcquire(&xmmword_140C69908, 0LL, a3);
    v9 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&xmmword_140C69908, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&xmmword_140C69908, v8, &xmmword_140C69908);
    }
    if ( v9 )
    {
      *(_BYTE *)(v9 + 18) = 1;
    }
  }
  v10 = (unsigned __int64 *)*a1;
  while ( v10 )
  {
    v11 = MiCompareHotPatchNodes(a2, (__int64)v10);
    if ( v11 >= 0 )
    {
      if ( v11 <= 0 )
      {
        break;
      }
      v10 = (unsigned __int64 *)v10[1];
    }
    else
    {
      v10 = (unsigned __int64 *)*v10;
    }
  }
  if ( v10 )
  {
    v6 = v10;
    RtlAvlRemoveNode(a1, v10);
    if ( MiInsertPreviouslyRegisteredHotPatchRecord((const UNICODE_STRING *)v10) )
    {
      v6 = 0LL;
    }
  }
  v12 = (_QWORD *)*a1;
  v13 = 0;
  if ( *a1 )
  {
    while ( 1 )
    {
      if ( (int)MiCompareHotPatchNodes(a2, (__int64)v12) < 0 )
      {
        v14 = (_QWORD *)*v12;
        if ( !*v12 )
        {
          v13 = 0;
          break;
        }
      }
      else
      {
        v14 = (_QWORD *)v12[1];
        if ( !v14 )
        {
          v13 = 1;
          break;
        }
      }
      v12 = v14;
    }
  }
  RtlAvlInsertNodeEx(a1, (unsigned __int64)v12, v13, a2);
  if ( !v3 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&xmmword_140C69908, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&xmmword_140C69908);
    }
    KeAbPostRelease((ULONG_PTR)&xmmword_140C69908);
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v17 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v16, v15);
    }
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
}
