/*
 * XREFs of ?ndisQuerySetMiniportEx2@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3KPEAPEAXPEAI5@Z
 * Callers:
 *     ?ndisQueryOidList@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 *     ndisQuerySupportedGuidToOidList
 * Callees:
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_Ddd
 */

__int64 __fastcall ndisQuerySetMiniportEx2(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_CO_VC_PTR_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3,
        __int64 a4,
        struct _NDIS_FILTER_BLOCK *a5,
        struct _NDIS_FILTER_BLOCK *a6,
        ULONG Tag,
        void **a8,
        unsigned int *a9,
        unsigned int *a10)
{
  void *v10; // rbx
  unsigned int BytesNeeded; // esi
  unsigned int i; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // edi
  __int64 result; // rax
  PVOID Pool2; // rax
  int MessageGuid; // [rsp+20h] [rbp-38h]
  char v22[8]; // [rsp+28h] [rbp-30h]

  v10 = 0LL;
  BytesNeeded = 0;
  for ( i = ndisQuerySetMiniportEx(a1, 0LL, a3, 0, 0LL, 0LL); ; i = ndisQuerySetMiniportEx(a1, 0LL, a3, 0, 0LL, 0LL) )
  {
    v18 = i;
    if ( i != -1073676268 && i != -2147483643 && i != -1073676266 )
    {
      if ( !i )
      {
        *a10 = a3->DATA.QUERY_INFORMATION.BytesWritten;
        goto LABEL_7;
      }
      goto LABEL_19;
    }
    if ( a3->DATA.QUERY_INFORMATION.BytesNeeded <= BytesNeeded )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Ddd(WPP_GLOBAL_Control->AutoLogContext, v15, v16, v17, MessageGuid);
      }
      v18 = -1073741823;
LABEL_19:
      *a10 = 0;
      BytesNeeded = 0;
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
        v10 = 0LL;
      }
      goto LABEL_7;
    }
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    BytesNeeded = a3->DATA.QUERY_INFORMATION.BytesNeeded;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, BytesNeeded, Tag);
    v10 = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    a3->DATA.QUERY_INFORMATION.InformationBuffer = Pool2;
    a3->DATA.QUERY_INFORMATION.InformationBufferLength = BytesNeeded;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v22 = BytesNeeded;
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0xBu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      *(_QWORD *)v22,
      a3->DATA.QUERY_INFORMATION.Oid);
  }
  *a10 = 0;
  v18 = -1073741670;
  BytesNeeded = 0;
LABEL_7:
  result = v18;
  *a8 = v10;
  *a9 = BytesNeeded;
  return result;
}
