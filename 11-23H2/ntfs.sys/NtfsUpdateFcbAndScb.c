/*
 * XREFs of NtfsUpdateFcbAndScb
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbFRSAllocate
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsGetNextChildScb
 *     NtfsLookupInFileRecord
 *     NtfsPurgeCacheSection
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsUpdateFcbAndScb(_LIST_ENTRY *a1, __int64 a2, char a3, unsigned int a4)
{
  int v8; // r13d
  _QWORD *NextChildScb; // rbx
  _BYTE *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  _BOOL8 v13; // rcx
  signed __int64 *v14; // rcx
  int *v15; // r11
  int v16; // eax
  __int64 v17; // rdx
  __int64 *v18; // rdi
  int v19; // r8d
  signed __int64 v20; // r10
  bool v21; // zf
  signed __int64 v22; // r9
  __int64 v23; // r8
  bool v24; // zf
  __int64 *v25; // rdx
  LARGE_INTEGER *v26; // r8
  bool v27; // [rsp+51h] [rbp-87h]
  _QWORD *v28; // [rsp+58h] [rbp-80h]
  __int64 v29[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v29, 0, 0x58uLL);
  v8 = a3 & 2;
  if ( !v8 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, (a4 >> 1) & 2, a2, 0LL, 0LL);
  }
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 0);
  v28 = NextChildScb;
  while ( NextChildScb )
  {
    v27 = 0;
    v10 = NextChildScb + 62;
    if ( (NextChildScb[62] & 0x40) != 0 )
    {
      goto LABEL_10;
    }
    memset(v29, 0, 0x58uLL);
    if ( !v8
      && ((*(_DWORD *)v10 & 4) != 0
       || NtfsLookupInFileRecord(
            a1,
            NextChildScb[22],
            (int *)(NextChildScb[22] + 8LL),
            *((unsigned int *)NextChildScb + 62),
            (PCUNICODE_STRING)NextChildScb + 16,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v29)) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)NextChildScb, v29[0]);
      NtfsCleanupAttributeContext(v12, v29);
LABEL_10:
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      v28 = NextChildScb;
    }
    else
    {
      NtfsCleanupAttributeContext(v11, v29);
      if ( !v8 && *((_DWORD *)NextChildScb + 62) == 160 )
      {
        memset(v29, 0, 0x58uLL);
        v13 = NtfsLookupInFileRecord(
                a1,
                NextChildScb[22],
                (int *)(NextChildScb[22] + 8LL),
                144LL,
                (PCUNICODE_STRING)NextChildScb + 16,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v29) != 0;
        v27 = v13;
        NtfsCleanupAttributeContext(v13, v29);
      }
      v14 = NextChildScb + 56;
      if ( *((_BYTE *)NextChildScb + 444) != 0 || (*v10 & 1) != 0 )
      {
        *v14 = 0LL;
      }
      v15 = (int *)(NextChildScb + 24);
      v16 = *((_DWORD *)NextChildScb + 48);
      if ( (v16 & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 && *v14 > 0 )
      {
        if ( (v16 & 0x200) != 0 )
        {
          NextChildScb = v28;
        }
        *v14 = 0LL;
      }
      NextChildScb[3] = 0LL;
      if ( (*v15 & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
      {
        v17 = 0LL;
        if ( *v14 <= 0 )
        {
          v17 = *v14;
        }
        v18 = NextChildScb + 5;
        if ( v17 > NextChildScb[5] )
        {
          if ( (*v15 & 0x200) != 0 )
          {
            NextChildScb = v28;
          }
          v19 = *v15;
          if ( (*v15 & 0x20000) != 0 )
          {
            v20 = *v14;
            if ( *v14 < v17 )
            {
              v21 = (*v15 & 0x200) == 0;
LABEL_47:
              if ( !v21 )
              {
                NextChildScb = v28;
              }
              goto LABEL_49;
            }
            if ( *v18 > v17 )
            {
              if ( !*(_QWORD *)(NextChildScb[35] + 16LL) || v17 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v19 & 0x200) != 0 )
                {
                  v21 = v20 == v17;
                  goto LABEL_47;
                }
LABEL_49:
                *v14 = v17;
              }
              else
              {
                v22 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v22 < v20 )
                {
                  if ( (v19 & 0x200) != 0 )
                  {
                    NextChildScb = v28;
                  }
                  *v14 = v22;
                }
              }
            }
          }
          *v18 = v17;
        }
      }
      NextChildScb[4] = 0LL;
      if ( (*v15 & 0x200) != 0 )
      {
        NextChildScb = v28;
      }
      if ( (*v15 & 0x20000) != 0 )
      {
        v23 = *v14;
        if ( *v14 < 0 )
        {
          goto LABEL_44;
        }
        if ( (__int64)NextChildScb[5] <= 0 )
        {
          goto LABEL_59;
        }
        if ( *(_QWORD *)(NextChildScb[35] + 16LL) )
        {
          if ( v23 <= 0 )
          {
            goto LABEL_59;
          }
LABEL_44:
          v24 = (*v15 & 0x200) == 0;
LABEL_56:
          if ( !v24 )
          {
            NextChildScb = v28;
          }
        }
        else if ( (*v15 & 0x200) != 0 )
        {
          v24 = v23 == 0;
          goto LABEL_56;
        }
        *v14 = 0LL;
      }
LABEL_59:
      NextChildScb[5] = 0LL;
      if ( !v27 )
      {
        *(_DWORD *)v10 |= 0x40u;
      }
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      v28 = NextChildScb;
      NtfsPurgeCacheSection((__int64)a1, v25, v26, 0, 0);
    }
  }
}
