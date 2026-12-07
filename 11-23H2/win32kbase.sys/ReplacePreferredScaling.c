/*
 * XREFs of ?ReplacePreferredScaling@@YAJPEBUD3DKMT_GETPATHSMODALITY@@PEAU1@@Z
 * Callers:
 *     ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 * Callees:
 *     ?ConvertPathPreferredScalingToAdapterDefault@@YAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 */

__int64 __fastcall ReplacePreferredScaling(
        const struct D3DKMT_GETPATHSMODALITY *a1,
        struct D3DKMT_GETPATHSMODALITY *a2)
{
  unsigned int i; // esi
  char *v5; // rbx
  __int64 v6; // rax
  unsigned int v7; // edx
  char *v8; // rdi

  for ( i = 0; i < *((unsigned __int16 *)a2 + 10); ++i )
  {
    v5 = (char *)a2 + 296 * i;
    v6 = *((_QWORD *)v5 + 7);
    if ( (v6 & 0x10000) == 0 )
    {
      WdLogSingleEntry0(1LL);
      v6 = *((_QWORD *)v5 + 7);
    }
    if ( *((_DWORD *)v5 + 48) == 253 )
    {
      if ( (v6 & 0x1000000000LL) != 0 )
      {
        ConvertPathPreferredScalingToAdapterDefault((struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v5 + 56));
      }
      else
      {
        if ( v5 == (char *)-72LL )
        {
          goto LABEL_14;
        }
        if ( !a1 )
        {
          goto LABEL_14;
        }
        v7 = 0;
        if ( !*((_WORD *)a1 + 10) )
        {
          goto LABEL_14;
        }
        while ( 1 )
        {
          v8 = (char *)a1 + 296 * v7 + 56;
          if ( *((_DWORD *)v8 + 7) == *((_DWORD *)v5 + 21)
            && *((_DWORD *)v8 + 4) == *((_DWORD *)v5 + 18)
            && *((_DWORD *)v8 + 5) == *((_DWORD *)v5 + 19) )
          {
            break;
          }
          if ( ++v7 >= *((unsigned __int16 *)a1 + 10) )
          {
            goto LABEL_14;
          }
        }
        if ( !v8 )
        {
LABEL_14:
          WdLogSingleEntry2(2LL, *((unsigned int *)v5 + 20), *((unsigned int *)v5 + 21));
          return 3221225473LL;
        }
        if ( !_bittest64((const signed __int64 *)v8, 0x2Au) )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( (*(_DWORD *)v8 & 0x10000) == 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        *((_DWORD *)v5 + 48) = *((_DWORD *)v8 + 34);
        *((_DWORD *)v5 + 49) = *((_DWORD *)v8 + 35);
        *((_QWORD *)v5 + 7) |= 0x40000010000uLL;
      }
    }
  }
  return 0LL;
}
