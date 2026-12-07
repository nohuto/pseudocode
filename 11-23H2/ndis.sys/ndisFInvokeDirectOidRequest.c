/*
 * XREFs of ndisFInvokeDirectOidRequest
 * Callers:
 *     ?ndisFDoDirectOidRequestInternal@@YAXPEAX@Z
 * Callees:
 *     ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqD
 *     WPP_RECORDER_SF_qqD
 */

__int64 __fastcall ndisFInvokeDirectOidRequest(struct _NDIS_FILTER_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, __int64 a3)
{
  _NDIS_FILTER_DRIVER_BLOCK *FilterDriver; // r15
  NDIS_OID Oid; // r14d
  NDIS_STATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _NDIS_OID_REQUEST *v10; // rbx
  unsigned int v11; // edi
  struct _NDIS_OID_REQUEST *v12; // rdx
  char v14[8]; // [rsp+30h] [rbp-48h]
  char v15[8]; // [rsp+38h] [rbp-40h]
  struct _NDIS_OID_REQUEST *v16; // [rsp+80h] [rbp+8h] BYREF

  FilterDriver = a1->FilterDriver;
  Oid = a2->DATA.QUERY_INFORMATION.Oid;
  v16 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      a3,
      0x16u,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      Oid,
      a2);
  }
  v7 = ndisOidCloneForCompatibility(&a1->Header, a2, 0, &v16);
  v10 = v16;
  v11 = v7;
  if ( !v7 )
  {
    if ( v16 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v16->DATA.QUERY_INFORMATION.Oid;
      WPP_RECORDER_SF_qqD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        v7 + 11,
        0x17u,
        (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
        a2,
        v16,
        *(_QWORD *)v15);
    }
    v12 = a2;
    if ( v10 )
    {
      v12 = v10;
    }
    v11 = FilterDriver->DefaultFilterCharacteristics.DirectOidRequestHandler(a1->FilterModuleContext, v12);
  }
  if ( v11 != 259 && v10 )
  {
    ndisOidFreeInternalCloneRequest(a1, v10, 0, 0LL);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v14 = Oid;
    WPP_RECORDER_SF_qDqD(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      v9,
      0x18u,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      *(_QWORD *)v14,
      a2,
      v11);
  }
  return v11;
}
