/*
 * XREFs of NtfsRepairLogAddMsg @ 0x1C0264040
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C005C874 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025DE30 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F07C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FCC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260BC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAddAttribute @ 0x1C02619CC (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1C0261C38 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C0261E84 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C0261FA4 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02622FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C02627C0 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C0262AF4 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C0262D2C (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0262E7C (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C026302C (NtfsRepairItem.c)
 *     NtfsRepairLogExpandMsgs @ 0x1C0264768 (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairSegmentNumber @ 0x1C02655D8 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C0265784 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C02658C8 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0265A38 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0265B64 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C0265CFC (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C02666B0 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0266C6C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C026709C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026757C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0267E64 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0269188 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAttributeRecord @ 0x1C026979C (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C02652AC (NtfsRepairLogGrowBuffer.c)
 */

char NtfsRepairLogAddMsg(__int64 a1, unsigned __int16 a2, _WORD *a3, ...)
{
  char v3; // r13
  __int64 v5; // rcx
  int v6; // ebx
  unsigned __int16 v7; // bx
  unsigned __int16 *PoolWithTag; // rax
  unsigned __int16 *v9; // rdi
  __int64 v10; // rax
  unsigned __int16 v11; // si
  bool v12; // zf
  int v13; // ecx
  unsigned __int16 v14; // ax
  __int64 v15; // rbx
  unsigned __int16 v16; // r15
  __int16 v17; // bx
  char v18; // al
  _WORD *v19; // r15
  unsigned __int16 *v20; // r8
  int v21; // eax
  va_list v22; // r13
  char *v23; // rdi
  unsigned int v24; // edx
  __int16 v25; // cx
  __int16 v26; // ax
  __int16 v27; // ax
  unsigned __int16 *v28; // r12
  size_t v29; // r15
  _WORD *v30; // rdi
  const void *v31; // rdx
  _WORD *v32; // r8
  unsigned __int16 *v33; // r12
  _WORD *v34; // rdi
  const void *v35; // rdx
  __int16 v36; // ax
  __int64 v37; // rbx
  _WORD *v38; // r15
  unsigned __int16 v39; // bx
  __int64 v40; // rbx
  char v41; // al
  _WORD *v42; // rdi
  char result; // al
  __int64 v44; // rcx
  __int64 v45; // rax
  _WORD v46[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v47[4]; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 *v48; // [rsp+38h] [rbp-30h] BYREF
  __int16 v49; // [rsp+40h] [rbp-28h]
  char v50; // [rsp+42h] [rbp-26h]
  int v51; // [rsp+44h] [rbp-24h]
  unsigned int v52; // [rsp+48h] [rbp-20h]
  _WORD *v53; // [rsp+50h] [rbp-18h]
  char *v54; // [rsp+58h] [rbp-10h]
  _WORD *Src; // [rsp+C0h] [rbp+58h]
  va_list va; // [rsp+C8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v3 = 0;
  v54 = 0LL;
  v49 = 0;
  v52 = 0;
  v53 = 0LL;
  v47[0] = 0;
  if ( !a1 )
    return 0;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v5 )
  {
    v10 = *(unsigned __int16 *)(a1 + 54);
    v9 = (unsigned __int16 *)(v5 + v10);
    v48 = (unsigned __int16 *)(v5 + v10);
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v6 + 4096) >= 0xFFFF )
      v7 = -1;
    else
      v7 = v6 + 4096;
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x4846744Eu);
    v48 = PoolWithTag;
    v9 = PoolWithTag;
    if ( !PoolWithTag )
    {
      ++*(_DWORD *)(a1 + 64);
      return 0;
    }
    memset(PoolWithTag, 0, v7);
    a3 = Src;
    LOWORD(v10) = 0;
    *(_QWORD *)(a1 + 56) = v9;
    *(_WORD *)(a1 + 48) = v7;
    *(_WORD *)(a1 + 54) = 0;
  }
  v11 = *(_WORD *)(a1 + 48) - v10;
  v12 = *a3 == 33;
  LOWORD(v13) = v11;
  v51 = v11;
  v46[0] = v11;
  if ( !v12 )
  {
    v14 = *(_WORD *)(a1 + 50);
    v51 = v11;
    if ( v14 )
    {
      if ( v11 <= v14 )
      {
        v11 = 0;
        v46[0] = 0;
        v13 = 0;
      }
      else
      {
        v11 -= v14;
        v46[0] = v11;
        v13 = v11;
      }
      v51 = v13;
    }
  }
  v15 = -1LL;
  do
    ++v15;
  while ( a3[v15] );
  v16 = 4;
  if ( (_WORD)v15 )
  {
    v17 = 2 * v15;
    v3 = 1;
    v16 = v17 + 6;
    LOWORD(v15) = v17 + 2;
  }
  v50 = v3;
  if ( (unsigned __int16)v13 >= v16 )
    goto LABEL_23;
  v18 = NtfsRepairLogGrowBuffer(a1, v16, (unsigned int)&v48, (unsigned int)v46, (__int64)v47);
  v11 = v46[0];
  if ( v18 )
  {
    v9 = v48;
LABEL_23:
    v11 -= v16;
    v19 = v9 + 1;
    *v9 = a2;
    v46[0] = v11;
    v53 = v9 + 1;
    memmove(v9 + 1, Src, (unsigned __int16)v15);
    v20 = (unsigned __int16 *)((char *)v9 + (unsigned __int16)v15 + 2);
    v48 = v20;
    if ( v3 )
    {
      v53 = v9 + 1;
      v21 = (_DWORD)v20++ - *(_DWORD *)(a1 + 56);
      v52 = v21;
      v48 = v20;
    }
    goto LABEL_25;
  }
  v20 = v48;
  v19 = 0LL;
