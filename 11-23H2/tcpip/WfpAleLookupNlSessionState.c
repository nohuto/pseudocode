/*
 * XREFs of WfpAleLookupNlSessionState @ 0x1C00DE750
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C015DFD8 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C016C470 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleLookupNlSessionState(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // r9d
  __int64 v6; // rax
  __int64 v7; // rax
  __int16 v8; // r10
  __int64 *v9; // r8
  bool v10; // zf
  __int16 v11; // ax
  __int64 v13; // rax

  v3 = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(a2 + 40) != 6 || (*(_DWORD *)(a2 + 48) & 0x10) != 0 )
  {
    v9 = *(__int64 **)(a2 + 600);
    if ( !v9 )
      goto LABEL_15;
    v11 = *(_WORD *)(a2 + 60);
    if ( (_WORD)a1 == v11 )
    {
LABEL_11:
      v3 = *v9;
      goto LABEL_15;
    }
    if ( (_WORD)a1 == 23 )
    {
      if ( v11 == 2 )
        goto LABEL_20;
      goto LABEL_14;
    }
    if ( (_WORD)a1 != 2 )
      goto LABEL_14;
    v10 = (*(_DWORD *)(a2 + 48) & 8) == 0;
LABEL_19:
    if ( !v10 )
      goto LABEL_20;
LABEL_14:
    v3 = v9[2];
    goto LABEL_15;
  }
  v6 = *(_QWORD *)(a2 + 352);
  if ( !v6 )
  {
    v7 = *(_QWORD *)(a2 + 544);
    v8 = *(_WORD *)(a2 + 60);
    v9 = *(__int64 **)(v7 + 600);
    if ( v8 == *(_WORD *)(v7 + 60) )
    {
      if ( (_WORD)a1 == v8 )
        goto LABEL_11;
LABEL_20:
      v13 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAleLookupNlSessionState", -1071513547);
      v5 = v13;
      if ( v13 )
        return v5;
      goto LABEL_15;
    }
    v10 = (_WORD)a1 == 2;
    goto LABEL_19;
  }
  v3 = *(_QWORD *)(v6 + 920);
LABEL_15:
  *a3 = v3;
  return v5;
}
