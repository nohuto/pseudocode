/*
 * XREFs of IopPerfCallDriver
 * Callers:
 *     IofCallDriver
 *     IofCallDriverSpecifyReturn
 *     IovCallDriver
 *     IovpCallDriverNoIrpTracking
 *     IovpCallDriverWithStackBuffer
 * Callees:
 *     IopAllocateIrpExtension
 *     IopfCallDriver
 *     IopIrpHasValidCombinationOfExtensionTypes
 *     IopPerfLogCallEvent
 *     IopPerfLogCallReturnEvent
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IopPerfCallDriver(PVOID Object, IRP *a2)
{
  _WORD *IrpExtension; // rcx
  int v5; // ebx
  unsigned int v6; // ebp

  if ( (IopPerfStatus & 2) != 0 && IopIrpHasValidCombinationOfExtensionTypes((__int64)a2, 1) )
  {
    IrpExtension = IopAllocateIrpExtension((__int64)a2, 1);
    if ( IrpExtension )
    {
      *((_QWORD *)IrpExtension + 5) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  if ( (IopPerfStatus & 1) != 0 )
  {
    ObfReferenceObjectWithTag(Object, 'tlfD');
    v5 = _InterlockedIncrement(&IopPerfDriverUniqueMatchId);
    IopPerfLogCallEvent(*((_QWORD *)Object + 1), (__int64)a2, v5);
    v6 = IopfCallDriver((struct _DEVICE_OBJECT *)Object, a2);
    IopPerfLogCallReturnEvent((__int64)a2, v5);
    ObfDereferenceObject(Object);
  }
  else
  {
    return (unsigned int)IopfCallDriver((struct _DEVICE_OBJECT *)Object, a2);
  }
  return v6;
}
