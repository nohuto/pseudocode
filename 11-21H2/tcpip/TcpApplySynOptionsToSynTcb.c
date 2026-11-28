/*
 * XREFs of TcpApplySynOptionsToSynTcb @ 0x1C00A0CB8
 * Callers:
 *     TcpCreateSynTcb @ 0x1C00A0938 (TcpCreateSynTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpSelectRcvWndScaleFactor @ 0x1C00A0DBC (TcpSelectRcvWndScaleFactor.c)
 *     TcpTcbIsRcvBufTuningEnabled @ 0x1C00A0E54 (TcpTcbIsRcvBufTuningEnabled.c)
 */

__int64 __fastcall TcpApplySynOptionsToSynTcb(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  unsigned __int16 v4; // cx
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  char IsRcvBufTuningEnabled; // al
  char v9; // dl
  __int64 v10; // r8
  __int64 v11; // rcx
  char v12; // al
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int8 v16; // al
  char v17; // cl
  __int64 result; // rax
  __int64 v19; // rax

  v2 = *(_QWORD *)(a1 + 72);
  v4 = 1220;
  if ( *(_WORD *)(v2 + 24) != 23 )
    v4 = 536;
  v6 = *a2;
  *(_WORD *)(a1 + 168) = v4;
  if ( v6 )
  {
    v7 = __ROR2__(*(_WORD *)(v6 + 2), 8);
    if ( v4 <= v7 )
      v4 = v7;
    *(_WORD *)(a1 + 168) = v4;
    if ( v7 < v4 )
      *(_BYTE *)(a1 + 139) &= ~2u;
  }
  IsRcvBufTuningEnabled = TcpTcbIsRcvBufTuningEnabled(v2, 0LL);
  v11 = a2[1];
  v12 = *(_BYTE *)(a1 + 138) ^ (*(_BYTE *)(a1 + 138) ^ (IsRcvBufTuningEnabled << 6)) & 0x40;
  *(_BYTE *)(a1 + 138) = v12;
  if ( v11 && (v12 & 0x40) != 0 )
  {
    v13 = *(_BYTE *)(v11 + 2);
    v14 = *(_QWORD *)(a1 + 88);
    if ( (unsigned __int8)v13 > 0xEu )
      v13 = 14;
    *(_BYTE *)(a1 + 171) = v13;
    *(_BYTE *)(a1 + 170) = TcpSelectRcvWndScaleFactor(v10, v14 + 232);
  }
  else
  {
    *(_BYTE *)(a1 + 170) = v9;
    *(_BYTE *)(a1 + 138) = v12 & 0xBF;
    v19 = *(_QWORD *)(a1 + 88);
    if ( *(char *)(v19 + 264) < v9 && *(_DWORD *)(v19 + 232) > 0xFFFFu )
      *(_DWORD *)(v19 + 232) = 0xFFFF;
  }
  v15 = a2[3];
  if ( v15 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 72) + 185LL) )
    {
      *(_BYTE *)(a1 + 138) |= 0x20u;
      *(_DWORD *)(a1 + 152) = _byteswap_ulong(*(_DWORD *)(v15 + 2));
      *(_DWORD *)(a1 + 156) = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 138) &= ~0x20u;
  }
  v16 = *(_BYTE *)(a1 + 138);
  v17 = v16 & 0xEF;
  result = v16 | 0x10u;
  if ( a2[2] )
    v17 = result;
  *(_BYTE *)(a1 + 138) = v17;
  return result;
}
