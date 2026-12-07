/*
 * XREFs of OlmNotifyOffloadEventInterface
 * Callers:
 *     TcpNlClientIndicateOffloadEvent
 * Callees:
 *     OlmDereferenceInterface
 *     OlmQuerySetRscCapabilities
 *     OlmScheduleWorkQueueRoutine
 *     OlmSearchInterface
 */

void __fastcall OlmNotifyOffloadEventInterface(int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // si
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // edi
  int v12; // edi
  int v13; // edi

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v10 = v9;
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 224));
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 24));
    v11 = a2 - 3;
    if ( !v11 )
    {
      *(_DWORD *)(v10 + 216) |= 4u;
      goto LABEL_6;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 2;
      if ( v13 )
      {
        if ( v13 == 1 && a3 && a4 == 216 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v8);
          OlmQuerySetRscCapabilities(v10, 0LL, 0LL, a3);
          goto LABEL_7;
        }
LABEL_6:
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v8);
LABEL_7:
        OlmDereferenceInterface((volatile signed __int32 *)v10);
        return;
      }
    }
    else
    {
      *(_DWORD *)(v10 + 216) &= ~4u;
    }
    OlmScheduleWorkQueueRoutine(v10);
    goto LABEL_6;
  }
  KeReleaseSpinLock(&InterfaceListLock, v8);
}
