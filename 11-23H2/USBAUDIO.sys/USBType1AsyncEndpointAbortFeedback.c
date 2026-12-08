/*
 * XREFs of USBType1AsyncEndpointAbortFeedback
 * Callers:
 *     USBType1HandleUrbError
 *     USBType1StateChangePin
 * Callees:
 *     <none>
 */

void __fastcall USBType1AsyncEndpointAbortFeedback(PKSPIN a1)
{
  _QWORD *Context; // rax
  __int64 v2; // rdi
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // al
  KIRQL v5; // bp
  void *v6; // rbx

  Context = a1->Context;
  v2 = Context[19];
  v3 = Context + 14;
  v4 = KeAcquireSpinLockRaiseToDpc(Context + 14);
  v5 = v4;
  if ( *(_BYTE *)(v2 + 924) )
  {
    if ( *(_BYTE *)(v2 + 925) )
    {
      v6 = (void *)(v2 + 928);
      KeResetEvent((PRKEVENT)(v2 + 928));
      KeReleaseSpinLock(v3, v5);
      IoCancelIrp(*(PIRP *)(v2 + 880));
    }
    else
    {
      v6 = (void *)(v2 + 952);
      KeResetEvent((PRKEVENT)(v2 + 952));
      KeReleaseSpinLock(v3, v5);
    }
    KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
  }
  else
  {
    KeReleaseSpinLock(v3, v4);
  }
}
