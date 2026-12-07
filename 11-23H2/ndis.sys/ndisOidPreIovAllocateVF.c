/*
 * XREFs of ?ndisOidPreIovAllocateVF@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIovAllocateVF@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisOidPreIovAllocateVF(struct _NDIS_REQ_TRACKER *a1)
{
  _DWORD *v1; // rsi
  int *v3; // r14
  unsigned __int8 VF; // bl
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+38h] [rbp-30h]
  char v10[4]; // [rsp+40h] [rbp-28h]

  v1 = (_DWORD *)*((_QWORD *)a1 + 4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x1Du,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 3),
      v1);
  }
  v3 = (int *)((char *)a1 + 40);
  if ( v1[1] != 12 )
  {
    goto LABEL_14;
  }
  VF = 0;
  *v3 = 0;
  if ( v1[12] >= 0x660u )
  {
    if ( v1[13] < 0x660u )
    {
      v5 = -1073676266;
      goto LABEL_8;
    }
    v6 = *(_QWORD *)a1;
    if ( !*(_QWORD *)a1 )
    {
      goto LABEL_16;
    }
    v7 = *(_QWORD *)(v6 + 4608);
    if ( v7 && *(_QWORD *)(v6 + 3568) && (*(_BYTE *)(v7 + 8) & 3) == 3 )
    {
      VF = ndisIovAllocateVF(a1);
      goto LABEL_16;
    }
LABEL_14:
    *v3 = -1073741637;
    goto LABEL_15;
  }
  v5 = -1073676268;
LABEL_8:
  v1[17] = 1632;
  *v3 = v5;
LABEL_15:
  VF = 1;
LABEL_16:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = *v3;
    LODWORD(v9) = VF;
    WPP_RECORDER_SF_qqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x1Eu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 3),
      v9,
      *(_DWORD *)v10);
  }
  return VF;
}
