/*
 * XREFs of MiLoadHotPatchForUserSid
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocateHotPatchRecord
 *     MiAllocatePool
 *     MiCompareUserSidHotPatchNodes
 *     MiHotPatchAllProcesses
 *     MiInsertHotPatchRecord
 *     MiOpenHotPatchFile
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     RtlAvlInsertNodeEx
 *     RtlCopySid
 *     RtlHashBytes2
 *     RtlLengthSid
 */

__int64 __fastcall MiLoadHotPatchForUserSid(UNICODE_STRING *a1, void *a2, int *a3)
{
  int v6; // ebx
  _DWORD *HotPatchRecord; // r15
  struct _KTHREAD *CurrentThread; // rdi
  ULONG v9; // r13d
  __int64 *v10; // rax
  signed __int8 v11; // cf
  __int64 *v12; // rbx
  _QWORD *v13; // rbx
  bool v14; // r14
  int v15; // eax
  _QWORD *v16; // rax
  _QWORD *Pool; // rax
  unsigned __int64 v18; // rbp
  bool v19; // zf
  HANDLE Handle; // [rsp+50h] [rbp-48h] BYREF
  __int128 v22; // [rsp+58h] [rbp-40h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+20h] BYREF

  Handle = 0LL;
  Object = 0LL;
  v22 = 0LL;
  v6 = MiOpenHotPatchFile(a1, 1, 0, &Handle, &Object, 0LL, a3);
  if ( v6 < 0 )
  {
    goto LABEL_29;
  }
  HotPatchRecord = MiAllocateHotPatchRecord(*a3, a3[1], (const void **)a1);
  if ( !HotPatchRecord )
  {
    v6 = -1073741670;
    goto LABEL_29;
  }
  CurrentThread = KeGetCurrentThread();
  v9 = RtlLengthSid(a2);
  *(_QWORD *)&v22 = RtlHashBytes2((const unsigned __int8 *)a2, v9);
  *((_QWORD *)&v22 + 1) = a2;
  --CurrentThread->SpecialApcDisable;
  v10 = (__int64 *)KeAbPreAcquire((__int64)&xmmword_140C69908, 0LL);
  v11 = _interlockedbittestandset64((volatile signed __int32 *)&xmmword_140C69908, 0LL);
  v12 = v10;
  if ( v11 )
  {
    ExfAcquirePushLockExclusiveEx(&xmmword_140C69908, v10, (__int64)&xmmword_140C69908);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 18) = 1;
  }
  v13 = (_QWORD *)qword_140C698E8;
  v14 = 0;
  if ( !qword_140C698E8 )
  {
    goto LABEL_12;
  }
  while ( 1 )
  {
    v15 = MiCompareUserSidHotPatchNodes(&v22, (__int64)v13);
    if ( v15 > 0 )
    {
      break;
    }
    if ( v15 >= 0 )
    {
      goto LABEL_23;
    }
    v16 = (_QWORD *)*v13;
    if ( !*v13 )
    {
      goto LABEL_12;
    }
LABEL_21:
    v13 = v16;
  }
  v16 = (_QWORD *)v13[1];
  if ( v16 )
  {
    goto LABEL_21;
  }
  v14 = 1;
LABEL_12:
  Pool = MiAllocatePool(256LL, v9 + 40, 0x73486D4Du);
  v18 = (unsigned __int64)Pool;
  if ( Pool )
  {
    Pool[3] = 0LL;
    Pool[4] = v22;
    RtlCopySid(v9, Pool + 5, a2);
    RtlAvlInsertNodeEx((unsigned __int64 *)&qword_140C698E8, (unsigned __int64)v13, v14, v18);
    v13 = (_QWORD *)v18;
LABEL_23:
    MiInsertHotPatchRecord(v13 + 3, (unsigned __int64)HotPatchRecord, 1LL);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&xmmword_140C69908, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&xmmword_140C69908);
    }
    KeAbPostRelease((ULONG_PTR)&xmmword_140C69908);
    v19 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v19 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    MiHotPatchAllProcesses(*a3, a3[1]);
    v6 = 0;
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&xmmword_140C69908, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&xmmword_140C69908);
    }
    KeAbPostRelease((ULONG_PTR)&xmmword_140C69908);
    v19 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v19 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v6 = -1073741670;
    ExFreePoolWithTag(HotPatchRecord, 0);
  }
LABEL_29:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)v6;
}