LABEL_25:
  va_copy(v22, va);
  v23 = (char *)Src;
  if ( v47[0] )
    goto LABEL_108;
  do
  {
    if ( !*(_WORD *)v23 )
      break;
    if ( *(_WORD *)v23 != 37 )
      goto LABEL_102;
    while ( 1 )
    {
      v23 += 2;
      v54 = v23;
      if ( v47[0] )
        break;
      v24 = *(unsigned __int16 *)v23;
      if ( !(_WORD)v24 || v24 == 37 )
        break;
      if ( v24 > 0x69 )
      {
        if ( v24 != 111 )
        {
          if ( v24 == 115 )
          {
LABEL_76:
            if ( (((_WORD)v24 - 83) & 0xFFDF) == 0 && ((v36 = *((_WORD *)v23 - 1), v36 == 119) || v36 == 108) )
            {
              v22 += 8;
              v37 = -1LL;
              v38 = (_WORD *)*((_QWORD *)v22 - 1);
              do
                ++v37;
              while ( v38[v37] );
              v39 = 2 * (v37 + 1);
            }
            else
            {
              v22 += 8;
              v40 = -1LL;
              v38 = (_WORD *)*((_QWORD *)v22 - 1);
              do
                ++v40;
              while ( *((_BYTE *)v38 + v40) );
              v39 = v40 + 1;
            }
            if ( v11 >= (unsigned __int16)(v39 + 2)
              || (v41 = NtfsRepairLogGrowBuffer(
                          a1,
                          (unsigned __int16)(v39 + 2),
                          (unsigned int)&v48,
                          (unsigned int)v46,
                          (__int64)v47),
                  v20 = v48,
                  v11 = v46[0],
                  v41) )
            {
              v11 -= v39 + 2;
              *v20 = v39;
              v42 = v20 + 1;
              v46[0] = v11;
              memmove(v20 + 1, v38, v39);
              v20 = (_WORD *)((char *)v42 + v39);
              v48 = v20;
            }
            v23 = v54;
            goto LABEL_74;
          }
          if ( v24 != 117 && v24 != 120 )
          {
            if ( v24 != 122 )
              goto LABEL_99;
LABEL_62:
            if ( (((_WORD)v24 - 90) & 0xFFDF) == 0 )
            {
              v27 = *((_WORD *)v23 - 1);
              if ( v27 == 119 || v27 == 108 )
              {
                v22 += 8;
                *((_BYTE *)v19 + (unsigned int)((_DWORD)v23 - (_DWORD)Src)) = 115;
                v28 = (unsigned __int16 *)*((_QWORD *)v22 - 1);
                v29 = *v28;
                if ( v11 >= (unsigned __int16)(v29 + 4) )
                  goto LABEL_68;
                if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                        a1,
                                        (unsigned __int16)(v29 + 4),
                                        (unsigned int)&v48,
                                        (unsigned int)v46,
                                        (__int64)v47) )
                {
                  v20 = v48;
                  v11 = v46[0];
LABEL_68:
                  v30 = v20 + 1;
                  v11 -= v29 + 4;
                  *v20 = v29 + 2;
                  v31 = (const void *)*((_QWORD *)v28 + 1);
                  v46[0] = v11;
                  memmove(v20 + 1, v31, v29);
                  v32 = v30 + 1;
                  *(_WORD *)((char *)v30 + v29) = 0;
LABEL_73:
                  v23 = v54;
                  v20 = (_WORD *)((char *)v32 + v29);
                  v48 = v20;
LABEL_74:
                  ++v49;
                  goto LABEL_99;
                }
LABEL_75:
                v20 = v48;
                v11 = v46[0];
                goto LABEL_74;
              }
            }
            v22 += 8;
            v33 = (unsigned __int16 *)*((_QWORD *)v22 - 1);
            v29 = *v33;
            if ( v11 < (unsigned __int16)(v29 + 3) )
            {
              if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                       a1,
                                       (unsigned __int16)(v29 + 3),
                                       (unsigned int)&v48,
                                       (unsigned int)v46,
                                       (__int64)v47) )
                goto LABEL_75;
              v20 = v48;
              v11 = v46[0];
            }
            v34 = v20 + 1;
            v11 -= v29 + 3;
            *v20 = v29 + 1;
            v35 = (const void *)*((_QWORD *)v33 + 1);
            v46[0] = v11;
            memmove(v20 + 1, v35, v29);
            v32 = v34 + 4;
            *(_QWORD *)((char *)v34 + v29) = 0LL;
            goto LABEL_73;
          }
        }
        goto LABEL_40;
      }
      if ( v24 == 105 )
        goto LABEL_40;
      if ( v24 != 67 )
      {
        switch ( v24 )
        {
          case 'S':
            goto LABEL_76;
          case 'X':
            goto LABEL_40;
          case 'Z':
            goto LABEL_62;
        }
        if ( v24 != 99 )
        {
          if ( v24 != 100 )
            goto LABEL_99;
LABEL_40:
          v25 = *((_WORD *)v23 - 1);
          if ( v25 == 104 )
            goto LABEL_49;
          if ( v25 == 73
            || (__int64)((v23 - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
            && v25 == 52
            && *((_WORD *)v23 - 2) == 54
            && *((_WORD *)v23 - 3) == 73 )
          {
            if ( v11 < 0xAu )
            {
              if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                       a1,
                                       10,
                                       (unsigned int)&v48,
                                       (unsigned int)v46,
                                       (__int64)v47) )
                goto LABEL_107;
              v20 = v48;
              v11 = v46[0];
            }
            *v20 = 8;
            v22 += 8;
            v11 -= 10;
            *(_QWORD *)(v20 + 1) = *((_QWORD *)v22 - 1);
            v20 += 5;
          }
          else
          {
            if ( v11 < 6u )
            {
              if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(a1, 6, (unsigned int)&v48, (unsigned int)v46, (__int64)v47) )
              {
LABEL_107:
                v20 = v48;
                v11 = v46[0];
                goto LABEL_98;
              }
              v20 = v48;
              v11 = v46[0];
            }
            v22 += 8;
            v11 -= 6;
            *v20 = 4;
            *(_DWORD *)(v20 + 1) = *((_DWORD *)v22 - 2);
            v20 += 3;
          }
          goto LABEL_97;
        }
      }
      if ( (((_WORD)v24 - 67) & 0xFFDF) == 0 )
      {
        v26 = *((_WORD *)v23 - 1);
        if ( v26 == 119 || v26 == 108 )
        {
LABEL_49:
          if ( v11 < 4u )
          {
            if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(a1, 4, (unsigned int)&v48, (unsigned int)v46, (__int64)v47) )
              goto LABEL_107;
            v20 = v48;
            v11 = v46[0];
          }
          v22 += 8;
          v11 -= 4;
          *v20 = 2;
          v20[1] = *((_WORD *)v22 - 4);
          v20 += 2;
          goto LABEL_97;
        }
      }
      if ( v11 < 3u )
      {
        if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(a1, 3, (unsigned int)&v48, (unsigned int)v46, (__int64)v47) )
          goto LABEL_107;
        v20 = v48;
        v11 = v46[0];
      }
      *v20 = 1;
      v22 += 8;
      v11 -= 3;
      *((_BYTE *)v20 + 2) = *(v22 - 8);
      v20 = (unsigned __int16 *)((char *)v20 + 3);
LABEL_97:
      v48 = v20;
      v46[0] = v11;
LABEL_98:
      ++v49;
LABEL_99:
      v19 = v53;
    }
    v23 -= 2;
LABEL_102:
    v19 = v53;
    v23 += 2;
  }
  while ( !v47[0] );
  if ( v47[0] )
  {
LABEL_108:
    if ( (unsigned __int16)v51 < 4u )
    {
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      v44 = *(unsigned __int16 *)(a1 + 54);
      v45 = *(_QWORD *)(a1 + 56);
      *(_WORD *)(v44 + v45) = a2;
      *(_WORD *)(v44 + v45 + 2) = 0;
      LOWORD(v45) = v44 + v45 + 4 - *(_WORD *)(a1 + 56);
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = v45;
    }
    return 0;
  }
  if ( v50 )
    *(_WORD *)(v52 + *(_QWORD *)(a1 + 56)) = v49;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v20 - *(_WORD *)(a1 + 56);
  return result;
}
