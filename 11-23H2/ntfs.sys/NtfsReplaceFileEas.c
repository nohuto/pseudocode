/*
 * XREFs of NtfsReplaceFileEas
 * Callers:
 *     NtfsAddEa
 *     NtfsCommonSetEa
 *     NtfsPurgeKernelEA
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseFcbEx
 *     NtfsUpdateStandardInformation
 */

void __fastcall NtfsReplaceFileEas(_LIST_ENTRY *a1, __int64 a2, int *a3, char a4)
{
  __int16 *Scb; // rdi
  char v9; // si
  char v10; // al
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // ax
  int v20; // r8d
  int v21; // r11d
  int v22; // r9d
  int v23; // r8d
  unsigned int v24; // eax
  unsigned int v25; // eax
  int *v26; // r10
  int v27; // eax
  int v28; // ecx
  __int64 *v29; // rsi
  _QWORD *v30; // r8
  _QWORD *v31; // r8
  __int64 v32; // r9
  bool v33; // zf
  __int64 *v34; // r9
  __int64 v35; // rcx
  int v36; // r8d
  signed __int64 v37; // r10
  bool v38; // zf
  signed __int64 v39; // r11
  char v40; // [rsp+50h] [rbp-A8h]
  __int16 *v41; // [rsp+58h] [rbp-A0h]
  _WORD v42[2]; // [rsp+60h] [rbp-98h] BYREF
  int v43; // [rsp+64h] [rbp-94h]
  unsigned int *v44[12]; // [rsp+70h] [rbp-88h] BYREF
  char v45; // [rsp+110h] [rbp+18h]

  Scb = 0LL;
  v41 = 0LL;
  v9 = 0;
  v40 = 0;
  v45 = 0;
  v42[0] = *(_WORD *)a3;
  v43 = a3[2];
  v42[1] = *((_WORD *)a3 + 2);
  memset(v44, 0, 0x58uLL);
  v10 = NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 208LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v44);
  v11 = (unsigned int)a3[2];
  if ( v10 )
  {
    if ( (_DWORD)v11 )
    {
      NtfsChangeAttributeValue(a1, a2, 0, v42, 8u, 1, 1, 0, 0, (__int64 *)v44);
    }
    else
    {
      NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v44);
    }
  }
  else
  {
    if ( !(_DWORD)v11 )
    {
      goto LABEL_3;
    }
    NtfsCleanupAttributeContext(v11, v44);
    memset(v44, 0, 0x58uLL);
    NtfsCreateAttributeWithValue((__int64)a1, a2, 0xD0u, 0LL, (char *)v42, 8u, 0, 0LL, 1, v44);
  }
  v9 = 1;
LABEL_3:
  if ( v44[2] )
  {
    CcUnpinData(v44[2]);
    v44[2] = 0LL;
  }
  if ( v44[5] )
  {
    CcUnpinData(v44[5]);
    v44[5] = 0LL;
  }
  if ( v44[9] )
  {
    CcUnpinData(v44[9]);
    v44[9] = 0LL;
  }
  memset(v44, 0, 0x58uLL);
  v12 = NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 224LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v44);
  v13 = (unsigned int)a3[2];
  if ( v12 )
  {
    if ( (_DWORD)v13 )
    {
      NtfsChangeAttributeValue(a1, a2, 0, *((void **)a3 + 2), v13, 1, 1, 0, 0, (__int64 *)v44);
      goto LABEL_35;
    }
    if ( *((_BYTE *)v44[0] + 8) )
    {
      Scb = NtfsCreateScb((__int64)a1, a2, 224, &NtfsEmptyString, 0, 0LL, 0LL);
      v41 = Scb;
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      v40 = 1;
    }
    NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v44);
    if ( !v40 )
    {
      goto LABEL_35;
    }
    v26 = (int *)(Scb + 96);
    v27 = *((_DWORD *)Scb + 48);
    LOWORD(v28) = v27;
    if ( (v27 & 0x20000) != 0 && *((__int64 *)Scb + 3) > 0 )
    {
      v30 = Scb + 224;
      if ( *((__int64 *)Scb + 56) > 0 )
      {
        if ( (v27 & 0x200) != 0 )
        {
          v28 = *v26;
          Scb = v41;
        }
        *v30 = 0LL;
      }
    }
    *((_QWORD *)Scb + 3) = 0LL;
    if ( (v28 & 0x200) != 0 )
    {
      Scb = v41;
    }
    if ( (*v26 & 0x20000) == 0 )
    {
LABEL_53:
      v29 = (__int64 *)(Scb + 20);
      *((_QWORD *)Scb + 5) = 0LL;
      if ( (*v26 & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
      {
        goto LABEL_54;
      }
      v34 = (__int64 *)(Scb + 224);
      v35 = 0LL;
      if ( *((__int64 *)Scb + 56) <= 0 )
      {
        v35 = *((_QWORD *)Scb + 56);
      }
      if ( v35 <= 0 )
      {
        goto LABEL_54;
      }
      if ( (*v26 & 0x200) != 0 )
      {
        Scb = v41;
      }
      v36 = *v26;
      if ( (*v26 & 0x20000) != 0 )
      {
        v37 = *v34;
        if ( *v34 < v35 )
        {
          v38 = (v36 & 0x200) == 0;
          goto LABEL_92;
        }
        if ( *v29 > v35 )
        {
          if ( *(_QWORD *)(*((_QWORD *)Scb + 35) + 16LL) && v35 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v39 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v39 < v37 )
            {
              if ( (v36 & 0x200) != 0 )
              {
                Scb = v41;
              }
              *v34 = v39;
            }
            goto LABEL_95;
          }
          if ( (v36 & 0x200) == 0 )
          {
            goto LABEL_94;
          }
          v38 = v37 == v35;
LABEL_92:
          if ( !v38 )
          {
            Scb = v41;
          }
LABEL_94:
          *v34 = v35;
        }
      }
LABEL_95:
      *v29 = v35;
LABEL_54:
      *((_QWORD *)Scb + 4) = 0LL;
      *((_DWORD *)Scb + 124) |= 0x40u;
      goto LABEL_35;
    }
    v31 = Scb + 224;
    v32 = *((_QWORD *)Scb + 56);
    if ( v32 >= 0 )
    {
      if ( *((__int64 *)Scb + 5) <= 0 )
      {
        goto LABEL_53;
      }
      if ( !*(_QWORD *)(*((_QWORD *)Scb + 35) + 16LL) )
      {
        if ( (*v26 & 0x200) == 0 )
        {
LABEL_73:
          *v31 = 0LL;
          goto LABEL_53;
        }
        v33 = v32 == 0;
LABEL_71:
        if ( !v33 )
        {
          Scb = v41;
        }
        goto LABEL_73;
      }
      if ( v32 <= 0 )
      {
        goto LABEL_53;
      }
    }
    v33 = (*v26 & 0x200) == 0;
    goto LABEL_71;
  }
  if ( !(_DWORD)v13 )
  {
    goto LABEL_11;
  }
  NtfsCleanupAttributeContext(v13, v44);
  memset(v44, 0, 0x58uLL);
  NtfsCreateAttributeWithValue((__int64)a1, a2, 0xE0u, 0LL, *((char **)a3 + 2), a3[2], 0, 0LL, 1, v44);
