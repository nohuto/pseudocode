/*
 * XREFs of ?DmmLogCommitVidPnFailedPacket@@YAXPEAU_DXGKARG_COMMITVIDPN@@JW4DXGK_DIAG_COMMIT_VIDPN_STAGE@@@Z
 * Callers:
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DmmStoreVidPnPathDataIntoDiagPacket@@YAJPEBVDMMVIDPNTOPOLOGY@@IPEAU_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 */

void __fastcall DmmLogCommitVidPnFailedPacket(_DXGKARG_COMMITVIDPN *a1, int a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  const struct DMMVIDPNTOPOLOGY *v8; // rbp
  unsigned int v9; // r15d
  __int64 v10; // rbx
  char *v11; // rax
  char *v12; // rdi
  int v13; // r8d
  int v14; // r8d
  int v15; // eax
  signed int v16; // eax
  __int64 v17; // rcx
  unsigned int CurrentProcessSessionId; // eax

  v6 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)a1->hFunctionalVidPn);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 48);
    v8 = (const struct DMMVIDPNTOPOLOGY *)(v6 + 96);
    if ( !*(_QWORD *)(v7 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    v9 = *((_DWORD *)v8 + 10);
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL) + 404LL);
    v11 = (char *)operator new[](144 * v9 + 80, 0x4E506456u, POOL_FLAG_PAGED);
    v12 = v11;
    if ( v11 )
    {
      *((_DWORD *)v11 + 10) = 0;
      *((_QWORD *)v11 + 4) = 0LL;
      *(_DWORD *)v11 = 33;
      *((_DWORD *)v11 + 1) = 144 * v9 + 80;
      *(_OWORD *)(v11 + 8) = 0LL;
      *((_QWORD *)v11 + 3) = 0LL;
      v13 = *((_DWORD *)v11 + 17);
      *((_DWORD *)v11 + 12) = a2;
      *(_QWORD *)(v11 + 52) = v10;
      *((_DWORD *)v11 + 15) = a1->AffectedVidPnSourceId;
      *((_DWORD *)v11 + 16) = a1->MonitorConnectivityChecks;
      v14 = *((_DWORD *)v11 + 17) ^ (*(_DWORD *)&a1->Flags ^ v13) & 1;
      *((_DWORD *)v11 + 17) = v14;
      v15 = (*(_DWORD *)&a1->Flags ^ v14) & 2;
      *((_DWORD *)v12 + 18) = a3;
      *((_DWORD *)v12 + 19) = v9;
      *((_DWORD *)v12 + 17) = v14 ^ v15;
      v16 = DmmStoreVidPnPathDataIntoDiagPacket(v8, v9, (struct _DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR2 *)(v12 + 80));
      if ( v16 < 0
        || (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v17),
            v16 = DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v12, CurrentProcessSessionId),
            v16 < 0) )
      {
        DxgkLogCodePointPacket(0x37u, v16, 0, 0, v10);
      }
      operator delete(v12);
    }
    else
    {
      DxgkLogCodePointPacket(0x37u, 0xC0000017, 0, 0, v10);
    }
  }
  else
  {
    DxgkLogCodePointPacket(0x37u, 0xC000000D, 0, 0, 0LL);
  }
}
