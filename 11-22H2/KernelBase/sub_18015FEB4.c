/*
 * XREFs of sub_18015FEB4 @ 0x18015FEB4
 * Callers:
 *     PublisherFromPackageFullName @ 0x180160460 (PublisherFromPackageFullName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015FEB4(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v2 )
    result = SRCache_Free(v2);
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v4 )
    return SRCache_Free(v4);
  return result;
}
