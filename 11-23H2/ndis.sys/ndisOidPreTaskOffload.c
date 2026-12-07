/*
 * XREFs of ?ndisOidPreTaskOffload@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAllocateOpenOffload@@YAHPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisPreTaskOffloadQuery@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisPreTaskOffloadSet@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisOidPreTaskOffload(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // r14
  __int64 v3; // rbp
  struct _NDIS_OPEN_BLOCK *v4; // rsi
  unsigned __int8 v5; // di
  int OpenOffload; // eax
  int v7; // ecx
  int v8; // ecx
  unsigned __int8 v9; // al
  __int64 v11; // [rsp+38h] [rbp-30h]
  char v12[4]; // [rsp+40h] [rbp-28h]

  v1 = *(_QWORD *)a1;
  v3 = *((_QWORD *)a1 + 4);
  v4 = (struct _NDIS_OPEN_BLOCK *)*((_QWORD *)a1 + 3);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xB0u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v4,
      v3);
  }
  *((_DWORD *)a1 + 10) = -1073741637;
  v5 = 1;
  if ( (*(_DWORD *)(v3 + 88) & 0x20) != 0 )
  {
    if ( !v4->MiniportHandle->Offload )
    {
      goto LABEL_15;
    }
    if ( !v4->Offload )
    {
      OpenOffload = ndisAllocateOpenOffload(v4);
      *((_DWORD *)a1 + 10) = OpenOffload;
      if ( OpenOffload )
      {
        *((_DWORD *)a1 + 10) = -1073741670;
        goto LABEL_15;
      }
    }
  }
  v7 = *(_DWORD *)(v3 + 4);
  if ( !v7 )
  {
LABEL_13:
    v9 = ndisPreTaskOffloadQuery(v4, a1);
    goto LABEL_14;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      *((_DWORD *)a1 + 10) = -1073741637;
      goto LABEL_15;
    }
    goto LABEL_13;
  }
  v9 = ndisPreTaskOffloadSet(a1);
LABEL_14:
  v5 = v9;
LABEL_15:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = *((_DWORD *)a1 + 10);
    LODWORD(v11) = v5;
    WPP_RECORDER_SF_qqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xB1u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v4,
      v11,
      *(_DWORD *)v12);
  }
  return v5;
}
