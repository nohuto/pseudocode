/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C005BA74
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025348C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  __int64 v8; // rdx
  int v9; // r13d
  _QWORD *result; // rax
  _QWORD *NextChildScb; // rbx
  _BYTE *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  _BOOL8 v15; // rcx
  int *v16; // r11
  int v17; // eax
  int v18; // ecx
  _QWORD *v19; // rdx
  signed __int64 *v20; // r8
  signed __int64 v21; // rdx
  signed __int64 *v22; // rdi
  signed __int64 v23; // r10
  bool v24; // zf
  signed __int64 v25; // r9
  int v26; // ecx
  _QWORD *v27; // rdx
  __int64 v28; // r8
  bool v29; // zf
  __int64 v30; // r10
  size_t v31; // [rsp+40h] [rbp-98h]
  bool v32; // [rsp+51h] [rbp-87h]
  _QWORD *v33; // [rsp+58h] [rbp-80h]
  _QWORD v34[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v34, 0, 0x58uLL);
  v9 = a3 & 2;
  if ( !v9 )
  {
    LOBYTE(v8) = 1;
    NtfsUpdateFcbInfoFromDisk(a1, v8, (a4 >> 1) & 2, a2, 0LL, 0LL);
  }
  result = NtfsGetNextChildScb(a2, 0LL, 0);
  NextChildScb = result;
  v33 = result;
  while ( NextChildScb )
  {
    v32 = 0;
    v12 = NextChildScb + 62;
    if ( (NextChildScb[62] & 0x40) != 0 )
      goto LABEL_10;
    memset(v34, 0, 0x58uLL);
    if ( !v9
      && ((*(_DWORD *)v12 & 4) != 0
       || (LODWORD(v31) = 0,
           (unsigned __int8)NtfsLookupInFileRecord(
                              a1,
                              NextChildScb[22],
                              (PCUNICODE_STRING)NextChildScb + 16,
                              0LL,
                              0,
                              0LL,
                              v31,
                              (__int64)v34))) )
    {
      NtfsUpdateScbFromAttribute(a1, NextChildScb, v34[0]);
      NtfsCleanupAttributeContext(v14, v34);
LABEL_10:
      result = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      NextChildScb = result;
      v33 = result;
    }
    else
    {
      NtfsCleanupAttributeContext(v13, v34);
      if ( !v9 && *((_DWORD *)NextChildScb + 62) == 160 )
      {
        memset(v34, 0, 0x58uLL);
        LODWORD(v31) = 0;
        v15 = (unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 NextChildScb[22],
                                 (PCUNICODE_STRING)NextChildScb + 16,
                                 0LL,
                                 0,
                                 0LL,
                                 v31,
                                 (__int64)v34) != 0;
        v32 = v15;
        NtfsCleanupAttributeContext(v15, v34);
      }
      if ( *((_BYTE *)NextChildScb + 444) != 0 || (*v12 & 1) != 0 )
        NextChildScb[56] = 0LL;
      v16 = (int *)(NextChildScb + 24);
      v17 = *((_DWORD *)NextChildScb + 48);
      v18 = v17;
      if ( (v17 & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 )
      {
        v19 = NextChildScb + 56;
        if ( (__int64)NextChildScb[56] > 0 )
        {
          if ( (v17 & 0x200) != 0 )
          {
            v18 = *v16;
            NextChildScb = v33;
          }
          *v19 = 0LL;
        }
      }
      NextChildScb[3] = 0LL;
      if ( (v18 & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
      {
        v20 = NextChildScb + 56;
        v21 = 0LL;
        if ( (__int64)NextChildScb[56] <= 0 )
          v21 = NextChildScb[56];
        v22 = NextChildScb + 5;
        if ( v21 > NextChildScb[5] )
        {
          if ( (v18 & 0x200) != 0 )
          {
            v18 = *v16;
            NextChildScb = v33;
          }
          if ( (v18 & 0x20000) != 0 )
          {
            v23 = *v20;
            if ( *v20 < v21 )
            {
              v24 = (v18 & 0x200) == 0;
LABEL_47:
              if ( !v24 )
                NextChildScb = v33;
              goto LABEL_49;
            }
            if ( *v22 > v21 )
            {
              if ( !*(_QWORD *)(NextChildScb[35] + 16LL) || v21 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v18 & 0x200) != 0 )
                {
                  v24 = v23 == v21;
                  goto LABEL_47;
                }
LABEL_49:
                *v20 = v21;
              }
              else
              {
                v25 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v25 < v23 )
                {
                  if ( (v18 & 0x200) != 0 )
                    NextChildScb = v33;
                  *v20 = v25;
                }
              }
            }
          }
          *v22 = v21;
        }
      }
      NextChildScb[4] = 0LL;
      v26 = *v16;
      if ( (*v16 & 0x200) != 0 )
      {
        v26 = *v16;
        NextChildScb = v33;
      }
      if ( (v26 & 0x20000) != 0 )
      {
        v27 = NextChildScb + 56;
        v28 = NextChildScb[56];
        if ( v28 < 0 )
          goto LABEL_44;
        if ( (__int64)NextChildScb[5] <= 0 )
          goto LABEL_59;
        if ( *(_QWORD *)(NextChildScb[35] + 16LL) )
        {
          if ( v28 <= 0 )
            goto LABEL_59;
LABEL_44:
          v29 = (v26 & 0x200) == 0;
LABEL_56:
          if ( !v29 )
            NextChildScb = v33;
        }
        else if ( (v26 & 0x200) != 0 )
        {
          v29 = v28 == 0;
          goto LABEL_56;
        }
        *v27 = 0LL;
      }
LABEL_59:
      NextChildScb[5] = 0LL;
      if ( !v32 )
        *(_DWORD *)v12 |= 0x40u;
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      v33 = NextChildScb;
      result = (_QWORD *)NtfsPurgeCacheSection(a1, v30, 0LL, 0LL, 0);
    }
  }
  return result;
}
