/*
 * XREFs of NtfsReplaceFileEas @ 0x1C01467F4
 * Callers:
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C01465B4 (NtfsAddEa.c)
 *     NtfsPurgeKernelEA @ 0x1C01499E8 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsReplaceFileEas(_QWORD *a1, __int64 a2, int *a3, char a4)
{
  __int16 *Scb; // rdi
  char v9; // si
  char v10; // al
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // ax
  int v21; // r8d
  int v22; // r10d
  int v23; // r9d
  int v24; // r8d
  int *v25; // r10
  int v26; // eax
  int v27; // ecx
  _QWORD *v28; // r8
  _QWORD *v29; // r8
  __int64 v30; // r9
  bool v31; // zf
  __int64 *v32; // rsi
  int v33; // r8d
  __int64 *v34; // r9
  __int64 v35; // rcx
  signed __int64 v36; // r10
  bool v37; // zf
  signed __int64 v38; // r11
  size_t Size; // [rsp+28h] [rbp-D0h]
  size_t Sizea; // [rsp+28h] [rbp-D0h]
  size_t v41; // [rsp+40h] [rbp-B8h]
  size_t v42; // [rsp+40h] [rbp-B8h]
  char v43; // [rsp+50h] [rbp-A8h]
  __int16 *v44; // [rsp+58h] [rbp-A0h]
  _WORD v45[2]; // [rsp+60h] [rbp-98h] BYREF
  int v46; // [rsp+64h] [rbp-94h]
  PVOID v47[12]; // [rsp+70h] [rbp-88h] BYREF
  char v48; // [rsp+110h] [rbp+18h]

  Scb = 0LL;
  v44 = 0LL;
  v9 = 0;
  v43 = 0;
  v48 = 0;
  v45[0] = *(_WORD *)a3;
  v46 = a3[2];
  v45[1] = *((_WORD *)a3 + 2);
  memset(v47, 0, 0x58uLL);
  LODWORD(v41) = 0;
  v10 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, v41, (__int64)v47);
  v11 = (unsigned int)a3[2];
  if ( v10 )
  {
    if ( (_DWORD)v11 )
      NtfsChangeAttributeValue((__int64)a1, a2, 0, (char *)v45, 8u, 1, 1u, 0, 0, (__int64 *)v47);
    else
      NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v47);
  }
  else
  {
    if ( !(_DWORD)v11 )
      goto LABEL_3;
    NtfsCleanupAttributeContext(v11, v47);
    memset(v47, 0, 0x58uLL);
    LODWORD(Size) = 8;
    NtfsCreateAttributeWithValue((__int64)a1, a2, 0xD0u, 0LL, v45, Size, 0, 0LL, 1, v47);
  }
  v9 = 1;
LABEL_3:
  if ( v47[2] )
  {
    CcUnpinData(v47[2]);
    v47[2] = 0LL;
  }
  if ( v47[5] )
  {
    CcUnpinData(v47[5]);
    v47[5] = 0LL;
  }
  if ( v47[9] )
  {
    CcUnpinData(v47[9]);
    v47[9] = 0LL;
  }
  memset(v47, 0, 0x58uLL);
  LODWORD(v42) = 0;
  v12 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 224, 0LL, 0LL, 0, 0LL, v42, (__int64)v47);
  v13 = (unsigned int)a3[2];
  if ( v12 )
  {
    if ( (_DWORD)v13 )
    {
      NtfsChangeAttributeValue((__int64)a1, a2, 0, *((char **)a3 + 2), v13, 1, 1u, 0, 0, (__int64 *)v47);
      goto LABEL_38;
    }
    if ( *((_BYTE *)v47[0] + 8) )
    {
      Scb = NtfsCreateScb((__int64)a1, a2, 224, &NtfsEmptyString, 0, 0LL, 0LL);
      v44 = Scb;
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      v43 = 1;
    }
    NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v47);
    if ( !v43 )
      goto LABEL_38;
    v25 = (int *)(Scb + 96);
    v26 = *((_DWORD *)Scb + 48);
    v27 = v26;
    if ( (v26 & 0x20000) != 0 && *((__int64 *)Scb + 3) > 0 )
    {
      v28 = Scb + 224;
      if ( *((__int64 *)Scb + 56) > 0 )
      {
        if ( (v26 & 0x200) != 0 )
        {
          v27 = *v25;
          Scb = v44;
        }
        *v28 = 0LL;
      }
    }
    *((_QWORD *)Scb + 3) = 0LL;
    if ( (v27 & 0x200) != 0 )
    {
      v27 = *v25;
      Scb = v44;
    }
    if ( (v27 & 0x20000) == 0 )
    {
LABEL_69:
      v32 = (__int64 *)(Scb + 20);
      *((_QWORD *)Scb + 5) = 0LL;
      v33 = *v25;
      if ( (*v25 & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
        goto LABEL_92;
      v34 = (__int64 *)(Scb + 224);
      v35 = 0LL;
      if ( *((__int64 *)Scb + 56) <= 0 )
        v35 = *((_QWORD *)Scb + 56);
      if ( v35 <= 0 )
        goto LABEL_92;
      if ( (v33 & 0x200) != 0 )
      {
        v33 = *v25;
        Scb = v44;
      }
      if ( (v33 & 0x20000) != 0 )
      {
        v36 = *v34;
        if ( *v34 < v35 )
        {
          v37 = (v33 & 0x200) == 0;
          goto LABEL_88;
        }
        if ( *v32 > v35 )
        {
          if ( *(_QWORD *)(*((_QWORD *)Scb + 35) + 16LL) && v35 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v38 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v38 < v36 )
            {
              if ( (v33 & 0x200) != 0 )
                Scb = v44;
              *v34 = v38;
            }
            goto LABEL_91;
          }
          if ( (v33 & 0x200) == 0 )
            goto LABEL_90;
          v37 = v36 == v35;
LABEL_88:
          if ( !v37 )
            Scb = v44;
LABEL_90:
          *v34 = v35;
        }
      }
LABEL_91:
      *v32 = v35;
LABEL_92:
      *((_QWORD *)Scb + 4) = 0LL;
      *((_DWORD *)Scb + 124) |= 0x40u;
      goto LABEL_38;
    }
    v29 = Scb + 224;
    v30 = *((_QWORD *)Scb + 56);
    if ( v30 >= 0 )
    {
      if ( *((__int64 *)Scb + 5) <= 0 )
        goto LABEL_69;
      if ( !*(_QWORD *)(*((_QWORD *)Scb + 35) + 16LL) )
      {
        if ( (v27 & 0x200) == 0 )
        {
LABEL_68:
          *v29 = 0LL;
          goto LABEL_69;
        }
        v31 = v30 == 0;
LABEL_66:
        if ( !v31 )
          Scb = v44;
        goto LABEL_68;
      }
      if ( v30 <= 0 )
        goto LABEL_69;
    }
    v31 = (v27 & 0x200) == 0;
    goto LABEL_66;
  }
  if ( !(_DWORD)v13 )
    goto LABEL_11;
  NtfsCleanupAttributeContext(v13, v47);
  memset(v47, 0, 0x58uLL);
  LODWORD(Sizea) = a3[2];
  NtfsCreateAttributeWithValue((__int64)a1, a2, 0xE0u, 0LL, *((void **)a3 + 2), Sizea, 0, 0LL, 1, v47);
LABEL_38:
  v9 = 1;
LABEL_11:
  if ( !v9 )
    goto LABEL_98;
  ++*(_WORD *)(a2 + 34);
  v14 = *(_DWORD *)(a2 + 176);
  v15 = v14 & 0x40000;
  if ( a3[2] )
  {
    if ( !v15 )
    {
      v16 = v14 | 0x40000;
LABEL_15:
      *(_DWORD *)(a2 + 176) = v16;
      *(_DWORD *)(a2 + 184) |= 4u;
      v48 = 1;
      Scb = v44;
    }
  }
  else if ( v15 )
  {
    v16 = v14 & 0xFFFBFFFF;
    goto LABEL_15;
  }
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
      v23 = v21 + v22;
      v24 = v19;
      if ( v19 <= 4u )
        v24 = 4;
      if ( (_WORD)v22 != (_WORD)v17 || v20 != v19 )
      {
        *(_WORD *)(a2 + 180) = v17;
        *(_WORD *)(a2 + 182) = v19;
      }
      if ( v17 + v24 == v23 )
        goto LABEL_29;
    }
    else
    {
      if ( !*(_WORD *)(a2 + 180) )
        goto LABEL_29;
      *(_DWORD *)(a2 + 180) = 0;
    }
    *(_DWORD *)(a2 + 184) |= 0x80u;
  }
LABEL_29:
  if ( v48 )
    NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
  if ( (a4 & 1) != 0 )
    NtfsPostUsnChangeWithOverrideOption((int)a1, a2, 0LL, 0LL, 0LL);
  if ( (a4 & 4) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    *(_DWORD *)(a2 + 4) &= ~0x10000000u;
    *(_DWORD *)(a2 + 4) |= 0x20000000u;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  }
LABEL_98:
  if ( v43 )
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 22), 0);
  if ( v47[2] )
  {
    CcUnpinData(v47[2]);
    v47[2] = 0LL;
  }
  if ( v47[5] )
  {
    CcUnpinData(v47[5]);
    v47[5] = 0LL;
  }
  if ( v47[9] )
    CcUnpinData(v47[9]);
}
