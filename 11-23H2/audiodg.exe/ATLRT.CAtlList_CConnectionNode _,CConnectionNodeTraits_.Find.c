/*
 * XREFs of ?Find@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEBAPEAU__POSITION@@AEBQEAVCConnectionNode@@PEAU3@@Z
 * Callers:
 *     ?InnerRemove@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@IEAAJPEAVCConnectionNode@@I@Z
 *     ?InsertAfter@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAAJPEAVCConnectionNode@@0@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::Find(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // r8

  v2 = (_QWORD *)*a1;
  if ( !*a1 )
  {
    return 0LL;
  }
  while ( *(_QWORD *)(v2[2] + 16LL) != *(_QWORD *)(*(_QWORD *)a2 + 16LL) )
  {
    v2 = (_QWORD *)*v2;
    if ( !v2 )
    {
      return 0LL;
    }
  }
  return v2;
}
