/*
 * XREFs of NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00CBED8
 * Callers:
 *     NtfsQueryNameInfo @ 0x1C00F3100 (NtfsQueryNameInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C020997C (NtfsBuildNormalizedName2.c)
 *     NtfsAddLcnMatchToList @ 0x1C021FF7C (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C022031C (NtfsAddLinkInformationToBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsBuildExtendName @ 0x1C00CC208 (NtfsBuildExtendName.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAppendNameToParent @ 0x1C0244B5C (NtfsAppendNameToParent.c)
 */

__int64 __fastcall NtfsBuildNormalizedNameWithSystemSpecialCases(
        __int64 a1,
        __int64 a2,
        _UNICODE_STRING *a3,
        _BYTE *a4,
        char a5,
        __int64 a6)
{
  unsigned int v7; // ebx
  __int64 v10; // rsi
  bool v11; // zf
  __int64 Scb; // rbp
  int v13; // r9d
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  const UNICODE_STRING *v30; // rdx
  int v31; // eax
  unsigned int v32; // edi
  _UNICODE_STRING v33; // xmm0
  __int64 v34; // rcx
  __int64 v35; // rcx

  v7 = 0;
  v10 = a2;
  v11 = *(_WORD *)a2 == 1794;
  if ( *(_WORD *)a2 != 1794 )
    v10 = *(_QWORD *)(a2 + 176);
  Scb = 0LL;
  *a4 = 0;
  if ( !v11 )
    Scb = a2;
  RtlInitUnicodeString(a3, 0LL);
  v14 = *(unsigned int *)(v10 + 8);
  if ( (unsigned int)v14 <= 0xB )
  {
    v33 = (_UNICODE_STRING)*((_OWORD *)&NtfsSystemFiles + v14);
LABEL_38:
    *a3 = v33;
    return v7;
  }
  v15 = *(_DWORD *)(v10 + 4);
  if ( (v15 & 0x100) == 0 )
  {
    if ( *(int *)(v10 + 176) >= 0 )
    {
      v16 = *(_QWORD *)(v10 + 312);
      if ( v16
        && _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 132), 4, 4) == 2
        && (v17 = *(_QWORD **)(v10 + 312), (v18 = v17[35]) != 0)
        && v10 == *(_QWORD *)(v18 + 176) )
      {
        v34 = v17[2];
        if ( v17 == *(_QWORD **)(v34 + 6312) )
          v35 = *(_QWORD *)(v34 + 6304);
        else
          v35 = v17[12];
        NtfsAppendNameToParent(v35 + 640, a3, &NtfsTopsName);
      }
      else
      {
        LOBYTE(v13) = a5;
        if ( a5 )
          v19 = *(_QWORD *)(a1 + 384);
        else
          v19 = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, v10, 0, v13, v19, a6, (__int64)a3);
      }
      goto LABEL_15;
    }
    if ( Scb && *(_DWORD *)(Scb + 248) == 160 && *(_DWORD *)(Scb + 664) == 48
      || (Scb = NtfsCreateScb(a1, v10, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL)) != 0 )
    {
      if ( *(_WORD *)(Scb + 640) )
      {
        v33 = *(_UNICODE_STRING *)(Scb + 640);
        goto LABEL_38;
      }
    }
    NtfsBuildNormalizedNameWithTxfIsolation(a1, v10, 0, 0, 0LL, 0LL, (__int64)a3);
LABEL_15:
    *a4 = 1;
    return v7;
  }
  v21 = *(_QWORD **)(v10 + 96);
  v22 = v21[5];
  if ( v22 && v10 == *(_QWORD *)(v22 + 176) || (v15 & 0x8000) != 0 )
  {
    v30 = (const UNICODE_STRING *)&NtfsUsnJrnlName;
  }
  else
  {
    v23 = v21[17];
    if ( v23 && v10 == *(_QWORD *)(v23 + 176) )
    {
      v30 = (const UNICODE_STRING *)&NtfsQuotaName;
    }
    else
    {
      v24 = v21[20];
      if ( v24 && v10 == *(_QWORD *)(v24 + 176) )
      {
        v30 = (const UNICODE_STRING *)&NtfsObjectIdName;
      }
      else
      {
        v25 = v21[19];
        if ( v25 && v10 == *(_QWORD *)(v25 + 176) )
        {
          v30 = (const UNICODE_STRING *)&NtfsReparsePointName;
        }
        else
        {
          v26 = v21[21];
          if ( v26 && v10 == *(_QWORD *)(v26 + 176)
            || (v27 = v21[22]) != 0 && v10 == *(_QWORD *)(v27 + 176)
            || (v28 = v21[23]) != 0 && v10 == *(_QWORD *)(v28 + 176) )
          {
            v30 = (const UNICODE_STRING *)&NtfsRepairName;
          }
          else
          {
            v29 = v21[25];
            if ( !v29 || v10 != *(_QWORD *)(v29 + 176) )
            {
              v32 = -1073741437;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x22259Cu);
              return v32;
            }
            v30 = &NtfsDeletedName;
          }
        }
      }
    }
  }
  v31 = NtfsBuildExtendName(a3, v30);
  v32 = v31;
  if ( v31 >= 0 )
  {
    v7 = v31;
    goto LABEL_15;
  }
  return v32;
}
