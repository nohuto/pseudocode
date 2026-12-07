/*
 * XREFs of ??$MakeExtendedPoolPtr@U_NDIS_PM_PACKET_PATTERN@@@@YA?AV?$unique_ptr@U_NDIS_PM_PACKET_PATTERN@@U?$KFreePool@U_NDIS_PM_PACKET_PATTERN@@@@@wistd@@KKPEAK@Z
 * Callers:
 *     ?ndisXlateAddWolPatternToPacketPatternOid@@YAHPEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MakeExtendedPoolPtr<_NDIS_PM_PACKET_PATTERN>(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  _QWORD *Pool2; // rax

  if ( a4 )
  {
    *a4 = 0;
  }
  v6 = a3 + 24;
  if ( a3 >= 0xFFFFFFE8 )
  {
    *a1 = 0LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'xwDN');
    if ( Pool2 )
    {
      *(_OWORD *)Pool2 = 0LL;
      Pool2[2] = 0LL;
      if ( a4 )
      {
        *a4 = v6;
      }
      *a1 = Pool2;
    }
    else
    {
      *a1 = 0LL;
    }
  }
  return a1;
}
