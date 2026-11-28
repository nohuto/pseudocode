/*
 * XREFs of NtfsReplaceFileEas @ 0x1C0117C18
 * Callers:
 *     NtfsAddEa @ 0x1C01179E4 (NtfsAddEa.c)
 *     NtfsPurgeKernelEA @ 0x1C0118508 (NtfsPurgeKernelEA.c)
 *     NtfsCommonSetEa @ 0x1C0149060 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 */

void __fastcall NtfsReplaceFileEas(__int64 a1, __int64 a2, int *a3, char a4)
{
  __int64 Scb; // rdi
  char v9; // si
  char v10; // al
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // ax
  int v21; // r8d
  int v22; // r11d
  int v23; // r8d
  unsigned int v24; // eax
  unsigned int v25; // eax
  int *v26; // r10
  int v27; // eax
  int v28; // ecx
  __int64 *v29; // rsi
  _QWORD *v30; // r8
  _QWORD *v31; // r8
  bool v32; // zf
  __int64 v33; // rcx
  int v34; // r8d
  signed __int64 v35; // r10
  bool v36; // zf
  signed __int64 v37; // r11
  int v38; // [rsp+28h] [rbp-D0h]
  int v39; // [rsp+28h] [rbp-D0h]
  int v40; // [rsp+30h] [rbp-C8h]
  int v41; // [rsp+30h] [rbp-C8h]
  int v42; // [rsp+38h] [rbp-C0h]
  int v43; // [rsp+38h] [rbp-C0h]
  int v44; // [rsp+40h] [rbp-B8h]
  int v45; // [rsp+40h] [rbp-B8h]
  char v46; // [rsp+50h] [rbp-A8h]
  __int64 v47; // [rsp+58h] [rbp-A0h]
  _WORD v48[2]; // [rsp+60h] [rbp-98h] BYREF
  int v49; // [rsp+64h] [rbp-94h]
  unsigned int *v50[12]; // [rsp+70h] [rbp-88h] BYREF
  char v51; // [rsp+110h] [rbp+18h]

  Scb = 0LL;
  v47 = 0LL;
  v9 = 0;
  v46 = 0;
  v51 = 0;
  v48[0] = *(_WORD *)a3;
  v49 = a3[2];
  v48[1] = *((_WORD *)a3 + 2);
  memset(v50, 0, 0x58uLL);
  v10 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v50);
  v11 = (unsigned int)a3[2];
  if ( v10 )
  {
    if ( (_DWORD)v11 )
    {
      LOBYTE(v44) = 0;
      LOBYTE(v42) = 0;
      LOBYTE(v40) = 1;
      LOBYTE(v38) = 1;
      NtfsChangeAttributeValue(a1, a2, 0LL, v48, 8, v38, v40, v42, v44, v50);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, a2, 7LL, v50);
    }
  }
  else
  {
    if ( !(_DWORD)v11 )
      goto LABEL_3;
    NtfsCleanupAttributeContext(v11, v50);
    memset(v50, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, a2, 0xD0u, 0LL, v48, 8u, 0, 0LL, 1, v50);
  }
  v9 = 1;
LABEL_3:
  if ( v50[2] )
  {
    CcUnpinData(v50[2]);
    v50[2] = 0LL;
  }
  if ( v50[5] )
  {
    CcUnpinData(v50[5]);
    v50[5] = 0LL;
  }
  if ( v50[9] )
  {
    CcUnpinData(v50[9]);
    v50[9] = 0LL;
  }
  memset(v50, 0, 0x58uLL);
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xE0u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v50);
  v14 = (unsigned int)a3[2];
  if ( v12 )
  {
    if ( (_DWORD)v14 )
    {
      LOBYTE(v45) = 0;
      LOBYTE(v43) = 0;
      LOBYTE(v41) = 1;
      LOBYTE(v39) = 1;
      NtfsChangeAttributeValue(a1, a2, 0LL, *((_QWORD *)a3 + 2), v14, v39, v41, v43, v45, v50);
      goto LABEL_35;
    }
    if ( *((_BYTE *)v50[0] + 8) )
    {
      Scb = NtfsCreateScb(a1, a2, 224, (unsigned int)&NtfsEmptyString, 0, 0LL, 0LL);
      v47 = Scb;
      NtfsAcquireExclusiveScbEx(a1, Scb, 0);
      v46 = 1;
    }
    NtfsDeleteAttributeRecord(a1, a2, 7LL, v50);
    if ( !v46 )
      goto LABEL_35;
    v26 = (int *)(Scb + 192);
    v27 = *(_DWORD *)(Scb + 192);
    LOWORD(v28) = v27;
    if ( (v27 & 0x20000) != 0 && *(__int64 *)(Scb + 24) > 0 )
    {
      v30 = (_QWORD *)(Scb + 448);
      if ( *(__int64 *)(Scb + 448) > 0 )
      {
        if ( (v27 & 0x200) != 0 )
        {
          v28 = *v26;
          Scb = v47;
        }
        *v30 = 0LL;
      }
    }
    *(_QWORD *)(Scb + 24) = 0LL;
    if ( (v28 & 0x200) != 0 )
      Scb = v47;
    if ( (*v26 & 0x20000) == 0 )
    {
LABEL_53:
      v29 = (__int64 *)(Scb + 40);
      *(_QWORD *)(Scb + 40) = 0LL;
      if ( (*v26 & 0x20000) == 0 || *(__int64 *)(Scb + 32) >= 0 )
        goto LABEL_54;
      v13 = Scb + 448;
      v33 = 0LL;
      if ( *(__int64 *)(Scb + 448) <= 0 )
        v33 = *(_QWORD *)(Scb + 448);
      if ( v33 <= 0 )
        goto LABEL_54;
      if ( (*v26 & 0x200) != 0 )
        Scb = v47;
      v34 = *v26;
      if ( (*v26 & 0x20000) != 0 )
      {
        v35 = *(_QWORD *)v13;
        if ( *(_QWORD *)v13 < v33 )
        {
          v36 = (v34 & 0x200) == 0;
          goto LABEL_92;
        }
        if ( *v29 > v33 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(Scb + 280) + 16LL) && v33 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v37 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v35 )
            {
              if ( (v34 & 0x200) != 0 )
                Scb = v47;
              *(_QWORD *)v13 = v37;
            }
            goto LABEL_95;
          }
          if ( (v34 & 0x200) == 0 )
            goto LABEL_94;
          v36 = v35 == v33;
LABEL_92:
          if ( !v36 )
            Scb = v47;
LABEL_94:
          *(_QWORD *)v13 = v33;
        }
      }
