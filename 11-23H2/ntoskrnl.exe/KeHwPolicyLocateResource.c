/*
 * XREFs of KeHwPolicyLocateResource
 * Callers:
 *     HalpWheaInitDiscard
 *     KiLoadPolicyFromImage
 * Callees:
 *     KiHwPolicyFindDriverImage
 *     LdrResSearchResource
 */

NTSTATUS __fastcall KeHwPolicyLocateResource(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        PVOID *a4,
        ULONG_PTR *ResourceLength)
{
  void *v7; // rcx
  unsigned __int64 ResourcePath[5]; // [rsp+40h] [rbp-28h] BYREF

  v7 = (void *)KiHwPolicyDriverImageBase;
  if ( KiHwPolicyDriverImageBase
    || !KiHwPolicyDriverNotPresent
    && (KiHwPolicyDriverImageBase = KiHwPolicyFindDriverImage(a1), (v7 = (void *)KiHwPolicyDriverImageBase) != 0LL) )
  {
    ResourcePath[2] = 0LL;
    ResourcePath[0] = a2;
    ResourcePath[1] = a3;
    return LdrResSearchResource(v7, ResourcePath, 3u, 0x30u, a4, ResourceLength, 0LL, 0LL);
  }
  else
  {
    KiHwPolicyDriverNotPresent = 1;
    return STATUS_DRIVER_UNABLE_TO_LOAD;
  }
}
