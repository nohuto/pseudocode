/*
 * XREFs of ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 * Callers:
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 *     ?ndisMInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ndisFInvokeDirectOidRequest
 * Callees:
 *     NdisAllocateCloneOidRequest
 *     WPP_RECORDER_SF_qqD
 */

NDIS_STATUS __fastcall ndisOidCloneForCompatibility(
        struct _NDIS_OBJECT_HEADER *a1,
        struct _NDIS_OID_REQUEST *a2,
        char a3,
        struct _NDIS_OID_REQUEST **a4)
{
  struct _NDIS_OBJECT_HEADER *v4; // rbx
  struct _NDIS_OBJECT_HEADER *v7; // rbp
  __int64 v9; // rcx
  char v10; // r14
  NDIS_STATUS result; // eax
  NDIS_STATUS v12; // r12d
  PNDIS_OID_REQUEST v13; // rcx
  unsigned __int16 v14; // r9
  KIRQL v15; // al
  KSPIN_LOCK *p_Type; // rcx

  v4 = a1;
  v7 = 0LL;
  if ( a1->Type != 5 )
  {
    v7 = a1;
    v4 = 0LL;
  }
  if ( v4 )
  {
    v9 = *(_QWORD *)&v4[4].Type;
    if ( *(_BYTE *)(v9 + 100) > 6u || *(_BYTE *)(v9 + 100) == 6 && *(_BYTE *)(v9 + 101) >= 0x32u )
    {
      goto LABEL_11;
    }
    v10 = 0;
  }
  else
  {
    if ( v7[8].Type > 6u || v7[8].Type == 6 && v7[8].Revision >= 0x32u )
    {
LABEL_11:
      v10 = 1;
      if ( a2->Header.Revision == 1 )
      {
        goto LABEL_12;
      }
      return 0;
    }
    v10 = 0;
  }
  if ( a2->Header.Revision != 2 && a2->Header.Size == 236 )
  {
    return 0;
  }
LABEL_12:
  result = NdisAllocateCloneOidRequest(*(NDIS_HANDLE *)&a2->NdisReserved[32], a2, 'qrDN', a4);
  v12 = result;
  if ( result )
  {
    return result;
  }
  v13 = *a4;
  if ( v10 )
  {
    v13->Header.Revision = 2;
    (*a4)->Header.Size = 248;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_17;
    }
    v14 = result + 14;
    goto LABEL_16;
  }
  v13->Header.Revision = 1;
  (*a4)->Header.Size = 236;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = 15;
LABEL_16:
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      v14,
      (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids,
      a2,
      *a4,
      a2->DATA.QUERY_INFORMATION.Oid);
  }
LABEL_17:
  *(_DWORD *)&(*a4)->NdisReserved[16] |= 0x8000000u;
  if ( a3 && (*(_DWORD *)&a2->NdisReserved[16] & 0x400) == 0 )
  {
    if ( v4 )
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v4[36].Type);
      p_Type = (KSPIN_LOCK *)&v4[36].Type;
      *(_QWORD *)&v4[38].Type = KeGetCurrentThread();
      *(_QWORD *)&v4[44].Type = *a4;
      *(_QWORD *)&v4[38].Type = 0LL;
    }
    else
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v7[24].Type);
      p_Type = (KSPIN_LOCK *)&v7[24].Type;
      *(_QWORD *)&v7[130].Type = KeGetCurrentThread();
      *(_QWORD *)&v7[552].Type = *a4;
      *(_QWORD *)&v7[130].Type = 0LL;
    }
    KeReleaseSpinLock(p_Type, v15);
  }
  return v12;
}
