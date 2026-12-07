/*
 * XREFs of ?ndisOidPreIovWriteVFConfigSpace@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindVFByVFId@@YAPEAU_NDIS_VF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@G@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovWriteVFConfigSpace(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  struct _NDIS_MINIPORT_BLOCK *v3; // rbp
  unsigned __int8 v4; // bl
  unsigned int v5; // edx
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // r10
  __int64 v10; // [rsp+30h] [rbp-28h]
  char v11[4]; // [rsp+38h] [rbp-20h]

  v1 = *((_QWORD *)a1 + 4);
  v3 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x3Du,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      v3,
      v1);
  }
  v4 = 1;
  if ( *(_DWORD *)(v1 + 4) != 1 )
  {
LABEL_4:
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_15;
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) >= 0x14u )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(v1 + 40) + 12LL) + *(_DWORD *)(*(_QWORD *)(v1 + 40) + 16LL);
    *((_DWORD *)a1 + 10) = 0;
    if ( *(_DWORD *)(v1 + 48) >= v5 )
    {
      if ( ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1) == &ndisIntReqGeneric )
      {
        if ( *(_QWORD *)a1 == v8
          || (*(_DWORD *)(*((_QWORD *)a1 + 4) + 52LL) = v6, ndisIovFindVFByVFId(v3, *(_WORD *)(v7 + 4))) )
        {
          v4 = v8;
        }
        else
        {
          *((_DWORD *)a1 + 10) = -1073741811;
        }
        goto LABEL_15;
      }
      goto LABEL_4;
    }
    *(_DWORD *)(v1 + 56) = v5;
  }
  else
  {
    *(_DWORD *)(v1 + 56) = 20;
  }
  *((_DWORD *)a1 + 10) = -1073676268;
LABEL_15:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = *((_DWORD *)a1 + 10);
    LODWORD(v10) = v4;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x3Eu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      v3,
      v10,
      *(_DWORD *)v11);
  }
  return v4;
}
