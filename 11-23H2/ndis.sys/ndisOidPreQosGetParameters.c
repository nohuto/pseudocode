/*
 * XREFs of ?ndisOidPreQosGetParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     __security_check_cookie
 *     memmove
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreQosGetParameters(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // r14
  struct _NDIS_MINIPORT_BLOCK *v3; // rdi
  unsigned __int8 v4; // bl
  unsigned __int16 *p_Type; // r15
  unsigned int v6; // eax
  KIRQL v7; // dl
  __int64 v9; // [rsp+38h] [rbp-29h]
  char v10[4]; // [rsp+40h] [rbp-21h]
  KIRQL NewIrql[8]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v12; // [rsp+50h] [rbp-11h] BYREF
  __int128 v13; // [rsp+60h] [rbp-1h]
  __int128 v14; // [rsp+70h] [rbp+Fh]
  int v15; // [rsp+80h] [rbp+1Fh]

  v1 = *((_QWORD *)a1 + 4);
  v3 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v4 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x5Bu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v3,
      *((_QWORD *)a1 + 4));
  }
  *((_DWORD *)a1 + 10) = 0;
  v15 = 0;
  v12 = 0LL;
  NewIrql[0] = 0;
  v13 = 0LL;
  v14 = 0LL;
  if ( *(_DWORD *)(v1 + 48) >= 0x34u )
  {
    if ( (*(_DWORD *)(v1 + 4) & 0xFFFFFFFD) != 0 )
    {
      goto LABEL_6;
    }
    if ( !v3 )
    {
      goto LABEL_19;
    }
    if ( !v3->QosHwCapabilities )
    {
LABEL_6:
      *((_DWORD *)a1 + 10) = -1073741637;
    }
    else
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v3, NewIrql);
      if ( *(_DWORD *)(v1 + 32) == -66781180 )
      {
        p_Type = (unsigned __int16 *)&v3->QosOperationalParameters->Header.Type;
      }
      else
      {
        p_Type = (unsigned __int16 *)&v3->QosRemoteParameters->Header.Type;
      }
      if ( !p_Type )
      {
        p_Type = (unsigned __int16 *)&v12;
        v12 = 0LL;
        LODWORD(v12) = 3408310;
        v13 = 0LL;
        v15 = 0;
        v14 = 0LL;
      }
      *((_DWORD *)a1 + 10) = 0;
      v6 = p_Type[1];
      if ( *(_DWORD *)(v1 + 48) >= v6 )
      {
        memmove(*(void **)(v1 + 40), p_Type, p_Type[1]);
        *(_DWORD *)(v1 + 52) = p_Type[1];
      }
      else
      {
        *(_DWORD *)(v1 + 56) = v6;
        *((_DWORD *)a1 + 10) = -1073676268;
      }
      v7 = NewIrql[0];
      v3->MiniportThread = 0LL;
      KeReleaseSpinLock(&v3->Lock, v7);
    }
  }
  else
  {
    *(_DWORD *)(v1 + 56) = 52;
    *((_DWORD *)a1 + 10) = -1073676268;
  }
  v4 = 1;
LABEL_19:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = *((_DWORD *)a1 + 10);
    LODWORD(v9) = v4;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x5Cu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v3,
      v9,
      *(_DWORD *)v10);
  }
  return v4;
}
