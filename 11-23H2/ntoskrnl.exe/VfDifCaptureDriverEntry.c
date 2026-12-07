/*
 * XREFs of VfDifCaptureDriverEntry
 * Callers:
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 * Callees:
 *     ExAllocatePool2
 *     VfTargetDriversGetNode
 *     ViDifCaptureDriverEntry
 *     ViDifCheckCallbackInterception
 */

char __fastcall VfDifCaptureDriverEntry(struct _DRIVER_OBJECT *a1)
{
  unsigned __int64 DriverInit; // rcx
  _QWORD *Node; // rax
  PVOID Pool2; // rax

  DriverInit = (unsigned __int64)a1->DriverInit;
  if ( DriverInit )
  {
    Node = VfTargetDriversGetNode(DriverInit);
    if ( Node )
    {
      Node[6] = a1;
    }
  }
  if ( !ViDifCheckCallbackInterception(a1) )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 'IOfV');
  if ( !Pool2 )
  {
    return 0;
  }
  *(_QWORD *)&a1->DriverExtension[1].ServiceKeyName.Length = Pool2;
  ViDifCaptureDriverEntry((__int64)a1);
  return 1;
}
