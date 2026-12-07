/*
 * XREFs of ??0CInputGlobals@@AEAA@XZ
 * Callers:
 *     ?Initialize@CInputGlobals@@SAJXZ
 * Callees:
 *     ?UpdateWakeOnInputDeviceTypesFromRegistry@CInputGlobals@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

CInputGlobals *__fastcall CInputGlobals::CInputGlobals(char *PushLock)
{
  int v1; // edi

  v1 = 0;
  *((_QWORD *)PushLock + 2) = 0LL;
  *(_OWORD *)(PushLock + 24) = 0LL;
  *(_OWORD *)(PushLock + 40) = 0LL;
  *(_OWORD *)(PushLock + 56) = 0LL;
  *((_QWORD *)PushLock + 9) = 0LL;
  *((_DWORD *)PushLock + 20) = 0;
  *((_WORD *)PushLock + 42) = 0;
  *((_QWORD *)PushLock + 11) = 0LL;
  *((_WORD *)PushLock + 48) = 0;
  PushLock[98] = 0;
  *(_QWORD *)(PushLock + 100) = 30LL;
  *(_QWORD *)PushLock = 0LL;
  *((_QWORD *)PushLock + 1) = 0LL;
  if ( qword_1C028EDA8 && (int)qword_1C028EDA8() >= 0 )
  {
    CInputGlobals::UpdateWakeOnInputDeviceTypesFromRegistry((PULONG_PTR)PushLock);
  }
  if ( qword_1C028EDB8 && (int)qword_1C028EDB8() >= 0 )
  {
    if ( qword_1C028EDC0 )
    {
      v1 = qword_1C028EDC0();
    }
    *((_DWORD *)PushLock + 26) = v1;
  }
  return (CInputGlobals *)PushLock;
}
