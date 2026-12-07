/*
 * XREFs of MiFindHotPatchRecord
 * Callers:
 *     MiFindProcessImageHotPatchRecord
 *     MmLoadSystemImageEx
 *     MmRegisterHotPatches
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCompareHotPatchNodes
 *     RtlDuplicateUnicodeString
 */

__int64 __fastcall MiFindHotPatchRecord(__int64 *a1, int a2, int a3, int a4, PUNICODE_STRING StringOut)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v8; // rbx
  __int64 v9; // rbx
  int v10; // eax
  NTSTATUS v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v14; // zf
  __int128 v16; // [rsp+28h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h]
  int v18; // [rsp+40h] [rbp-38h]
  int v19; // [rsp+44h] [rbp-34h]
  __int128 v20; // [rsp+48h] [rbp-30h]

  v17 = 0LL;
  v16 = 0LL;
  v20 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v18 = a3;
  v19 = a4;
  if ( !a2 )
  {
    --CurrentThread->SpecialApcDisable;
    v8 = KeAbPreAcquire(&xmmword_140C69908, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_140C69908, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&xmmword_140C69908, 0LL, v8, &xmmword_140C69908);
    }
    if ( v8 )
    {
      *(_BYTE *)(v8 + 18) = 1;
    }
  }
  v9 = *a1;
  while ( v9 )
  {
    v10 = MiCompareHotPatchNodes((__int64)&v16, v9);
    if ( v10 >= 0 )
    {
      if ( v10 <= 0 )
      {
        break;
      }
      v9 = *(_QWORD *)(v9 + 8);
    }
    else
    {
      v9 = *(_QWORD *)v9;
    }
  }
  if ( v9 )
  {
    if ( !StringOut || (v11 = RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(v9 + 32), StringOut), v11 >= 0) )
    {
      v11 = 0;
    }
  }
  else
  {
    v11 = STATUS_NOT_FOUND;
  }
  if ( !a2 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_140C69908, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&xmmword_140C69908);
    }
    KeAbPostRelease((ULONG_PTR)&xmmword_140C69908);
    v14 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v14 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v13, v12);
    }
  }
  return (unsigned int)v11;
}
