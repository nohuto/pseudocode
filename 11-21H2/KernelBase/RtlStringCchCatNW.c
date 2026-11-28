/*
 * XREFs of RtlStringCchCatNW @ 0x180009388
 * Callers:
 *     GetTempPath2W @ 0x180008F10 (GetTempPath2W.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x1800093FC (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall RtlStringCchCatNW(_WORD *a1, __int64 a2)
{
  __int64 v2; // r8
  _WORD *v3; // rax
  __int64 v4; // r9
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return 3221225485LL;
  v2 = a2;
  v3 = a1;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v2;
  }
  while ( v2 );
  result = v2 == 0 ? 0xC000000D : 0;
  if ( v2 )
  {
    v4 = (a2 - v2) & -(__int64)(v2 != 0);
    return RtlStringCopyWorkerW(&a1[v4], a2 - v4);
  }
  return result;
}
