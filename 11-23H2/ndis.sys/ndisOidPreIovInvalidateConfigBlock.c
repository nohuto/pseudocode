/*
 * XREFs of ?ndisOidPreIovInvalidateConfigBlock@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qqqDD
 *     WPP_RECORDER_SF_qqqq
 */

unsigned __int8 __fastcall ndisOidPreIovInvalidateConfigBlock(struct _NDIS_REQ_TRACKER *a1, __int64 a2)
{
  unsigned __int8 v3; // si
  __int64 v4; // rdx
  __int64 v6; // [rsp+40h] [rbp-28h]
  char v7[4]; // [rsp+48h] [rbp-20h]

  v3 = 1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqq(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      0x1Au,
      0x15u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 3),
      *((_QWORD *)a1 + 1),
      *((_QWORD *)a1 + 4));
  }
  if ( ndisGetOidSourceHandle(*((struct _NDIS_OID_REQUEST **)a1 + 4)) == &ndisIntReqGeneric )
  {
    v3 = 0;
  }
  else
  {
    *((_DWORD *)a1 + 10) = -1073741637;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = *((_DWORD *)a1 + 10);
    LODWORD(v6) = v3;
    WPP_RECORDER_SF_qqqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      v4,
      0x1Au,
      0x16u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 3),
      *((_QWORD *)a1 + 1),
      v6,
      *(_DWORD *)v7);
  }
  return v3;
}
