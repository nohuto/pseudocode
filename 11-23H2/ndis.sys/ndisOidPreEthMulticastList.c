/*
 * XREFs of ?ndisOidPreEthMulticastList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisQueryMiniportEthMulticastList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueryOpenEthMulticastList@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisSetMiniportEthMulticastList@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetOpenEthMulticastList@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisSetRestoreMulticastList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqqq
 */

unsigned __int8 __fastcall ndisOidPreEthMulticastList(struct _NDIS_REQ_TRACKER *a1, __int64 a2)
{
  __int64 v2; // rdi
  struct _NDIS_OPEN_BLOCK *v4; // r15
  unsigned __int8 v5; // si
  struct _NDIS_MINIPORT_BLOCK *v6; // rbp
  int v7; // eax
  int OpenEthMulticastList; // eax
  __int64 v10; // rax
  struct _NDIS_MINIPORT_BLOCK *v11; // rcx
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]

  v2 = *((_QWORD *)a1 + 4);
  v4 = (struct _NDIS_OPEN_BLOCK *)*((_QWORD *)a1 + 3);
  v5 = 0;
  v6 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqq(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      0xBu,
      0x53u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v6,
      v4,
      v2,
      a1);
  }
  v7 = *(_DWORD *)(v2 + 4);
  switch ( v7 )
  {
    case 2:
      goto LABEL_15;
    case 0:
      if ( *((_QWORD *)a1 + 3) )
      {
        OpenEthMulticastList = ndisQueryOpenEthMulticastList(v4, (struct _NDIS_OID_REQUEST *)v2);
LABEL_17:
        *((_DWORD *)a1 + 10) = OpenEthMulticastList;
        v5 = 1;
        break;
      }
LABEL_15:
      if ( !*(_QWORD *)a1 )
      {
        break;
      }
      OpenEthMulticastList = ndisQueryMiniportEthMulticastList(v6, (struct _NDIS_OID_REQUEST *)v2);
      goto LABEL_17;
    case 1:
      if ( !v4 || (v5 = ndisSetOpenEthMulticastList(v4, (struct _NDIS_OID_REQUEST *)v2, (int *)a1 + 10), v5 != 1) )
      {
        if ( *(_UNKNOWN **)(v2 + 104) == &ndisIntReqRestore )
        {
          v10 = *((_QWORD *)a1 + 2);
          v11 = v6;
          if ( v10 )
          {
            v11 = *(struct _NDIS_MINIPORT_BLOCK **)(v10 + 32);
          }
          ndisSetRestoreMulticastList(v11, (struct _NDIS_OID_REQUEST *)v2);
        }
        if ( v6 )
        {
          v5 = ndisSetMiniportEthMulticastList(v6, (struct _NDIS_OID_REQUEST *)v2, (int *)a1 + 10);
        }
      }
      break;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = *((_DWORD *)a1 + 10);
    LODWORD(v12) = v5;
    WPP_RECORDER_SF_qqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x54u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v6,
      v4,
      v12,
      v13);
  }
  return v5;
}
