/*
 * XREFs of IopFreeCopyObjectsFromIrp
 * Callers:
 *     IopfCompleteRequest
 *     IopFreeIrpExtension
 *     IoReuseIrp
 * Callees:
 *     Feature_3674373433__private_IsEnabledDeviceUsage
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopIrpHasExtensionType
 *     IopUnlockAndFreeMdl
 */

char __fastcall IopFreeCopyObjectsFromIrp(PIRP a1)
{
  int IsEnabledDeviceUsage; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  struct _MDL *v5; // rcx

  LOBYTE(IsEnabledDeviceUsage) = IopIrpHasExtensionType(a1, 9u);
  if ( (_BYTE)IsEnabledDeviceUsage && *(_QWORD *)(v3 + 112) )
  {
    v5 = *(struct _MDL **)(v3 + 8);
    if ( v5 )
    {
      IopUnlockAndFreeMdl(v5);
      a1->MdlAddress = 0LL;
    }
    IopFreeCopyObjectsFromDataBuffer((__int64)a1->UserBuffer, 0, v4);
    IsEnabledDeviceUsage = Feature_3674373433__private_IsEnabledDeviceUsage();
    if ( IsEnabledDeviceUsage )
    {
      a1->AssociatedIrp.MasterIrp = 0LL;
      a1->UserBuffer = 0LL;
    }
  }
  return IsEnabledDeviceUsage;
}