LABEL_95:
      *v29 = v33;
LABEL_54:
      *(_QWORD *)(Scb + 32) = 0LL;
      *(_DWORD *)(Scb + 496) |= 0x40u;
      goto LABEL_35;
    }
    v31 = (_QWORD *)(Scb + 448);
    v13 = *(_QWORD *)(Scb + 448);
    if ( v13 >= 0 )
    {
      if ( *(__int64 *)(Scb + 40) <= 0 )
        goto LABEL_53;
      if ( !*(_QWORD *)(*(_QWORD *)(Scb + 280) + 16LL) )
      {
        if ( (*v26 & 0x200) == 0 )
        {
LABEL_73:
          *v31 = 0LL;
          goto LABEL_53;
        }
        v32 = v13 == 0;
LABEL_71:
        if ( !v32 )
          Scb = v47;
        goto LABEL_73;
      }
      if ( v13 <= 0 )
        goto LABEL_53;
    }
    v32 = (*v26 & 0x200) == 0;
    goto LABEL_71;
  }
  if ( !(_DWORD)v14 )
    goto LABEL_11;
  NtfsCleanupAttributeContext(v14, v50);
  memset(v50, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(a1, a2, 0xE0u, 0LL, *((void **)a3 + 2), a3[2], 0, 0LL, 1, v50);
LABEL_35:
  v9 = 1;
LABEL_11:
  if ( !v9 )
    goto LABEL_97;
  ++*(_WORD *)(a2 + 34);
  v15 = *(_DWORD *)(a2 + 176);
  v16 = v15 & 0x40000;
  if ( a3[2] )
  {
    if ( v16 )
      goto LABEL_14;
    v25 = v15 | 0x40000;
    goto LABEL_37;
  }
  if ( v16 )
  {
    v25 = v15 & 0xFFFBFFFF;
LABEL_37:
    *(_DWORD *)(a2 + 176) = v25;
    *(_DWORD *)(a2 + 184) |= 4u;
    v51 = 1;
    Scb = v47;
  }
LABEL_14:
  if ( (*(_DWORD *)(a2 + 176) & 0x400) == 0 )
  {
    v17 = *a3;
    if ( *a3 )
    {
      v18 = a3[2];
      if ( v18 < v17 || v18 - v17 > 0xFFFF )
        v19 = 0;
      else
        v19 = *((_WORD *)a3 + 4) - v17;
      v20 = *(_WORD *)(a2 + 182);
      v21 = v20;
      if ( v20 <= 4u )
        v21 = 4;
      v22 = *(unsigned __int16 *)(a2 + 180);
      v13 = (unsigned int)(v21 + v22);
      v23 = v19;
      if ( v19 <= 4u )
        v23 = 4;
      if ( (_WORD)v22 != (_WORD)v17 || v20 != v19 )
      {
        *(_WORD *)(a2 + 180) = v17;
        *(_WORD *)(a2 + 182) = v19;
      }
      if ( v17 + v23 == (_DWORD)v13 )
        goto LABEL_27;
    }
    else
    {
      if ( !*(_WORD *)(a2 + 180) )
        goto LABEL_27;
      *(_DWORD *)(a2 + 180) = 0;
    }
    *(_DWORD *)(a2 + 184) |= 0x80u;
  }
LABEL_27:
  if ( v51 )
    NtfsUpdateStandardInformation(a1, a2, 0LL, v13);
  if ( (a4 & 1) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 1024, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 4) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v24 = *(_DWORD *)(a2 + 4) & 0xEFFFFFFF;
    *(_DWORD *)(a2 + 4) = v24;
    *(_DWORD *)(a2 + 4) = v24 | 0x20000000;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  }
LABEL_97:
  if ( v46 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 176), 0);
  if ( v50[2] )
  {
    CcUnpinData(v50[2]);
    v50[2] = 0LL;
  }
  if ( v50[5] )
  {
    CcUnpinData(v50[5]);
    v50[5] = 0LL;
  }
  if ( v50[9] )
    CcUnpinData(v50[9]);
}
