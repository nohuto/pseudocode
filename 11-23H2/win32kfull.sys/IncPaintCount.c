/*
 * XREFs of IncPaintCount
 * Callers:
 *     InternalInvalidate3
 * Callees:
 *     SetWakeBit
 */

int __fastcall IncPaintCount(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  int result; // eax

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_DWORD *)(v1 + 608);
  result = v2 + 1;
  *(_DWORD *)(v1 + 608) = v2 + 1;
  if ( !v2 )
  {
    EtwTraceWakePump(v1, a1, 15LL);
    return SetWakeBit(v1, 0x20u);
  }
  return result;
}
