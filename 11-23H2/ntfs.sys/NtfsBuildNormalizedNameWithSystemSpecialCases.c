/*
 * XREFs of NtfsBuildNormalizedNameWithSystemSpecialCases
 * Callers:
 *     NtfsAddLcnMatchToList
 *     NtfsAddLinkInformationToBuffer
 *     NtfsBuildNormalizedName2
 *     NtfsQueryNameInfo
 * Callees:
 *     NtfsAppendNameToParent
 *     NtfsBuildExtendName
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCreateScb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBuildNormalizedNameWithSystemSpecialCases(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        _BYTE *a4,
        char a5,
        __int64 a6)
{
  unsigned int v7; // ebx
  __int64 v10; // rsi
  bool v11; // zf
  __int16 *Scb; // rbp
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  const UNICODE_STRING *v29; // rdx
  char v30; // r8
  int v31; // eax
  unsigned int v32; // edi
  UNICODE_STRING v33; // xmm0
  __int64 v34; // rcx
  __int64 v35; // rcx

  v7 = 0;
  v10 = a2;
  v11 = *(_WORD *)a2 == 1794;
  if ( *(_WORD *)a2 != 1794 )
  {
    v10 = *(_QWORD *)(a2 + 176);
  }
  Scb = 0LL;
  *a4 = 0;
  if ( !v11 )
  {
    Scb = (__int16 *)a2;
  }
  RtlInitUnicodeString(a3, 0LL);
  v13 = *(unsigned int *)(v10 + 8);
  if ( (unsigned int)v13 <= 0xB )
  {
    v33 = (UNICODE_STRING)*((_OWORD *)&NtfsSystemFiles + v13);
LABEL_39:
    *a3 = v33;
    return v7;
  }
  v14 = *(_DWORD *)(v10 + 4);
  if ( (v14 & 0x100) == 0 )
  {
    if ( *(int *)(v10 + 176) >= 0 )
    {
      v15 = *(_QWORD *)(v10 + 320);
      if ( v15
        && _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 132), 4, 4) == 2
        && (v16 = *(_QWORD **)(v10 + 320), (v17 = v16[35]) != 0)
        && v10 == *(_QWORD *)(v17 + 176) )
      {
        v34 = v16[2];
        if ( v16 == *(_QWORD **)(v34 + 6328) )
        {
          v35 = *(_QWORD *)(v34 + 6320);
        }
        else
        {
          v35 = v16[12];
        }
        NtfsAppendNameToParent((unsigned __int16 *)(v35 + 640), &a3->Length, &NtfsTopsName);
      }
      else
      {
        if ( a5 )
        {
          v18 = *(_QWORD *)(a1 + 392);
        }
        else
        {
          v18 = 0LL;
        }
        NtfsBuildNormalizedNameWithTxfIsolation(a1, v10, 0LL, a5, v18, a6, a3);
      }
      goto LABEL_15;
    }
    if ( Scb && *((_DWORD *)Scb + 62) == 160 && *((_DWORD *)Scb + 166) == 48
      || (Scb = NtfsCreateScb(a1, v10, 160, &NtfsFileNameIndex, 1, 0LL, 0LL)) != 0LL )
    {
      if ( Scb[320] )
      {
        v33 = (UNICODE_STRING)*((_OWORD *)Scb + 40);
        goto LABEL_39;
      }
    }
    NtfsBuildNormalizedNameWithTxfIsolation(a1, v10, 0LL, 0, 0LL, 0LL, a3);
LABEL_15:
    *a4 = 1;
    return v7;
  }
  v20 = *(_QWORD **)(v10 + 96);
  v21 = v20[5];
  if ( v21 && v10 == *(_QWORD *)(v21 + 176) || (v14 & 0x8000) != 0 )
  {
    v29 = (const UNICODE_STRING *)&NtfsUsnJrnlName;
    goto LABEL_35;
  }
  v22 = v20[17];
  if ( v22 && v10 == *(_QWORD *)(v22 + 176) )
  {
    v29 = (const UNICODE_STRING *)&NtfsQuotaName;
    goto LABEL_35;
  }
  v23 = v20[20];
  if ( v23 && v10 == *(_QWORD *)(v23 + 176) )
  {
    v29 = (const UNICODE_STRING *)&NtfsObjectIdName;
LABEL_35:
    v30 = 0;
    goto LABEL_36;
  }
  v24 = v20[19];
  if ( v24 && v10 == *(_QWORD *)(v24 + 176) )
  {
    v29 = (const UNICODE_STRING *)&NtfsReparsePointName;
    goto LABEL_35;
  }
  v25 = v20[21];
  if ( !v25 || v10 != *(_QWORD *)(v25 + 176) )
  {
    v26 = v20[22];
    if ( !v26 || v10 != *(_QWORD *)(v26 + 176) )
    {
      v27 = v20[23];
      if ( !v27 || v10 != *(_QWORD *)(v27 + 176) )
      {
        v28 = v20[25];
        if ( !v28 || v10 != *(_QWORD *)(v28 + 176) )
        {
          v32 = -1073741437;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2225B2u);
          }
          return v32;
        }
        v29 = &NtfsDeletedName;
        goto LABEL_35;
      }
    }
  }
  v29 = (const UNICODE_STRING *)&NtfsRepairName;
  v30 = 1;
LABEL_36:
  v31 = NtfsBuildExtendName(a3, v29, v30);
  v32 = v31;
  if ( v31 >= 0 )
  {
    v7 = v31;
    goto LABEL_15;
  }
  return v32;
}
