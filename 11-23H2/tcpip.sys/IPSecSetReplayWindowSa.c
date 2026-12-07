/*
 * XREFs of IPSecSetReplayWindowSa
 * Callers:
 *     IPSecCheckReplayPostAuth
 * Callees:
 *     IPsecInsertNewSeqRange
 *     IPsecOptionalMergeSeqRangeWithNextRange
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecSetReplayWindowSa(unsigned int a1, __int64 a2)
{
  __int64 inserted; // rbx
  _DWORD *v4; // r10
  unsigned int v5; // r8d
  unsigned int v6; // edi
  _DWORD *v7; // rdx
  unsigned int v8; // r11d
  int v9; // eax

  inserted = 0LL;
  if ( *(_DWORD *)(a2 + 168) )
  {
    v4 = *(_DWORD **)(a2 + 512);
    v5 = 0;
    v6 = v4[2];
    v7 = *(_DWORD **)v4;
    if ( v6 )
    {
      while ( 1 )
      {
        v8 = v7[2];
        if ( a1 == v8 - 1 )
        {
          break;
        }
        v9 = v7[3] + 1;
        if ( a1 == v9 )
        {
          v7[3] = v9;
          if ( !*(_QWORD *)v7 )
          {
            goto LABEL_8;
          }
          goto LABEL_15;
        }
        if ( a1 >= v8 )
        {
          ++v5;
          v4 = v7;
          v7 = *(_DWORD **)v7;
          if ( v5 < v6 )
          {
            continue;
          }
        }
        goto LABEL_7;
      }
      v7[2] = v8 - 1;
      if ( !v5 )
      {
        goto LABEL_8;
      }
      v7 = v4;
LABEL_15:
      IPsecOptionalMergeSeqRangeWithNextRange(*(_QWORD *)(a2 + 512), v7);
    }
    else
    {
LABEL_7:
      inserted = IPsecInsertNewSeqRange(*(_QWORD *)(a2 + 512), v4, a1);
    }
LABEL_8:
    if ( inserted )
    {
      WfpReportErrorIPSec(inserted, "IPSecSetReplayWindowSa", 3084LL);
    }
  }
  return inserted;
}
