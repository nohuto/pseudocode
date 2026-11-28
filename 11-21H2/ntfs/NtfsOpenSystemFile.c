/*
 * XREFs of NtfsOpenSystemFile @ 0x1C01A1430
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A0B00 (NtfsUpgradeAttributeDefTable.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A18D0 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsOpenSystemFile(_QWORD *a1, __int64 *a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  __int64 *v9; // rsi
  __int64 PrerestartScb; // rbx
  _UNICODE_STRING *v12; // r10
  __int16 v13; // ax
  __int64 v14; // rcx
  int v15; // r9d
  __int64 result; // rax
  unsigned int *v17; // r13
  bool v18; // sf
  signed __int64 v19; // r10
  unsigned int v20; // eax
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  signed __int64 *v23; // rcx
  __int64 *v24; // rdi
  __int64 v25; // rcx
  __int64 *v26; // rax
  signed __int64 v27; // r10
  bool v28; // zf
  signed __int64 v29; // rsi
  signed __int64 *v30; // r8
  __int64 v31; // r10
  bool v32; // zf
  signed __int64 v33; // r11
  __int64 v34; // [rsp+58h] [rbp-50h]
  __int64 *v35; // [rsp+60h] [rbp-48h] BYREF
  _UNICODE_STRING v36; // [rsp+68h] [rbp-40h] BYREF

  v9 = a2;
  PrerestartScb = *a2;
  v34 = *a2;
  v35 = 0LL;
  v36 = 0LL;
  v12 = 0LL;
  if ( a4 == 8 )
  {
    RtlInitUnicodeString(&v36, L"$Bad");
    v12 = &v36;
  }
  if ( !PrerestartScb )
  {
    WORD2(v35) = 0;
    LODWORD(v35) = a4;
    v13 = 1;
    if ( a4 )
      v13 = a4;
    HIWORD(v35) = v13;
    PrerestartScb = NtfsCreatePrerestartScb((_DWORD)a1, a3, (unsigned int)&v35, a6, (__int64)v12, 0, 0);
    v34 = PrerestartScb;
    NtfsAcquireExclusiveScbEx(a1, PrerestartScb, 0);
  }
  if ( a7 )
    *(_DWORD *)(PrerestartScb + 496) |= 0x20u;
  if ( a5 )
  {
    v19 = -*(_DWORD *)(a3 + 356) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 356) - 1);
    v17 = (unsigned int *)(PrerestartScb + 192);
    v20 = *(_DWORD *)(PrerestartScb + 192);
    v21 = v20;
    if ( (v20 & 0x20000) != 0 && *(_QWORD *)(PrerestartScb + 24) > v19 )
    {
      v23 = (signed __int64 *)(PrerestartScb + 448);
      if ( *(_QWORD *)(PrerestartScb + 448) > v19 )
      {
        if ( (v20 & 0x200) != 0 )
        {
          v21 = *v17;
          PrerestartScb = v34;
        }
        *v23 = v19;
      }
    }
    *(_QWORD *)(PrerestartScb + 24) = v19;
    if ( (v21 & 0x20000) == 0 || *(_QWORD *)(PrerestartScb + 32) >= a5 )
      goto LABEL_20;
    v24 = (__int64 *)(PrerestartScb + 448);
    v25 = *(_QWORD *)(PrerestartScb + 448);
    if ( a5 < v25 )
      v25 = a5;
    v26 = (__int64 *)(PrerestartScb + 40);
    v35 = (__int64 *)(PrerestartScb + 40);
    if ( v25 <= *(_QWORD *)(PrerestartScb + 40) )
    {
LABEL_20:
      *(_QWORD *)(PrerestartScb + 32) = a5;
      v22 = *v17;
      if ( (*v17 & 0x200) != 0 )
      {
        v22 = *v17;
        PrerestartScb = v34;
      }
      if ( (v22 & 0x20000) == 0 )
        goto LABEL_23;
      v30 = (signed __int64 *)(PrerestartScb + 448);
      v31 = *(_QWORD *)(PrerestartScb + 448);
      if ( v31 >= a5 )
      {
        if ( *(_QWORD *)(PrerestartScb + 40) <= a5 )
        {
LABEL_23:
          *(_QWORD *)(PrerestartScb + 40) = a5;
          result = SetFlagInterlocked(v17, 0x20u);
          goto LABEL_12;
        }
        if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 280) + 16LL) && a5 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v33 = (a5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v33 < v31 )
          {
            if ( (v22 & 0x200) != 0 )
              PrerestartScb = v34;
            *v30 = v33;
          }
          goto LABEL_23;
        }
        if ( (v22 & 0x200) == 0 )
        {
LABEL_75:
          *v30 = a5;
          goto LABEL_23;
        }
        v32 = v31 == a5;
      }
      else
      {
        v32 = (v22 & 0x200) == 0;
      }
      if ( !v32 )
        PrerestartScb = v34;
      goto LABEL_75;
    }
    if ( (v21 & 0x200) != 0 )
    {
      v21 = *v17;
      PrerestartScb = v34;
      v26 = v35;
    }
    if ( (v21 & 0x20000) == 0 )
    {
LABEL_55:
      *v35 = v25;
      goto LABEL_20;
    }
    v27 = *v24;
    if ( *v24 >= v25 )
    {
      if ( *v26 <= v25 )
        goto LABEL_55;
      if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 280) + 16LL) )
      {
        if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v21 & 0x200) != 0 && v27 != 0x7FFFFFFFFFFFFFFFLL )
            PrerestartScb = v34;
          *v24 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v29 < v27 )
          {
            if ( (v21 & 0x200) != 0 )
              PrerestartScb = v34;
            *v24 = v29;
          }
          v9 = a2;
        }
        goto LABEL_55;
      }
      if ( (v21 & 0x200) == 0 )
        goto LABEL_45;
      v28 = v27 == v25;
    }
    else
    {
      v28 = (v21 & 0x200) == 0;
    }
    if ( !v28 )
      PrerestartScb = v34;
LABEL_45:
    *v24 = v25;
    goto LABEL_55;
  }
  NtfsUpdateScbFromAttribute((__int64)a1, PrerestartScb, 0LL);
  result = *(_QWORD *)(PrerestartScb + 24);
  if ( *(_QWORD *)(PrerestartScb + 32) > result )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      4595081,
      v15,
      *(_QWORD *)(PrerestartScb + 176) + 8LL,
      *(_QWORD *)(PrerestartScb + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10200461D89LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x461D89u);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(PrerestartScb + 176) + 8,
      *(_QWORD *)(PrerestartScb + 176),
      4595081LL);
  }
  v17 = (unsigned int *)(PrerestartScb + 192);
LABEL_12:
  if ( a6 != 160 )
  {
    ClearFlagInterlocked(v17, 0x80000);
    result = 65280LL;
    v18 = *(__int16 *)(PrerestartScb + 444) < 0;
    *(_WORD *)(PrerestartScb + 444) &= 0xFF00u;
    if ( !v18 )
    {
      *(_DWORD *)(PrerestartScb + 436) = 0;
      *(_BYTE *)(PrerestartScb + 446) = 0;
    }
  }
  if ( a4 == 3 || a4 == 8 )
  {
    if ( !*(_QWORD *)(PrerestartScb + 272) )
    {
      result = NtfsIncrementCloseCounts(v14, PrerestartScb, 1, 0);
      *(_QWORD *)(PrerestartScb + 272) = 1LL;
    }
  }
  else
  {
    result = (__int64)NtfsCreateInternalAttributeStream((__int64)a1, PrerestartScb, 1, 0, 0LL, 0LL);
  }
  *v9 = PrerestartScb;
  return result;
}
