/*
 * XREFs of ?ndisOidPreIovReadVFConfigSpace@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindVFByVFId@@YAPEAU_NDIS_VF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@G@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovReadVFConfigSpace(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  struct _NDIS_MINIPORT_BLOCK *v3; // rbp
  int *v4; // r11
  unsigned __int8 v5; // bl
  int v6; // eax
  unsigned int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // edx
  __int64 v11; // r8
  __int64 v13; // [rsp+30h] [rbp-28h]

  v1 = *((_QWORD *)a1 + 4);
  v3 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x3Bu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      v3,
      v1);
  }
  v4 = (int *)((char *)a1 + 40);
  if ( *(_DWORD *)(v1 + 4) != 12 )
  {
    goto LABEL_4;
  }
  v5 = 0;
  *v4 = 0;
  if ( *(_DWORD *)(v1 + 48) < 0x14u )
  {
    v6 = -1073676268;
LABEL_9:
    *(_DWORD *)(v1 + 68) = 20;
    *v4 = v6;
    goto LABEL_21;
  }
  if ( *(_DWORD *)(v1 + 52) < 0x14u )
  {
    v6 = -1073676266;
    goto LABEL_9;
  }
  v7 = *(_DWORD *)(*(_QWORD *)(v1 + 40) + 12LL) + *(_DWORD *)(*(_QWORD *)(v1 + 40) + 16LL);
  v8 = v7;
  if ( v7 < 0x14 )
  {
    v8 = 20;
  }
  if ( *(_DWORD *)(v1 + 48) < 0x14u )
  {
    v9 = -1073676268;
LABEL_16:
    *(_DWORD *)(v1 + 68) = v8;
    *v4 = v9;
    goto LABEL_21;
  }
  if ( *(_DWORD *)(v1 + 52) < v7 )
  {
    v9 = -1073676266;
    goto LABEL_16;
  }
  if ( ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1) != &ndisIntReqGeneric )
  {
LABEL_4:
    *v4 = -1073741637;
LABEL_21:
    v5 = 1;
    goto LABEL_22;
  }
  if ( *(_QWORD *)a1 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = v10;
    if ( !ndisIovFindVFByVFId(v3, *(_WORD *)(v11 + 4)) )
    {
      *v4 = -1073741811;
      goto LABEL_21;
    }
  }
LABEL_22:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = v5;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x3Cu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      v3,
      v13,
      *v4);
  }
  return v5;
}
