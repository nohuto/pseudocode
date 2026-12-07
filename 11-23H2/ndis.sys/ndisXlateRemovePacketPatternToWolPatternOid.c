/*
 * XREFs of ?ndisXlateRemovePacketPatternToWolPatternOid@@YAHPEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callers:
 *     ?ndisOidPreRemoveWakeUpPattern@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisXlateRemovePacketPatternToWolPatternOid(struct _NDIS_OID_REQUEST *a1, unsigned __int8 *a2)
{
  unsigned int v2; // edi
  _QWORD *Pool2; // r8
  NDIS_OID Oid; // eax
  int v7; // ecx

  v2 = 0;
  *a2 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'xwDN');
  if ( Pool2 )
  {
    Oid = a1->DATA.QUERY_INFORMATION.Oid;
    Pool2[1] = a1->DATA.QUERY_INFORMATION.InformationBuffer;
    *((_DWORD *)Pool2 + 4) = a1->DATA.QUERY_INFORMATION.InformationBufferLength;
    v7 = *(_DWORD *)&a1->NdisReserved[80];
    a1->DATA.QUERY_INFORMATION.Oid = -50265845;
    a1->DATA.QUERY_INFORMATION.InformationBuffer = Pool2 + 3;
    a1->DATA.QUERY_INFORMATION.InformationBufferLength = 4;
    *(_QWORD *)&a1->NdisReserved[72] = Pool2;
    *(_DWORD *)Pool2 = Oid;
    *((_DWORD *)Pool2 + 6) = v7;
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x71u,
        (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
        a1);
    }
    v2 = -1073741670;
    *a2 = 1;
  }
  return v2;
}
