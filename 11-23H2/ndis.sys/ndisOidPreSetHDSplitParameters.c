/*
 * XREFs of ?ndisOidPreSetHDSplitParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisUpdateHDSplitKeyword@@YAHPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreSetHDSplitParameters(struct _NDIS_REQ_TRACKER *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v1; // rbp
  __int64 v3; // rsi
  unsigned __int8 v4; // di
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  _NDIS_HD_SPLIT_CURRENT_CONFIG *HDSplitCurrentConfig; // rax
  __int64 v9; // [rsp+30h] [rbp-28h]
  char v10[4]; // [rsp+38h] [rbp-20h]

  v1 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v3 = *((_QWORD *)a1 + 4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xA4u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v3);
  }
  v4 = 1;
  if ( *(_DWORD *)(v3 + 4) != 1 )
  {
LABEL_4:
    v5 = (_DWORD *)((char *)a1 + 40);
    *v5 = -1073741637;
    goto LABEL_20;
  }
  if ( *(_QWORD *)a1 )
  {
    if ( v1->MajorNdisVersion > 6u || v1->MajorNdisVersion == 6 && v1->MinorNdisVersion )
    {
      v5 = (_DWORD *)((char *)a1 + 40);
      *v5 = 0;
      if ( *(_DWORD *)(v3 + 48) >= 8u )
      {
        v6 = *(_QWORD *)(v3 + 40);
        *v5 = 0;
        if ( *(_BYTE *)v6 == 0x80 && *(_BYTE *)(v6 + 1) && *(_WORD *)(v6 + 2) >= 8u )
        {
          HDSplitCurrentConfig = v1->HDSplitCurrentConfig;
          if ( HDSplitCurrentConfig && (HDSplitCurrentConfig->HDSplitFlags & 1) != 0 )
          {
            ndisUpdateHDSplitKeyword(v1, (*(_DWORD *)(v6 + 4) & 1) == 0);
            v4 = 0;
          }
          else
          {
            *v5 = -1073741811;
          }
        }
        else
        {
          *v5 = -1073676267;
        }
      }
      else
      {
        *(_DWORD *)(v3 + 56) = 8;
        *v5 = -1073676268;
      }
      goto LABEL_20;
    }
    goto LABEL_4;
  }
  v4 = 0;
  v5 = (_DWORD *)((char *)a1 + 40);
LABEL_20:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = v4;
    LODWORD(v9) = *v5;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xA5u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v9,
      *(_DWORD *)v10);
  }
  return v4;
}