LABEL_35:
  v9 = 1;
LABEL_11:
  if ( !v9 )
  {
    goto LABEL_97;
  }
  ++*(_WORD *)(a2 + 34);
  v14 = *(_DWORD *)(a2 + 176);
  v15 = v14 & 0x40000;
  if ( a3[2] )
  {
    if ( v15 )
    {
      goto LABEL_14;
    }
    v25 = v14 | 0x40000;
    goto LABEL_37;
  }
  if ( v15 )
  {
    v25 = v14 & 0xFFFBFFFF;
LABEL_37:
    *(_DWORD *)(a2 + 176) = v25;
    *(_DWORD *)(a2 + 184) |= 4u;
    v45 = 1;
    Scb = v41;
  }
LABEL_14:
  if ( (*(_DWORD *)(a2 + 176) & 0x400) == 0 )
  {
    v16 = *a3;
    if ( *a3 )
    {
      v17 = a3[2];
      if ( v17 < v16 || v17 - v16 > 0xFFFF )
      {
        v18 = 0;
      }
      else
      {
        v18 = *((_WORD *)a3 + 4) - v16;
      }
      v19 = *(_WORD *)(a2 + 182);
      v20 = v19;
      if ( v19 <= 4u )
      {
        v20 = 4;
      }
      v21 = *(unsigned __int16 *)(a2 + 180);
      v22 = v20 + v21;
      v23 = v18;
      if ( v18 <= 4u )
      {
        v23 = 4;
      }
      if ( (_WORD)v21 != (_WORD)v16 || v19 != v18 )
      {
        *(_WORD *)(a2 + 180) = v16;
        *(_WORD *)(a2 + 182) = v18;
      }
      if ( v16 + v23 == v22 )
      {
        goto LABEL_27;
      }
    }
    else
    {
      if ( !*(_WORD *)(a2 + 180) )
      {
        goto LABEL_27;
      }
      *(_DWORD *)(a2 + 180) = 0;
    }
    *(_DWORD *)(a2 + 184) |= 0x80u;
  }
LABEL_27:
  if ( v45 )
  {
    NtfsUpdateStandardInformation(a1, a2, 0LL);
  }
  if ( (a4 & 1) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, a2, 1024, 0, 0LL, 0LL, 0LL);
  }
  if ( (a4 & 4) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v24 = *(_DWORD *)(a2 + 4) & 0xEFFFFFFF;
    *(_DWORD *)(a2 + 4) = v24;
    *(_DWORD *)(a2 + 4) = v24 | 0x20000000;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  }
LABEL_97:
  if ( v40 )
  {
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 22), 0);
  }
  if ( v44[2] )
  {
    CcUnpinData(v44[2]);
    v44[2] = 0LL;
  }
  if ( v44[5] )
  {
    CcUnpinData(v44[5]);
    v44[5] = 0LL;
  }
  if ( v44[9] )
  {
    CcUnpinData(v44[9]);
  }
}
