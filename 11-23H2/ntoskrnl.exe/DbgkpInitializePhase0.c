/*
 * XREFs of DbgkpInitializePhase0
 * Callers:
 *     DbgkInitialize
 * Callees:
 *     CmSiRWLockInitialize
 *     DbgkpGetServerSiloState
 *     DbgkpInitializePhase0SiloState
 *     memset
 *     ObCreateObjectType
 */

void DbgkpInitializePhase0()
{
  char *ServerSiloState; // rax
  __int64 v1; // rbx
  _RTL_RUN_ONCE *v2; // rcx
  _RTL_RUN_ONCE *v3; // rcx
  UNICODE_STRING v4; // [rsp+20h] [rbp-39h] BYREF
  __int128 v5[8]; // [rsp+30h] [rbp-29h] BYREF

  *(_QWORD *)&v4.Length = 1572886LL;
  v4.Buffer = L"DebugObject";
  memset(v5, 0, 0x78uLL);
  DbgkpProcessDebugPortMutex.Owner = 0LL;
  DbgkpProcessDebugPortMutex.Contention = 0;
  DbgkpProcessDebugPortMutex.Event.Header.SignalState = 0;
  DbgkpProcessDebugPortMutex.Event.Header.WaitListHead.Blink = &DbgkpProcessDebugPortMutex.Event.Header.WaitListHead;
  DbgkpProcessDebugPortMutex.Event.Header.WaitListHead.Flink = &DbgkpProcessDebugPortMutex.Event.Header.WaitListHead;
  DbgkpProcessDebugPortMutex.Count = 1;
  LOWORD(DbgkpProcessDebugPortMutex.Event.Header.Lock) = 1;
  DbgkpProcessDebugPortMutex.Event.Header.Size = 6;
  ServerSiloState = DbgkpGetServerSiloState(0LL);
  if ( (int)DbgkpInitializePhase0SiloState(ServerSiloState) >= 0 )
  {
    *((_QWORD *)&v5[0] + 1) = 0x2000100000000LL;
    HIDWORD(v5[2]) = 0;
    *((_QWORD *)&v5[4] + 1) = AlpcMessageDeleteProcedure;
    LOWORD(v5[0]) = 120;
    *(_QWORD *)&v5[4] = &DbgkpCloseObject;
    v1 = 8LL;
    BYTE2(v5[0]) |= 8u;
    *((_QWORD *)&v5[1] + 1) = 0x1F000F001F000FLL;
    *(_QWORD *)((char *)&v5[2] + 4) = 512LL;
    *(_QWORD *)&v5[1] = 0x12000000020002LL;
    if ( (int)ObCreateObjectType(&v4, v5, 0LL, &DbgkDebugObjectType) >= 0 )
    {
      if ( !DbgkpMaxModuleMsgs )
      {
        DbgkpMaxModuleMsgs = 500;
      }
      v2 = &RunOnce;
      do
      {
        CmSiRWLockInitialize(v2);
        v2 = v3 + 2;
        --v1;
      }
      while ( v1 );
    }
  }
}
