/*
 * XREFs of SysMmTestCreatePhysicalObjectForExistingMdl
 * Callers:
 *     <none>
 * Callees:
 *     SmmCreatePhysicalObject
 */

__int64 __fastcall SysMmTestCreatePhysicalObjectForExistingMdl(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR **a4,
        ULONG_PTR **a5)
{
  __int64 v6; // r8
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v6 = *(unsigned int *)(a2 + 40);
  v8 = a2;
  return SmmCreatePhysicalObject(a1, 2, v6, &v8, 3, 1, a3, 9, a4, a5);
}
