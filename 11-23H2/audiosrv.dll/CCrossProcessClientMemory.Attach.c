/*
 * XREFs of ?Attach@CCrossProcessClientMemory@@UEAAJPEAUCP_MEMORY_METADATA_BLOB@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@CCrossProcessBaseMemory@@UEAAJPEAUSTANDARD_CROSSPROCESS_MEMORY@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCrossProcessClientMemory::Attach(void **this, void **a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a2 == 1 )
  {
    v2 = CCrossProcessBaseMemory::Attach(this, a2 + 1);
    if ( v2 >= 0 )
    {
      return 0LL;
    }
    v4 = 33LL;
  }
  else
  {
    v2 = -2147024809;
    v4 = 32LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"avcore\\audiocore\\engine\\core\\crossprocessengineobjects\\cpclientmemory.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
