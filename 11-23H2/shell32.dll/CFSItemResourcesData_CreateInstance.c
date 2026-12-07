/*
 * XREFs of ?CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CFSItemResourcesData_CreateInstance(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        const IID *a7,
        void **a8)
{
  *a8 = 0LL;
  if ( (a6 & 4) == 0 || a5 )
  {
    return CHandleStream::s_CreateInstance(a2, a6, a7, a8);
  }
  else
  {
    return FECommon_FilePlaceholder_BindToPrimaryStream(a3, 0LL, 0LL, 1LL, 0LL, a7, a8);
  }
}
