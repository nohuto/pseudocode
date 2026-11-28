/*
 * XREFs of ?_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z @ 0x1802AC904
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802AB968 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A2B80 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?_GetGranularityForEstimate@CCheckDiskDialog@@AEAA_K_K@Z @ 0x1802AC7F8 (-_GetGranularityForEstimate@CCheckDiskDialog@@AEAA_K_K@Z.c)
 */

int __fastcall CCheckDiskDialog::_GetTimeRemainingText(
        CCheckDiskDialog *this,
        unsigned __int64 a2,
        unsigned __int16 *a3)
{
  WCHAR *v3; // r10
  unsigned __int64 v4; // r9
  UINT v5; // ecx
  WCHAR *v6; // rdx
  unsigned __int64 GranularityForEstimate; // rax
  __int64 v9; // r9
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // ebx
  unsigned int v13; // edx
  unsigned int v14; // r11d
  UINT v15; // ecx
  unsigned int v16; // [rsp+20h] [rbp-18h]

  v3 = a3;
  *a3 = 0;
  if ( a2 < 0x1388 )
  {
    v4 = 5LL;
LABEL_3:
    v5 = 28882;
LABEL_4:
    v6 = v3;
    return _FormatMessageFromId(v5, v6, 0xAAu, v4);
  }
  GranularityForEstimate = CCheckDiskDialog::_GetGranularityForEstimate(this, a2);
  v4 = (GranularityForEstimate
      - (GranularityForEstimate >> 1)
      + v9
      - 1
      - (GranularityForEstimate - (GranularityForEstimate >> 1) + v9 - 1) % GranularityForEstimate)
     / 0x3E8;
  v10 = (unsigned int)v4 / 0x3C;
  v11 = (unsigned int)v4 / 0x3C / 0x3C;
  v12 = v11 / 0x18;
  v13 = (unsigned int)v4 / 0x3C % 0x3C;
  v14 = (unsigned int)v4 % 0x3C;
  if ( v11 / 0x18 > 1 )
  {
    v4 = v12;
    v5 = 28874;
    goto LABEL_4;
  }
  if ( v12 == 1 )
  {
    v4 = 1LL;
    v5 = 28873;
    goto LABEL_4;
  }
  if ( v11 > 1 )
  {
    v4 = v11;
    if ( !v13 )
    {
      v5 = 28876;
      goto LABEL_4;
    }
    v15 = 28877;
    goto LABEL_13;
  }
  if ( v11 != 1 )
  {
    if ( v10 <= 1 )
    {
      if ( v10 != 1 )
        goto LABEL_3;
      v6 = v3;
      if ( !v14 )
      {
        v4 = 60LL;
        v5 = 28882;
        return _FormatMessageFromId(v5, v6, 0xAAu, v4);
      }
      v16 = (unsigned int)v4 % 0x3C;
      v4 = 1LL;
      v15 = 28881;
    }
    else
    {
      v4 = v10;
      v6 = v3;
      if ( !v14 )
      {
        v5 = 28879;
        return _FormatMessageFromId(v5, v6, 0xAAu, v4);
      }
      v16 = v14;
      v15 = 28880;
    }
    return _FormatMessageFromId(v15, v6, 0xAAu, v4, v16);
  }
  if ( v13 )
  {
    v4 = 1LL;
    v15 = 28878;
LABEL_13:
    v16 = v13;
    v6 = v3;
    return _FormatMessageFromId(v15, v6, 0xAAu, v4, v16);
  }
  return _FormatMessageFromId(0x70CBu, v3, 0xAAu);
}
