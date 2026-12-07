/*
 * XREFs of FxGetCallbackLock
 * Callers:
 *     imp_WdfObjectAcquireLock
 *     imp_WdfObjectReleaseLock
 * Callees:
 *     _guard_dispatch_icall
 */

FxCallbackLock *__fastcall FxGetCallbackLock(FxObject *Object)
{
  FxObject_vtbl *v1; // rax
  FxQueryInterfaceParams params; // [rsp+20h] [rbp-18h] BYREF
  IFxHasCallbacks *ihcb; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)&params.Type = 5379LL;
  params.Object = (void **)&ihcb;
  v1 = Object->__vftable;
  ihcb = 0LL;
  if ( v1->QueryInterface(Object, &params) < 0 )
  {
    return 0LL;
  }
  else
  {
    return ihcb->GetCallbackLockPtr(ihcb, 0LL);
  }
}
