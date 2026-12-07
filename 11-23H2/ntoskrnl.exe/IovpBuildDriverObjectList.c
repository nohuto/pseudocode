/*
 * XREFs of IovpBuildDriverObjectList
 * Callers:
 *     ObEnumerateObjectsByType
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObReferenceObjectSafe
 *     PnpIsLegacyDriver
 */

char __fastcall IovpBuildDriverObjectList(PVOID Object)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx

  if ( !(unsigned int)PnpIsLegacyDriver((__int64)Object) )
  {
    goto LABEL_6;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 0x6F7649u);
  v3 = Pool2;
  if ( Pool2 )
  {
    if ( ObReferenceObjectSafe(Object) )
    {
      v3[1] = Object;
      *v3 = IovDriverListHead;
      IovDriverListHead = v3;
    }
    else
    {
      ExFreePoolWithTag(v3, 0);
    }
LABEL_6:
    LOBYTE(Pool2) = 1;
  }
  return (char)Pool2;
}
