/*
 * XREFs of WfpAleLookupNlSessionState @ 0x1C00CEFC0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C014D1B0 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C015D550 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleLookupNlSessionState(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // r10d
  __int64 v4; // r9
  __int64 v6; // r9
  __int64 v7; // rax
  __int16 v8; // r8
  __int64 *v9; // r9
  __int64 *v10; // r8
  __int16 v11; // ax
  __int64 v13; // rax

  v3 = 0;
  v4 = 0LL;
  if ( *(_DWORD *)(a2 + 40) != 6 || (*(_DWORD *)(a2 + 48) & 0x10) != 0 )
  {
    v10 = *(__int64 **)(a2 + 600);
    if ( !v10 )
      goto LABEL_16;
    v11 = *(_WORD *)(a2 + 60);
    if ( (_WORD)a1 == v11 )
    {
      v4 = *v10;
      goto LABEL_16;
    }
    if ( (_WORD)a1 == 23 )
    {
      if ( v11 == 2 )
        goto LABEL_20;
    }
    else if ( (_WORD)a1 == 2 && (*(_DWORD *)(a2 + 48) & 8) != 0 )
    {
      goto LABEL_20;
    }
    v4 = v10[2];
    goto LABEL_16;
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
      {
        v4 = *v9;
        goto LABEL_16;
      }
    }
    else if ( (_WORD)a1 == 2 )
    {
      v4 = v9[2];
      goto LABEL_16;
    }
LABEL_20:
    v13 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAleLookupNlSessionState", -1071513547);
    v3 = v13;
    v4 = 0LL;
    if ( v13 )
      return v3;
    goto LABEL_16;
  }
  v4 = *(_QWORD *)(v6 + 816);
LABEL_16:
  *a3 = v4;
  return v3;
}
