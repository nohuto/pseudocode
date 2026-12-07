/*
 * XREFs of CrmpInProcActivityAllocate
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvActivityAllocate
 */

// attributes: thunk
__int64 __fastcall CrmpInProcActivityAllocate(
        ULONGLONG *a1,
        __int64 a2,
        unsigned int a3,
        int *a4,
        unsigned __int16 *a5,
        ULONGLONG *a6)
{
  return CrmSrvActivityAllocate(a1, a2, a3, a4, a5, a6);
}
