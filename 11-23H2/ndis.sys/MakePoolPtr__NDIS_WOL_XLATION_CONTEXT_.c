/*
 * XREFs of ??$MakePoolPtr@U_NDIS_WOL_XLATION_CONTEXT@@@@YA?AV?$unique_ptr@U_NDIS_WOL_XLATION_CONTEXT@@U?$KFreePool@U_NDIS_WOL_XLATION_CONTEXT@@@@@wistd@@K@Z
 * Callers:
 *     ?ndisXlateAddPacketPatternToWolPatternOid@@YAHPEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisXlateAddWolPatternToPacketPatternOid@@YAHPEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MakePoolPtr<_NDIS_WOL_XLATION_CONTEXT>(_QWORD *a1)
{
  _OWORD *Pool2; // rax
  _OWORD *v3; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'xwDN');
  v3 = 0LL;
  if ( Pool2 )
  {
    v3 = Pool2;
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
  }
  *a1 = v3;
  return a1;
}
