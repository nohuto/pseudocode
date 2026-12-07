/*
 * XREFs of ?ndisOidPreOffloadHwCaps@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCopyNdisOffload@@YAXPEAU_NDIS_OFFLOAD@@0IPEAIE@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreOffloadHwCaps(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rsi
  unsigned __int8 v4; // bl
  _DWORD *v5; // rdi
  __int64 v7; // [rsp+30h] [rbp-28h]
  char v8[4]; // [rsp+38h] [rbp-20h]

  v1 = *(_QWORD *)a1;
  v3 = *((_QWORD *)a1 + 4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xC1u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v3);
  }
  if ( (*(_DWORD *)(v3 + 4) & 0xFFFFFFFD) != 0 )
  {
    v5 = (_DWORD *)((char *)a1 + 40);
LABEL_10:
    *v5 = -1073741637;
    v4 = 1;
    goto LABEL_6;
  }
  if ( !*(_QWORD *)a1 )
  {
    v4 = 0;
    v5 = (_DWORD *)((char *)a1 + 40);
    goto LABEL_6;
  }
  v5 = (_DWORD *)((char *)a1 + 40);
  if ( !*(_QWORD *)(v1 + 4096) )
  {
    goto LABEL_10;
  }
  *v5 = 0;
  v4 = 1;
  if ( *(_DWORD *)(v3 + 48) >= 0x70u )
  {
    ndisCopyNdisOffload(
      *(struct _NDIS_OFFLOAD **)(v3 + 40),
      (struct _NDIS_OFFLOAD *)(*(_QWORD *)(v1 + 4096) + 656LL),
      *(_DWORD *)(v3 + 48),
      (unsigned int *)(v3 + 52),
      1);
    *v5 = 0;
  }
  else
  {
    *(_DWORD *)(v3 + 56) = 112;
    *v5 = -1073676268;
  }
LABEL_6:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v4;
    LODWORD(v7) = *v5;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xC2u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v7,
      *(_DWORD *)v8);
  }
  return v4;
}
