/*
 * XREFs of ViDifCaptureDriverEntry
 * Callers:
 *     IovAttachDeviceToDeviceStack
 *     VfDifCaptureDriverEntry
 * Callees:
 *     ViDifFindIoCallbackContext
 */

char __fastcall ViDifCaptureDriverEntry(struct _DRIVER_OBJECT *a1)
{
  char **IoCallbackContext; // rax
  __int64 v2; // rdx
  _QWORD *v3; // r8
  __int64 v4; // rax

  if ( (VfRuleClasses & 0x800000000LL) != 0 )
  {
    IoCallbackContext = ViDifFindIoCallbackContext(268435484);
    if ( IoCallbackContext )
    {
      if ( ((_DWORD)IoCallbackContext[1] & 1) != 0 )
      {
        v4 = *(_QWORD *)(v2 + 88);
        if ( v4 )
        {
          *v3 = v4;
          *(_QWORD *)(v2 + 88) = pXdvDriverEntry;
        }
      }
    }
  }
  else
  {
    **(_QWORD **)&a1->DriverExtension[1].ServiceKeyName.Length = a1->DriverInit;
    if ( a1->DriverInit )
    {
      a1->DriverInit = (PDRIVER_INITIALIZE)pXdvDriverEntry;
    }
  }
  return 1;
}
