/*
 * XREFs of ?ndisOidPreOffloadCaps@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisQueryFilterOffloadCaps@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueryMiniportOffloadCaps@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisOidPreOffloadCaps(struct _NDIS_REQ_TRACKER *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v1; // rbp
  __int64 v3; // rsi
  __int64 v4; // r15
  struct _NDIS_FILTER_BLOCK *v5; // r14
  unsigned __int8 v6; // bl
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  unsigned int StackFlags; // ebx
  KIRQL v9; // dl
  __int64 v11; // [rsp+38h] [rbp-40h]
  char v12[4]; // [rsp+40h] [rbp-38h]
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v3 = *((_QWORD *)a1 + 4);
  v4 = *((_QWORD *)a1 + 3);
  v5 = (struct _NDIS_FILTER_BLOCK *)*((_QWORD *)a1 + 2);
  NewIrql = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xBCu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v4,
      v3);
  }
  *((_DWORD *)a1 + 10) = -1073741637;
  v6 = 1;
  if ( (*(_DWORD *)(v3 + 4) & 0xFFFFFFFD) == 0 )
  {
    if ( *((_QWORD *)a1 + 2) )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v5->Miniport, &NewIrql);
      Miniport = v5->Miniport;
      StackFlags = v5->StackFlags;
      v9 = NewIrql;
      Miniport->MiniportThread = 0LL;
      KeReleaseSpinLock(&Miniport->Lock, v9);
      if ( (StackFlags & 1) != 0 )
      {
        *((_DWORD *)a1 + 10) = ndisQueryFilterOffloadCaps(v5, (struct _NDIS_OID_REQUEST *)v3);
        v6 = 1;
      }
      else
      {
        v6 = 0;
        *((_DWORD *)a1 + 10) = 0;
      }
    }
    if ( *(_QWORD *)a1 )
    {
      *((_DWORD *)a1 + 10) = ndisQueryMiniportOffloadCaps(v1, (struct _NDIS_OID_REQUEST *)v3);
      v6 = 1;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = *((_DWORD *)a1 + 10);
    LODWORD(v11) = v6;
    WPP_RECORDER_SF_qqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xBDu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v4,
      v11,
      *(_DWORD *)v12);
  }
  return v6;
}
