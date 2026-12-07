/*
 * XREFs of ObpProcessRemoveObjectQueue
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExfUnblockPushLock
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KiQueryUnbiasedInterruptTime
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetNextSession
 *     MmQuitNextSession
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpRemoveObjectRoutine
 */

__int64 __fastcall ObpProcessRemoveObjectQueue(__int64 a1)
{
  _KPROCESS *NextSession; // rax
  __int64 v2; // rcx
  _KPROCESS *v3; // rbx
  int v4; // r8d
  __int128 **v5; // r11
  int v6; // r10d
  unsigned int v7; // esi
  __int64 v8; // rdi
  unsigned int v9; // ebp
  int v10; // r9d
  int *v11; // r14
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 result; // rax
  unsigned __int64 v18; // rax
  unsigned int v19; // ecx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  signed __int32 v22[10]; // [rsp+0h] [rbp-98h] BYREF
  __int128 *v23; // [rsp+28h] [rbp-70h]
  __int128 *v24; // [rsp+30h] [rbp-68h] BYREF
  __int64 v25[6]; // [rsp+38h] [rbp-60h] BYREF

  if ( !qword_140C0E290 )
  {
    v18 = __rdtsc();
    v19 = 41929663 * ((((unsigned __int64)HIDWORD(v18) << 32) | (unsigned int)v18) >> 4);
    qword_140C0E290 = v19;
    if ( !v19 )
    {
      qword_140C0E290 = 1LL;
    }
    v20 = __rdtsc();
    v21 = (41929663 * (unsigned int)((((unsigned __int64)HIDWORD(v20) << 32) | (unsigned int)v20) >> 4)) ^ 0xC3FLL;
    qword_140C0E298 = v21;
    LOBYTE(v21) = 1;
    qword_140C0E2A0 = KiQueryUnbiasedInterruptTime(v21) + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL + 288000000000LL;
  }
  LOBYTE(a1) = 1;
  if ( KiQueryUnbiasedInterruptTime(a1) >= qword_140C0E2A0 )
  {
    v23 = &xmmword_140D1F2E0;
    v24 = &xmmword_140D1F160;
    NextSession = (_KPROCESS *)MmGetNextSession(0LL);
    v3 = NextSession;
    if ( NextSession )
    {
      if ( (int)MmAttachSession(NextSession, (__int64)v25) >= 0 )
      {
        if ( !qword_140C0E2A8 )
        {
          qword_140C0E2A8 = (unsigned int)KiTableInformation;
        }
        if ( (_DWORD)xmmword_140D1F170 && (_BYTE)KdDebuggerNotPresent )
        {
          v4 = 0;
          v5 = &v24;
          v6 = 2;
          do
          {
            v7 = 0;
            v8 = *(_QWORD *)*v5;
            v9 = *((_DWORD *)*v5 + 4);
            v10 = v4 + v8 + (unsigned int)*v5;
            if ( v9 )
            {
              v11 = *(int **)*v5;
              do
              {
                v12 = *v11;
                ++v7;
                v13 = *v11++;
                v10 = v7 * ((v12 + *(_DWORD *)((v13 >> 4) + v8)) ^ v10);
              }
              while ( v7 < v9 );
            }
            --v5;
            v4 += 2 * v10;
            --v6;
          }
          while ( v6 );
          if ( v4 != qword_140C0E2A8 && !qword_140C0E260 )
          {
            v22[8] = -2071986176;
            qword_140C0E260 = (unsigned int)__ROL4__(-2071986176, 233);
            xmmword_140C0E268 = 0LL;
            qword_140C0E278 = 266LL;
            qword_140C0E280 = v8;
          }
        }
        MmDetachSession((__int64)v3, v25);
      }
      MmQuitNextSession(v3);
    }
    if ( qword_140C0E260 )
    {
      if ( (void (__fastcall __noreturn *)(struct _KDPC *, ULONG_PTR *, PVOID, PVOID))`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList.DeferredRoutine != KiSchedulerDpc )
      {
        KeInitializeDpc(
          &`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList,
          (PKDEFERRED_ROUTINE)KiSchedulerDpc,
          &`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList);
      }
      qword_140C0E288 = 3912480LL;
      KeInsertQueueDpc(&`ObpTraceDeferredDeletionWorker'::`2'::ObjectEventList, 0LL, 0LL);
    }
    LOBYTE(v2) = 1;
    qword_140C0E2A0 = KiQueryUnbiasedInterruptTime(v2) + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL + 288000000000LL;
  }
  while ( 1 )
  {
    v14 = _InterlockedExchange64(&ObpRemoveObjectList, 1LL);
    do
    {
      v15 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v14);
      if ( v15 )
      {
        ObpHandleRevocationBlockRemoveObject(v15);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(v14);
      }
      v16 = *(_QWORD *)(v14 + 8);
      ObpRemoveObjectRoutine(v14, 1);
      v14 = v16;
    }
    while ( v16 && v16 != 1 );
    if ( ObpRemoveObjectList == 1 )
    {
      result = _InterlockedCompareExchange64(&ObpRemoveObjectList, 0LL, 1LL);
      if ( result == 1 )
      {
        break;
      }
    }
  }
  _InterlockedOr(v22, 0);
  if ( ObpRemoveObjectWait )
  {
    return ExfUnblockPushLock((__int64)&ObpRemoveObjectWait, 0LL);
  }
  return result;
}
