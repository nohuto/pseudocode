/*
 * XREFs of ?ndisInvokeOidRequestComplete@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qDqd
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisInvokeOidRequestComplete(_QWORD *a1, struct _NDIS_OID_REQUEST *a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned int v4; // esi
  NDIS_OID Oid; // [rsp+30h] [rbp-38h]
  char v8[4]; // [rsp+40h] [rbp-28h]

  v3 = a1[3];
  v4 = a3;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = a3;
    Oid = a2->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_qDqd(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      a3,
      0x67u,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1,
      Oid,
      a2,
      *(_DWORD *)v8);
  }
  (*(void (__fastcall **)(_QWORD, struct _NDIS_OID_REQUEST *, _QWORD))(v3 + 320))(a1[4], a2, v4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x68u,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1,
      a2);
  }
}
