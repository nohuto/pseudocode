/*
 * XREFs of ?ndisIovAllocateVF@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisOidPreIovAllocateVF@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindSwitchBySwitchId@@YAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

char __fastcall ndisIovAllocateVF(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // r15
  struct _NDIS_MINIPORT_BLOCK *v3; // r14
  char v4; // r13
  _BYTE *OidSourceHandle; // rax
  _BYTE *v6; // r12
  __int64 v7; // rdi
  _LIST_ENTRY *SwitchBySwitchId; // rax
  _DWORD *v9; // rbx
  _LIST_ENTRY *v10; // rbp
  char *Pool2; // rax
  char *v12; // rsi
  void *v13; // rcx
  _QWORD *v14; // rax

  v1 = *((_QWORD *)a1 + 4);
  v3 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v4 = 1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x1Fu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      v3);
  }
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 64LL) = 1632;
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 60LL) = 0;
  OidSourceHandle = ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1);
  v6 = OidSourceHandle;
  if ( OidSourceHandle && *OidSourceHandle == 18 )
  {
    v7 = *(_QWORD *)(v1 + 40);
    if ( *(_WORD *)(v7 + 1626) != 0xFFFF || *(_DWORD *)(v7 + 1628) != -1 )
    {
      v9 = (_DWORD *)((char *)a1 + 40);
LABEL_9:
      *v9 = -1073741811;
      goto LABEL_15;
    }
    SwitchBySwitchId = ndisIovFindSwitchBySwitchId(v3, *(_DWORD *)(v7 + 8));
    v9 = (_DWORD *)((char *)a1 + 40);
    v10 = SwitchBySwitchId;
    if ( !SwitchBySwitchId || LODWORD(SwitchBySwitchId[4].Blink) == LODWORD(SwitchBySwitchId[39].Blink) )
    {
      goto LABEL_9;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6C0uLL, 'oiDN');
    v12 = Pool2;
    if ( Pool2 )
    {
      *((_DWORD *)Pool2 + 18) = 1;
      v13 = Pool2 + 96;
      *((_QWORD *)Pool2 + 6) = v3;
      *((_QWORD *)Pool2 + 7) = v6;
      *((_QWORD *)Pool2 + 8) = v10;
      v14 = Pool2 + 80;
      v14[1] = v14;
      *v14 = v14;
      memmove(v13, (const void *)v7, 0x660uLL);
      *(_QWORD *)(v1 + 144) = v12;
      *v9 = 0;
      v4 = 0;
    }
    else
    {
      *v9 = -1073741670;
    }
  }
  else
  {
    v9 = (_DWORD *)((char *)a1 + 40);
    *v9 = -1073741637;
  }
LABEL_15:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x20u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      v3,
      *v9);
  }
  return v4;
}
