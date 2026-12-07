/*
 * XREFs of TtmpSessionWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetSessionById
 *     TtmiLogError
 *     TtmiLogSessionWorkerPass
 *     TtmiLogSessionWorkerStart
 *     TtmiLogSessionWorkerStop
 *     TtmiSessionDeviceListWorker
 *     TtmiSessionTerminalListWorker
 *     TtmpActivateSessionWorker
 *     TtmpDeactivateSessionWorker
 *     TtmpDereferenceSessionMaybeLast
 */

void __fastcall TtmpSessionWorker(unsigned int *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  char v3; // r13
  __int64 v4; // r14
  unsigned int v5; // r12d
  unsigned int v6; // ecx
  _KPROCESS *SessionById; // rax
  unsigned int v8; // esi
  int v9; // r8d
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  unsigned int i; // r15d
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebp
  char v17; // bl
  unsigned int v18; // ebp
  unsigned int v19; // eax
  unsigned int v20; // ebx
  char v21; // [rsp+20h] [rbp-68h] BYREF
  char v22[7]; // [rsp+21h] [rbp-67h] BYREF
  _OWORD v23[3]; // [rsp+28h] [rbp-60h] BYREF

  memset(v23, 0, sizeof(v23));
  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  v22[0] = 0;
  v4 = 0LL;
  v21 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&TtmpSessionLock, 1u);
  v5 = *a1;
  TtmiLogSessionWorkerStart(*a1);
  v6 = a1[1] & 0xFFFFFFFC | 2;
  a1[1] = v6;
  *((_QWORD *)a1 + 29) = KeGetCurrentThread();
  if ( (v6 & 4) == 0 )
  {
    SessionById = (_KPROCESS *)MmGetSessionById(v5);
    v4 = (__int64)SessionById;
    if ( !SessionById )
    {
      v8 = -1073740715;
      v9 = -1;
      v10 = -1073740715;
      v11 = 2910;
LABEL_4:
      TtmiLogError("TtmpSessionWorker", v11, v9, v10);
      goto LABEL_25;
    }
    v12 = MmAttachSession(SessionById, (__int64)v23);
    v8 = v12;
    if ( v12 < 0 )
    {
      v10 = v12;
      v9 = v12;
      v11 = 2919;
      goto LABEL_4;
    }
    v3 = 1;
  }
  v8 = 0;
  for ( i = 1; ; ++i )
  {
    v20 = a1[56];
    a1[56] = 0;
    v15 = v20 & 7;
    if ( !v15 )
    {
      break;
    }
    TtmiLogSessionWorkerPass(v5, v15, i);
    if ( (v15 & 2) != 0 )
    {
      TtmiSessionTerminalListWorker(a1, &v21, v22);
      v14 = (v15 & 0xFD ^ (v15 & 0xFD | (unsigned __int8)(4 * v21))) & 4 ^ v15 & 0xFFFFFFFD;
      v15 = ((unsigned __int8)v14 ^ (unsigned __int8)(v14 | v22[0])) & 1 ^ v14;
    }
    v16 = v15;
    v17 = v15 & 0xFB;
    v18 = v16 >> 2;
    if ( (_BYTE)v18 )
    {
      if ( (a1[1] & 0x10) != 0 )
      {
        v8 = TtmpActivateSessionWorker((__int64)a1);
        if ( v8 != 259 )
        {
          v19 = a1[1];
          if ( (v19 & 0x1000) != 0 )
          {
            a1[1] = v19 & 0xFFFFEFFF;
LABEL_17:
            TtmiSessionDeviceListWorker((__int64)a1);
            goto LABEL_18;
          }
        }
      }
    }
    if ( (v17 & 1) != 0 )
    {
      goto LABEL_17;
    }
LABEL_18:
    if ( (_BYTE)v18 && (a1[1] & 0x20) != 0 )
    {
      v8 = TtmpDeactivateSessionWorker((__int64)a1);
    }
  }
  if ( v3 )
  {
    MmDetachSession(v4, (__int64 *)v23);
  }
LABEL_25:
  a1[1] &= ~2u;
  *((_QWORD *)a1 + 29) = 0LL;
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  TtmpDereferenceSessionMaybeLast((volatile signed __int32 *)a1);
  TtmiLogSessionWorkerStop(v5, v8);
}
