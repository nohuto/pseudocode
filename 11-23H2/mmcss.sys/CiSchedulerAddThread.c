/*
 * XREFs of CiSchedulerAddThread
 * Callers:
 *     CiThreadCreate
 * Callees:
 *     CiSchedulerSetPriority
 *     CiSystemUpdateThreadTag
 */

void __fastcall CiSchedulerAddThread(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r8
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rcx

  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  v4 = (_QWORD *)(a1 + 32);
  unk_1C0007148 = KeGetCurrentThread();
  if ( (_QWORD *)*v4 == v4 )
  {
    v5 = qword_1C00071B8;
    v6 = (_QWORD *)(a1 + 16);
    if ( (_QWORD *)*qword_1C00071B8 != &CiScheduledTaskIndexListHead )
    {
      goto LABEL_5;
    }
    *v6 = &CiScheduledTaskIndexListHead;
    *(_QWORD *)(a1 + 24) = v5;
    *v5 = v6;
    qword_1C00071B8 = (_QWORD *)(a1 + 16);
  }
  *(_BYTE *)(a2 + 107) = -1;
  v7 = (_QWORD *)(a2 + 80);
  v8 = *(_QWORD **)(a1 + 40);
  if ( (_QWORD *)*v8 != v4 )
  {
LABEL_5:
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 88) = v8;
  *v7 = v4;
  *v8 = v7;
  *(_QWORD *)(a1 + 40) = v7;
  CiSchedulerSetPriority(a2);
  CiSystemUpdateThreadTag(a2, *(_DWORD *)(a1 + 188));
  unk_1C0007148 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
}
