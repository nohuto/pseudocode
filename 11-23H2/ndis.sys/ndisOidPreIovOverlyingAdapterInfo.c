/*
 * XREFs of ?ndisOidPreIovOverlyingAdapterInfo@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovOverlyingAdapterInfo(struct _NDIS_REQ_TRACKER *a1)
{
  _DWORD *v1; // rsi
  __int64 v3; // rbp
  unsigned __int8 v4; // bl
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-28h]
  char v8[4]; // [rsp+38h] [rbp-20h]

  v1 = (_DWORD *)*((_QWORD *)a1 + 4);
  v3 = *(_QWORD *)a1;
  v4 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x51u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      v3,
      v1);
  }
  if ( v1[1] == 1 )
  {
    *((_DWORD *)a1 + 10) = 0;
    if ( v1[12] >= 0x14u )
    {
      v5 = 0;
    }
    else
    {
      v5 = -1073676268;
      v1[14] = 20;
      *((_DWORD *)a1 + 10) = -1073676268;
      v4 = 1;
    }
  }
  else
  {
    v5 = -1073741637;
    v4 = 1;
    *((_DWORD *)a1 + 10) = -1073741637;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v5;
    LODWORD(v7) = v4;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x52u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      v3,
      v7,
      *(_DWORD *)v8);
  }
  return v4;
}
