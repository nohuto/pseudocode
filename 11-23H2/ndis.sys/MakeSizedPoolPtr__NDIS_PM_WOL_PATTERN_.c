/*
 * XREFs of ??$MakeSizedPoolPtr@U_NDIS_PM_WOL_PATTERN@@@@YA?AV?$unique_ptr@U_NDIS_PM_WOL_PATTERN@@U?$KFreePool@U_NDIS_PM_WOL_PATTERN@@@@@wistd@@K_K@Z
 * Callers:
 *     ??$MakeExtendedPoolPtr@U_NDIS_PM_WOL_PATTERN@@@@YA?AV?$unique_ptr@U_NDIS_PM_WOL_PATTERN@@U?$KFreePool@U_NDIS_PM_WOL_PATTERN@@@@@wistd@@KKPEAK@Z
 * Callees:
 *     memset
 */

_QWORD *__fastcall MakeSizedPoolPtr<_NDIS_PM_WOL_PATTERN>(_QWORD *a1, __int64 a2, SIZE_T a3)
{
  PVOID Pool2; // rax
  PVOID v5; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a3, 'xwDN');
  v5 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0xC4uLL);
    *a1 = v5;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
