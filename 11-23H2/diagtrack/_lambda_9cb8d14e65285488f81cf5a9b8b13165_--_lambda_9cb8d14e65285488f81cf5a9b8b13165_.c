/*
 * XREFs of _lambda_9cb8d14e65285488f81cf5a9b8b13165_::_lambda_9cb8d14e65285488f81cf5a9b8b13165_ @ 0x180180DCC
 * Callers:
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x1800ACED0 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_9cb8d14e65285488f81cf5a9b8b13165_::_lambda_9cb8d14e65285488f81cf5a9b8b13165_(
        __int64 a1,
        _WORD *a2,
        _BYTE *a3,
        __int64 a4)
{
  __int64 result; // rax

  *(_WORD *)a1 = *a2;
  *(_BYTE *)(a1 + 2) = *a3;
  result = a1;
  *(_QWORD *)(a1 + 8) = a4;
  return result;
}
