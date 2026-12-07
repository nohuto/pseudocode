/*
 * XREFs of TtmpDispatchGetTerminalEvent
 * Callers:
 *     TtmDispatchApi
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     TtmiLogError
 *     TtmiRetrieveEventFromQueue
 */

__int64 __fastcall TtmpDispatchGetTerminalEvent(__int64 a1, _OWORD *a2)
{
  void *v3; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  int v7; // r9d
  int v8; // r8d
  int v9; // edx
  int EventFromQueue; // eax
  PVOID Object; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(void **)(a1 + 8);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(v3, 0xF0000u, TtmpQueueObjectType, PreviousMode, &Object, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    TtmiLogError("TtmiReferenceQueueByHandle", 310, v5, v5);
    v7 = v6;
    v8 = v6;
    v9 = 410;
LABEL_3:
    TtmiLogError("TtmpDispatchGetTerminalEvent", v9, v8, v7);
    goto LABEL_7;
  }
  EventFromQueue = TtmiRetrieveEventFromQueue((__int64)Object, a2);
  v6 = EventFromQueue;
  if ( EventFromQueue < 0 )
  {
    v7 = EventFromQueue;
    v8 = EventFromQueue;
    v9 = 418;
    goto LABEL_3;
  }
  v6 = 0;
LABEL_7:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v6;
}
