/*
 * XREFs of ?ndisOidPreOffloadEncapsulation@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisOidPreMiniportSetEncapsulation@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisOidPreOpenSetEncapsulation@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisOidPreQueryOffloadEncapsulation@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisOidPreOffloadEncapsulation(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rbx
  __int64 v4; // r15
  int v5; // ecx
  int v6; // ecx
  unsigned __int8 v7; // bl
  __int64 v8; // rsi
  char OffloadEncapsulation; // al
  __int64 v11; // [rsp+38h] [rbp-30h]

  v1 = *(_QWORD *)a1;
  v3 = *((_QWORD *)a1 + 4);
  v4 = *((_QWORD *)a1 + 3);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xAAu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v4,
      v3);
  }
  *((_DWORD *)a1 + 10) = -1073741637;
  v5 = *(_DWORD *)(v3 + 4);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
    {
      v8 = *((_QWORD *)a1 + 4);
      if ( (*(_DWORD *)(v8 + 88) & 0x20) == 0
        || (OffloadEncapsulation = ndisOidPreOpenSetEncapsulation(
                                     *((struct _NDIS_OPEN_BLOCK **)a1 + 3),
                                     *((struct _NDIS_OID_REQUEST **)a1 + 4),
                                     (int *)a1 + 10),
            OffloadEncapsulation != 1) )
      {
        if ( *(_QWORD *)a1 )
        {
          OffloadEncapsulation = ndisOidPreMiniportSetEncapsulation(
                                   *(struct _NDIS_MINIPORT_BLOCK **)a1,
                                   (struct _NDIS_OID_REQUEST *)v8,
                                   (int *)a1 + 10);
        }
        else
        {
          OffloadEncapsulation = 0;
        }
      }
      goto LABEL_14;
    }
    if ( v6 != 1 )
    {
      v7 = 1;
      goto LABEL_15;
    }
  }
  OffloadEncapsulation = ndisOidPreQueryOffloadEncapsulation(a1);
LABEL_14:
  v7 = OffloadEncapsulation;
LABEL_15:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = v7;
    WPP_RECORDER_SF_qqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xABu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v4,
      v11,
      *((_DWORD *)a1 + 10));
  }
  return v7;
}
