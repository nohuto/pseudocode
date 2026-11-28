/*
 * XREFs of NtfsDecodeFileObjectForRead @ 0x1C00289A0
 * Callers:
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsDecodeFileObjectForRead(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  int v3; // ecx

  result = *(_QWORD *)(a1 + 24);
  if ( !result )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned __int8 *)(v2 + 88);
    if ( v3 != 2 && (unsigned int)(v3 - 4) > 1 )
      return 0LL;
  }
  return result;
}
