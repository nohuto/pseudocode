/*
 * XREFs of ?ndisOidPreIovCreateVPort@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIovCreateVPort@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_qqDD
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisOidPreIovCreateVPort(struct _NDIS_REQ_TRACKER *a1)
{
  _DWORD *v1; // rsi
  int *v3; // r14
  unsigned __int8 VPort; // bl
  int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+38h] [rbp-30h]
  char v10[4]; // [rsp+40h] [rbp-28h]

  v1 = (_DWORD *)*((_QWORD *)a1 + 4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x2Bu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 3),
      v1);
  }
  v3 = (int *)((char *)a1 + 40);
  if ( v1[1] != 12 )
  {
    goto LABEL_4;
  }
  VPort = 0;
  *v3 = 0;
  if ( v1[12] < 0x23Cu )
  {
    v5 = -1073676268;
LABEL_9:
    v1[17] = 572;
    VPort = 1;
    *v3 = v5;
    goto LABEL_16;
  }
  if ( v1[13] < 0x23Cu )
  {
    v5 = -1073676266;
    goto LABEL_9;
  }
  if ( *(_QWORD *)a1 )
  {
    if ( !ndisIovNicSwitchWithoutIovSupported(*(struct _NDIS_MINIPORT_BLOCK **)a1) )
    {
      v7 = *(_QWORD *)(v6 + 4608);
      if ( !v7 || !*(_QWORD *)(v6 + 3568) || (*(_BYTE *)(v7 + 8) & 3) != 3 )
      {
LABEL_4:
        VPort = 1;
        *v3 = -1073741637;
        goto LABEL_16;
      }
    }
    VPort = ndisIovCreateVPort(a1);
  }
LABEL_16:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = *v3;
    LODWORD(v9) = VPort;
    WPP_RECORDER_SF_qqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x2Cu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 3),
      v9,
      *(_DWORD *)v10);
  }
  return VPort;
}
