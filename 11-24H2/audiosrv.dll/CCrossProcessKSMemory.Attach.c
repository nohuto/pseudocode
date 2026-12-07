/*
 * XREFs of ?Attach@CCrossProcessKSMemory@@UEAAJPEAUCP_MEMORY_METADATA_BLOB@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@CCrossProcessBaseMemory@@UEAAJPEAUSTANDARD_CROSSPROCESS_MEMORY@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCrossProcessKSMemory::Attach(CCrossProcessKSMemory *this, struct CP_MEMORY_METADATA_BLOB *a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a2 != 2 )
  {
    v2 = -2147024809;
    v3 = 12LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\engine\\core\\crossprocessengineobjects\\cpksmemory.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = CCrossProcessBaseMemory::Attach(this, (struct CP_MEMORY_METADATA_BLOB *)((char *)a2 + 8));
  if ( v2 < 0 )
  {
    v3 = 13LL;
    goto LABEL_3;
  }
  return 0LL;
}
