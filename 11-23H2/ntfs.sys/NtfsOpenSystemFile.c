/*
 * XREFs of NtfsOpenSystemFile
 * Callers:
 *     NtfsMountVolume
 *     NtfsUpgradeAttributeDefTable
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreatePrerestartScb
 *     NtfsIncrementCloseCounts
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 */

__int16 __fastcall NtfsOpenSystemFile(_LIST_ENTRY *a1, _WORD **a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  _QWORD *v9; // rsi
  _WORD *PrerestartScb; // rbx
  const UNICODE_STRING *v12; // r10
  __int16 v13; // ax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rax
  unsigned int *v17; // r13
  bool v18; // sf
  signed __int64 v19; // r9
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  signed __int64 *v23; // r10
  __int64 *v24; // rsi
  __int64 v25; // rcx
  __int64 *v26; // r10
  unsigned int v27; // r9d
  signed __int64 v28; // r11
  bool v29; // zf
  signed __int64 v30; // rdi
  signed __int64 *v31; // r9
  __int64 v32; // r11
  bool v33; // zf
  signed __int64 v34; // r10
  _WORD *v36; // [rsp+58h] [rbp-50h]
  __int64 *v37; // [rsp+60h] [rbp-48h] BYREF
  UNICODE_STRING v38; // [rsp+68h] [rbp-40h] BYREF

  v9 = a2;
  PrerestartScb = *a2;
  v36 = *a2;
  v37 = 0LL;
  v38 = 0LL;
  v12 = 0LL;
  if ( a4 == 8 )
  {
    RtlInitUnicodeString(&v38, L"$Bad");
    v12 = &v38;
  }
  if ( !PrerestartScb )
  {
    WORD2(v37) = 0;
    LODWORD(v37) = a4;
    v13 = 1;
    if ( a4 )
    {
      v13 = a4;
    }
    HIWORD(v37) = v13;
    PrerestartScb = NtfsCreatePrerestartScb(a1, a3, (__int64 *)&v37, a6, v12, 0, 0);
    v36 = PrerestartScb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)PrerestartScb, 0);
  }
  if ( a7 )
  {
    *((_DWORD *)PrerestartScb + 124) |= 0x20u;
  }
  if ( a5 )
  {
    v19 = -*(_DWORD *)(a3 + 356) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 356) - 1);
    v17 = (unsigned int *)(PrerestartScb + 96);
    v20 = *((_DWORD *)PrerestartScb + 48);
    v21 = v20;
    if ( (v20 & 0x20000) != 0 && *((_QWORD *)PrerestartScb + 3) > v19 )
    {
      v23 = (signed __int64 *)(PrerestartScb + 224);
      if ( *((_QWORD *)PrerestartScb + 56) > v19 )
      {
        if ( (v20 & 0x200) != 0 )
        {
          v21 = *v17;
          PrerestartScb = v36;
        }
        *v23 = v19;
      }
    }
    *((_QWORD *)PrerestartScb + 3) = v19;
    if ( (v21 & 0x20000) == 0 || *((_QWORD *)PrerestartScb + 4) >= a5 )
    {
      goto LABEL_20;
    }
    v24 = (__int64 *)(PrerestartScb + 224);
    v25 = *((_QWORD *)PrerestartScb + 56);
    if ( a5 < v25 )
    {
      v25 = a5;
    }
    v26 = (__int64 *)(PrerestartScb + 20);
    v37 = (__int64 *)(PrerestartScb + 20);
    if ( v25 <= *((_QWORD *)PrerestartScb + 5) )
    {
LABEL_20:
      *((_QWORD *)PrerestartScb + 4) = a5;
      if ( (*v17 & 0x200) != 0 )
      {
        PrerestartScb = v36;
      }
      v22 = *v17;
      if ( (*v17 & 0x20000) == 0 )
      {
        goto LABEL_23;
      }
      v31 = (signed __int64 *)(PrerestartScb + 224);
      v32 = *((_QWORD *)PrerestartScb + 56);
      if ( v32 >= a5 )
      {
        if ( *((_QWORD *)PrerestartScb + 5) <= a5 )
        {
LABEL_23:
          *((_QWORD *)PrerestartScb + 5) = a5;
          LOWORD(v16) = SetFlagInterlocked(v17, 0x20u);
          v9 = a2;
          goto LABEL_12;
        }
        if ( *(_QWORD *)(*((_QWORD *)PrerestartScb + 35) + 16LL) && a5 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v34 = (a5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v34 < v32 )
          {
            if ( (v22 & 0x200) != 0 )
            {
              PrerestartScb = v36;
            }
            *v31 = v34;
          }
          goto LABEL_23;
        }
        if ( (v22 & 0x200) == 0 )
        {
LABEL_73:
          *v31 = a5;
          goto LABEL_23;
        }
        v33 = v32 == a5;
      }
      else
      {
        v33 = (*v17 & 0x200) == 0;
      }
      if ( !v33 )
      {
        PrerestartScb = v36;
      }
      goto LABEL_73;
    }
    if ( (v21 & 0x200) != 0 )
    {
      PrerestartScb = v36;
    }
    v27 = *v17;
    if ( (*v17 & 0x20000) != 0 )
    {
      v28 = *v24;
      if ( *v24 < v25 )
      {
        v29 = (*v17 & 0x200) == 0;
        goto LABEL_56;
      }
      if ( *v26 > v25 )
      {
        if ( *(_QWORD *)(*((_QWORD *)PrerestartScb + 35) + 16LL) )
        {
          if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v27 & 0x200) != 0 && v28 != 0x7FFFFFFFFFFFFFFFLL )
            {
              PrerestartScb = v36;
            }
            *v24 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v30 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v30 < v28 )
            {
              if ( (v27 & 0x200) != 0 )
              {
                PrerestartScb = v36;
              }
              *v24 = v30;
            }
          }
          goto LABEL_59;
        }
        if ( (v27 & 0x200) == 0 )
        {
          goto LABEL_58;
        }
        v29 = v28 == v25;
