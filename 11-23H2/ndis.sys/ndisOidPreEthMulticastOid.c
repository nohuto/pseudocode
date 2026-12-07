/*
 * XREFs of ?ndisOidPreEthMulticastOid@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisSetMiniportEthMulticastList@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetOpenEthAddDeleteMulticast@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     WPP_RECORDER_SF_qqqq
 *     WPP_RECORDER_SF_qqqqD
 */

unsigned __int8 __fastcall ndisOidPreEthMulticastOid(struct _NDIS_REQ_TRACKER *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  struct _NDIS_OPEN_BLOCK *v6; // r15
  unsigned __int8 v7; // di
  struct _NDIS_MINIPORT_BLOCK *v8; // rbp
  int v10; // [rsp+20h] [rbp-48h]

  v4 = *((_QWORD *)a1 + 4);
  v6 = (struct _NDIS_OPEN_BLOCK *)*((_QWORD *)a1 + 3);
  v7 = 0;
  v8 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqq(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      0xBu,
      0x45u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v8,
      v6,
      v4,
      a1);
  }
  if ( *(_DWORD *)(v4 + 4) == 1 )
  {
    if ( *((_QWORD *)a1 + 3) )
    {
      v7 = ndisSetOpenEthAddDeleteMulticast(v6, (struct _NDIS_OID_REQUEST *)v4, (int *)a1 + 10);
      if ( v7 != 1 && v8 && *(_DWORD *)(v4 + 32) == 16843011 )
      {
        v7 = ndisSetMiniportEthMulticastList(v8, (struct _NDIS_OID_REQUEST *)v4, (int *)a1 + 10);
      }
    }
    else
    {
      *((_DWORD *)a1 + 10) = -1073741637;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqqD(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, v10, (char)v8);
  }
  return v7;
}
