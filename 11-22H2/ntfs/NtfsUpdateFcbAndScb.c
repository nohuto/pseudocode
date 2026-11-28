/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C005DC94
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AE18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025E030 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPurgeCacheSection @ 0x1C0155574 (NtfsPurgeCacheSection.c)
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
  signed __int64 *v16; // rcx
  int *v17; // r11
  int v18; // eax
  __int64 v19; // rdx
  __int64 *v20; // rdi
  int v21; // r8d
  signed __int64 v22; // r10
  bool v23; // zf
  signed __int64 v24; // r9
  __int64 v25; // r8
  bool v26; // zf
  __int64 v27; // rdx
  __int64 v28; // r8
  bool v29; // [rsp+51h] [rbp-87h]
  _QWORD *v30; // [rsp+58h] [rbp-80h]
  _QWORD v31[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v31, 0, 0x58uLL);
  v9 = a3 & 2;
  if ( !v9 )
  {
    LOBYTE(v8) = 1;
    NtfsUpdateFcbInfoFromDisk(a1, v8, (a4 >> 1) & 2, a2, 0LL, 0LL);
  }
  result = NtfsGetNextChildScb(a2, 0LL, 0);
  NextChildScb = result;
  v30 = result;
  while ( NextChildScb )
  {
    v29 = 0;
    v12 = NextChildScb + 62;
    if ( (NextChildScb[62] & 0x40) != 0 )
      goto LABEL_10;
    memset(v31, 0, 0x58uLL);
    if ( !v9
      && ((*(_DWORD *)v12 & 4) != 0
       || (unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             NextChildScb[22],
                             (PCUNICODE_STRING)NextChildScb + 16,
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v31)) )
    {
      NtfsUpdateScbFromAttribute(a1, NextChildScb, v31[0]);
      NtfsCleanupAttributeContext(v14, v31);
LABEL_10:
      result = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      NextChildScb = result;
      v30 = result;
    }
    else
    {
      NtfsCleanupAttributeContext(v13, v31);
      if ( !v9 && *((_DWORD *)NextChildScb + 62) == 160 )
      {
        memset(v31, 0, 0x58uLL);
        v15 = (unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 NextChildScb[22],
                                 (PCUNICODE_STRING)NextChildScb + 16,
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (unsigned int)v31) != 0;
        v29 = v15;
        NtfsCleanupAttributeContext(v15, v31);
      }
      v16 = NextChildScb + 56;
      if ( *((_BYTE *)NextChildScb + 444) != 0 || (*v12 & 1) != 0 )
        *v16 = 0LL;
      v17 = (int *)(NextChildScb + 24);
      v18 = *((_DWORD *)NextChildScb + 48);
      if ( (v18 & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 && *v16 > 0 )
      {
        if ( (v18 & 0x200) != 0 )
          NextChildScb = v30;
        *v16 = 0LL;
      }
      NextChildScb[3] = 0LL;
      if ( (*v17 & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
      {
        v19 = 0LL;
        if ( *v16 <= 0 )
          v19 = *v16;
        v20 = NextChildScb + 5;
        if ( v19 > NextChildScb[5] )
        {
          if ( (*v17 & 0x200) != 0 )
            NextChildScb = v30;
          v21 = *v17;
          if ( (*v17 & 0x20000) != 0 )
          {
            v22 = *v16;
            if ( *v16 < v19 )
            {
              v23 = (*v17 & 0x200) == 0;
LABEL_47:
              if ( !v23 )
                NextChildScb = v30;
              goto LABEL_49;
            }
            if ( *v20 > v19 )
            {
              if ( !*(_QWORD *)(NextChildScb[35] + 16LL) || v19 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v21 & 0x200) != 0 )
                {
                  v23 = v22 == v19;
                  goto LABEL_47;
                }
LABEL_49:
                *v16 = v19;
              }
              else
              {
                v24 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v24 < v22 )
                {
                  if ( (v21 & 0x200) != 0 )
                    NextChildScb = v30;
                  *v16 = v24;
                }
              }
            }
          }
          *v20 = v19;
        }
      }
      NextChildScb[4] = 0LL;
      if ( (*v17 & 0x200) != 0 )
        NextChildScb = v30;
      if ( (*v17 & 0x20000) != 0 )
      {
        v25 = *v16;
        if ( *v16 < 0 )
          goto LABEL_44;
        if ( (__int64)NextChildScb[5] <= 0 )
          goto LABEL_59;
        if ( *(_QWORD *)(NextChildScb[35] + 16LL) )
        {
          if ( v25 <= 0 )
            goto LABEL_59;
LABEL_44:
          v26 = (*v17 & 0x200) == 0;
LABEL_56:
          if ( !v26 )
            NextChildScb = v30;
        }
        else if ( (*v17 & 0x200) != 0 )
        {
          v26 = v25 == 0;
          goto LABEL_56;
        }
        *v16 = 0LL;
      }
LABEL_59:
      NextChildScb[5] = 0LL;
      if ( !v29 )
        *(_DWORD *)v12 |= 0x40u;
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      v30 = NextChildScb;
      result = (_QWORD *)NtfsPurgeCacheSection(a1, v27, v28, 0LL, 0);
    }
  }
  return result;
}
