/*
 * XREFs of DetermineDiscardLayerId @ 0x1C001C77C
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0014F50 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpIsLayerOffloadPossible @ 0x1C014E78C (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall DetermineDiscardLayerId(__int64 a1, __int16 *a2)
{
  __int64 v2; // rbx
  __int16 v3; // ax
  __int64 v5; // rax

  v2 = 0LL;
  if ( (unsigned __int16)a1 <= 0x1Cu )
  {
    if ( (_WORD)a1 == 28 )
    {
      v3 = 29;
      goto LABEL_5;
    }
    if ( (unsigned __int16)a1 > 0xEu )
    {
      switch ( (_WORD)a1 )
      {
        case 0x10:
          v3 = 17;
          goto LABEL_5;
        case 0x12:
          v3 = 19;
          goto LABEL_5;
        case 0x14:
          v3 = 21;
          goto LABEL_5;
        case 0x16:
          v3 = 23;
          goto LABEL_5;
        case 0x18:
          v3 = 25;
          goto LABEL_5;
        case 0x1A:
          v3 = 27;
          goto LABEL_5;
      }
    }
    else
    {
      switch ( (_WORD)a1 )
      {
        case 0xE:
          v3 = 15;
          goto LABEL_5;
        case 0:
          v3 = 1;
          goto LABEL_5;
        case 2:
          v3 = 3;
          goto LABEL_5;
        case 4:
          v3 = 5;
          goto LABEL_5;
        case 6:
          v3 = 7;
          goto LABEL_5;
        case 8:
          v3 = 9;
          goto LABEL_5;
        case 0xA:
          v3 = 11;
          goto LABEL_5;
        case 0xC:
          v3 = 13;
          goto LABEL_5;
      }
    }
  }
  else if ( (unsigned __int16)a1 <= 0x2Au )
  {
    switch ( (_WORD)a1 )
    {
      case 0x2A:
        v3 = 43;
        goto LABEL_5;
      case 0x20:
        v3 = 33;
        goto LABEL_5;
      case 0x1E:
        v3 = 31;
        goto LABEL_5;
      case 0x22:
        v3 = 35;
        goto LABEL_5;
      case 0x24:
        v3 = 37;
        goto LABEL_5;
      case 0x26:
        v3 = 39;
        goto LABEL_5;
      case 0x28:
        v3 = 41;
        goto LABEL_5;
    }
  }
  else
  {
    switch ( (_WORD)a1 )
    {
      case ',':
        v3 = 45;
LABEL_5:
        *a2 = v3;
        return v2;
      case '.':
        v3 = 47;
        goto LABEL_5;
      case '0':
        v3 = 49;
        goto LABEL_5;
      case '2':
        v3 = 51;
        goto LABEL_5;
      case '4':
        v3 = 53;
        goto LABEL_5;
      case '6':
        v3 = 55;
        goto LABEL_5;
    }
  }
  v5 = WfpReportSysErrorAsNtStatus(a1, "DetermineDiscardLayerId", 3221225485LL);
  v2 = v5;
  if ( v5 )
    WfpReportError(v5, "DetermineDiscardLayerId");
  return v2;
}