LABEL_56:
        if ( !v29 )
        {
          PrerestartScb = v36;
        }
LABEL_58:
        *v24 = v25;
      }
    }
LABEL_59:
    *v37 = v25;
    goto LABEL_20;
  }
  NtfsUpdateScbFromAttribute((__int64)a1, (__int64)PrerestartScb, 0LL);
  v16 = *((_QWORD *)PrerestartScb + 3);
  if ( *((_QWORD *)PrerestartScb + 4) > v16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x10200461DB9LL,
      v15,
      (_DWORD *)(*((_QWORD *)PrerestartScb + 22) + 8LL),
      *((_QWORD *)PrerestartScb + 22),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10200461DB9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x461DB9u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*((_QWORD *)PrerestartScb + 22) + 8LL),
      *((_QWORD *)PrerestartScb + 22),
      4595129LL);
  }
  v17 = (unsigned int *)(PrerestartScb + 96);
LABEL_12:
  if ( a6 != 160 )
  {
    ClearFlagInterlocked(v17, 0x80000);
    LOWORD(v16) = PrerestartScb[222] & 0xFF00;
    v18 = (__int16)PrerestartScb[222] < 0;
    PrerestartScb[222] = v16;
    if ( !v18 )
    {
      *((_DWORD *)PrerestartScb + 109) = 0;
      *((_BYTE *)PrerestartScb + 446) = 0;
    }
  }
  if ( a4 == 3 || a4 == 8 )
  {
    if ( !*((_QWORD *)PrerestartScb + 34) )
    {
      LOWORD(v16) = NtfsIncrementCloseCounts(v14, (__int64)PrerestartScb, 1, 0);
      *((_QWORD *)PrerestartScb + 34) = 1LL;
    }
  }
  else
  {
    LOWORD(v16) = (unsigned __int16)NtfsCreateInternalAttributeStream(
                                      (__int64)a1,
                                      (__int64)PrerestartScb,
                                      1,
                                      0,
                                      0LL,
                                      0LL);
  }
  *v9 = PrerestartScb;
  return v16;
}
