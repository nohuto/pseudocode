/*
 * XREFs of IPSecSetReplayWindowSa @ 0x1C025D09C
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1C025725C (IPSecCheckReplayPostAuth.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C025E628 (IPsecInsertNewSeqRange.c)
 *     IPsecOptionalMergeSeqRangeWithNextRange @ 0x1C025E744 (IPsecOptionalMergeSeqRangeWithNextRange.c)
 */

__int64 __fastcall IPSecSetReplayWindowSa(unsigned int a1, __int64 a2)
{
  __int64 inserted; // rbx
  __int64 *v4; // r10
  __int64 v5; // r8
  unsigned int v6; // edi
  __int64 *v7; // rdx
  unsigned int v8; // r11d
  int v9; // eax

  inserted = 0LL;
  if ( *(_DWORD *)(a2 + 168) )
  {
    v4 = *(__int64 **)(a2 + 512);
    v5 = 0LL;
    v6 = *((_DWORD *)v4 + 2);
    v7 = (__int64 *)*v4;
    if ( v6 )
    {
      while ( 1 )
      {
        v8 = *((_DWORD *)v7 + 2);
        if ( a1 == v8 - 1 )
          break;
        v9 = *((_DWORD *)v7 + 3) + 1;
        if ( a1 == v9 )
        {
          *((_DWORD *)v7 + 3) = v9;
          if ( !*v7 )
            goto LABEL_8;
          goto LABEL_15;
        }
        if ( a1 >= v8 )
        {
          v5 = (unsigned int)(v5 + 1);
          v4 = v7;
          v7 = (__int64 *)*v7;
          if ( (unsigned int)v5 < v6 )
            continue;
        }
        goto LABEL_7;
      }
      *((_DWORD *)v7 + 2) = v8 - 1;
      if ( !(_DWORD)v5 )
        goto LABEL_8;
      v7 = v4;
LABEL_15:
      IPsecOptionalMergeSeqRangeWithNextRange(*(_QWORD *)(a2 + 512), v7, v5);
    }
    else
    {
LABEL_7:
      inserted = IPsecInsertNewSeqRange(*(_QWORD *)(a2 + 512), v4, a1);
    }
LABEL_8:
    if ( inserted )
      WfpReportErrorIPSec(inserted, "IPSecSetReplayWindowSa", 3084LL);
  }
  return inserted;
}
