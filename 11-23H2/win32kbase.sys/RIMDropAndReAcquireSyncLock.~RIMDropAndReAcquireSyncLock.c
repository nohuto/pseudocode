/*
 * XREFs of ??1RIMDropAndReAcquireSyncLock@@QEAA@XZ
 * Callers:
 *     ?UpdateKeyboardLEDs@CKeyboardSensor@@QEAAXXZ
 *     RIMDeviceIoControl
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall RIMDropAndReAcquireSyncLock::~RIMDropAndReAcquireSyncLock(PVOID *this)
{
  unsigned __int64 *v2; // rcx

  v2 = (unsigned __int64 *)*this;
  if ( v2 )
  {
    RIMLockExclusive(v2 + 13);
    ObfDereferenceObject(*this);
  }
}
