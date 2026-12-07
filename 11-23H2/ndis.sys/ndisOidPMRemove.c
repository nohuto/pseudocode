/*
 * XREFs of ?ndisOidPMRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDd
 *     WPP_RECORDER_SF_sL
 */

__int64 __fastcall ndisOidPMRemove(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3)
{
  NDIS_OID Oid; // edi
  __int64 v7; // rbp
  _KSEMAPHORE *v8; // rbp
  unsigned int SetMiniport; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  const char *v12; // rdx
  __int64 v13; // r8
  int MessageGuid; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+30h] [rbp-28h]
  char v17[4]; // [rsp+30h] [rbp-28h]
  char v18[4]; // [rsp+38h] [rbp-20h]

  Oid = a3->DATA.QUERY_INFORMATION.Oid;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v17 = a3->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x4Au,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      *(_DWORD *)v17);
  }
  v7 = 3920LL;
  if ( Oid != -50265845 )
  {
    v7 = 3952LL;
  }
  v8 = (_KSEMAPHORE *)(&a1->Header.Type + v7);
  ndisWaitForKernelObject(v8);
  *(_DWORD *)&a3->NdisReserved[16] |= 0x2000000u;
  SetMiniport = ndisQuerySetMiniportEx(a1, 0LL, a3, 0, 0LL, a2);
  if ( SetMiniport && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v12 = "OID_PM_REMOVE_WOL_PATTERN";
    if ( Oid != -50265845 )
    {
      v12 = "OID_PM_REMOVE_PROTOCOL_OFFLOAD";
    }
    WPP_RECORDER_SF_sL(WPP_GLOBAL_Control->AutoLogContext, (__int64)v12, v10, v11, MessageGuid, v12);
  }
  KeReleaseSemaphore(v8, 0, 1, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v18 = SetMiniport;
    LODWORD(v16) = Oid;
    WPP_RECORDER_SF_qDd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      v13,
      0x4Cu,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      v16,
      *(_DWORD *)v18);
  }
  return SetMiniport;
}
