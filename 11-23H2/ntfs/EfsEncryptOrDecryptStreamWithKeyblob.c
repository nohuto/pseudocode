/*
 * XREFs of EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C02A8DEC
 * Callers:
 *     EfsSetEncrypt @ 0x1C02AA060 (EfsSetEncrypt.c)
 * Callees:
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     AllocateAndSetContextDataBlock @ 0x1C02A3028 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C02A3170 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C02A3614 (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C02A4660 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C02A4798 (EfsGetFileAndStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C02A57B0 (EfsSetStreamTransition.c)
 *     EfsReadEfsData @ 0x1C02A9754 (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C02A9ECC (EfsSameContext.c)
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsEncryptOrDecryptStreamWithKeyblob(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        const UNICODE_STRING *a5,
        _BYTE *a6,
        unsigned int *a7,
        __int64 *a8)
{
  __int64 v9; // r10
  int v11; // r8d
  unsigned int v13; // r15d
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // esi
  int v17; // r9d
  __int64 v18; // r14
  __int64 result; // rax
  __int64 *v20; // r14
  __int64 v21; // r8
  unsigned int EfsStreamInfo; // ebx
  __int64 v23; // r8
  void *v24; // rcx
  char *v25; // rsi
  _BOOL8 v26; // rcx
  unsigned int v27; // ebx
  unsigned int v28; // eax
  char *v29; // rax
  __int64 v30; // r8
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v32; // rbx
  unsigned int *v33; // rsi
  unsigned int *v34; // r8
  int v35; // eax
  __int64 v36; // rcx
  unsigned int v37; // [rsp+30h] [rbp-30h] BYREF
  int v38; // [rsp+34h] [rbp-2Ch] BYREF
  int v39; // [rsp+38h] [rbp-28h] BYREF
  _DWORD Size[3]; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v41; // [rsp+48h] [rbp-18h] BYREF
  __int64 v42; // [rsp+50h] [rbp-10h] BYREF
  char v43; // [rsp+90h] [rbp+30h] BYREF
  __int64 v44; // [rsp+A0h] [rbp+40h]

  v44 = a3;
  v9 = a3;
  v11 = 0x8000000;
  memset(Size, 0, sizeof(Size));
  v13 = 0;
  v14 = *(_DWORD *)(a1 + 8);
  v15 = 0LL;
  v39 = 0;
  v16 = v14 & 0xF77FFFFF;
  v41 = 0LL;
  v17 = 0;
  v43 = 0;
  v18 = 0LL;
  v37 = 0;
  v38 = 0;
  v42 = 0LL;
  if ( (v14 & 0x8000000) != 0 )
  {
    result = EfsGetFileAndStreamTransition(a4, v9, a5, &v37, &v38, &v42);
    if ( (int)result < 0 )
      return result;
    v15 = v37;
    v11 = 0x8000000;
    v17 = v38;
    v18 = v42;
    v9 = v44;
  }
  if ( v16 != 3 )
  {
    if ( v16 == 4 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      {
        v21 = 1373LL;
        goto LABEL_76;
      }
      if ( (_DWORD)v15 != 2 )
      {
        v21 = 1384LL;
        goto LABEL_76;
      }
      if ( (a2 & 1) == 0 )
        return 0LL;
      switch ( v17 )
      {
        case 1:
          v21 = 1396LL;
          goto LABEL_76;
        case 3:
          v21 = 1405LL;
          goto LABEL_76;
        case 0:
          result = EfsSetStreamTransition(a4, v9, a5, 0, 0LL);
          if ( (int)result < 0 )
            return result;
          break;
      }
      if ( v18 == -1 )
      {
LABEL_42:
        *a6 = 1;
        return 0LL;
      }
    }
LABEL_20:
    v20 = a8;
LABEL_21:
    LOBYTE(v11) = 1;
    result = EfsReadEfsData(v44, a4, v11, (unsigned int)&Size[1], (__int64)Size, (__int64)&v39);
    if ( (int)result < 0 )
      return result;
    if ( v39 != 0x10000 )
    {
      v21 = 1658LL;
      goto LABEL_76;
    }
    if ( (a2 & 2) == 0 )
    {
      EfsStreamInfo = -1073741808;
      v23 = 1481LL;
LABEL_46:
      EfspTraceLogAssert(v15, 6LL, v23, EfsStreamInfo);
      v24 = *(void **)&Size[1];
LABEL_47:
      ExFreePoolWithTag(v24, 0);
      return EfsStreamInfo;
    }
    if ( Size[0] < **(_DWORD **)(a1 + 16) )
    {
      EfsStreamInfo = -1073741811;
      v23 = 1490LL;
      goto LABEL_46;
    }
    v25 = *(char **)&Size[1];
    EfsStreamInfo = EfsGetEfsStreamInfo(*(void **)&Size[1], Size[0], 7, &v41, 8);
    if ( (EfsStreamInfo & 0x80000000) != 0 )
    {
LABEL_74:
      v24 = v25;
      goto LABEL_47;
    }
    v27 = HIDWORD(v41);
    if ( HIDWORD(v41) < 8 || (unsigned int)v41 >= HIDWORD(v41) )
    {
      EfsStreamInfo = -1073739509;
      v30 = 1530LL;
      goto LABEL_73;
    }
    v28 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
    if ( HIDWORD(v41) > v28 )
    {
      v27 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
      v13 = HIDWORD(v41) - v28;
    }
    v26 = memcmp(
            &v25[(unsigned int)v41],
            (const void *)((unsigned int)v41 + *(_QWORD *)(a1 + 16)),
            v27 - (unsigned int)v41) == 0;
    v29 = &v25[v27];
    if ( v13 )
    {
      while ( !*v29 )
      {
        ++v29;
        if ( !--v13 )
          goto LABEL_56;
      }
      goto LABEL_57;
    }
LABEL_56:
    if ( !v26 )
    {
LABEL_57:
      EfsStreamInfo = -1073741811;
      v30 = 1578LL;
LABEL_73:
      EfspTraceLogAssert(v26, 6LL, v30, EfsStreamInfo);
      goto LABEL_74;
    }
    ExFreePoolWithTag(v25, 0);
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v32 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    v33 = a7;
    v34 = *(unsigned int **)(a1 + 24);
    v37 = *a7;
    if ( !SetKeyTable(KeyBlobBuffer, &v37, v34) )
    {
      ExFreeToNPagedLookasideList(v32[9], v32);
      v21 = 1603LL;
      EfsStreamInfo = -1073741790;
LABEL_77:
      EfspTraceLogAssert(v15, 6LL, v21, EfsStreamInfo);
      return EfsStreamInfo;
    }
    if ( *v20 )
    {
      v35 = EfsSameContext(v32, *(_QWORD *)*v20, &v43);
      if ( !v43 || v35 < 0 )
      {
        ExFreeToNPagedLookasideList(v32[9], v32);
        v21 = 1623LL;
        EfsStreamInfo = -1073741811;
        goto LABEL_77;
      }
      *v33 = v37;
      ExFreeToNPagedLookasideList(v32[9], v32);
    }
    else
    {
      v36 = AllocateAndSetContextDataBlock((__int64)v32);
      if ( !v36 )
      {
        ExFreeToNPagedLookasideList(v32[9], v32);
        return 3221225626LL;
      }
      *v33 = v37;
      *v20 = v36;
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
      goto LABEL_42;
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
  {
    v20 = a8;
    if ( *a8 )
    {
      v21 = 1246LL;
LABEL_76:
      EfsStreamInfo = -1073741808;
      goto LABEL_77;
    }
    if ( (a2 & 1) != 0 )
      return 0LL;
    goto LABEL_21;
  }
  if ( !(_DWORD)v15 )
  {
    if ( (a2 & 1) == 0 )
    {
      v21 = 1288LL;
      goto LABEL_76;
    }
    return 0LL;
  }
  if ( (_DWORD)v15 != 1 )
  {
    v21 = 1298LL;
    goto LABEL_76;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( v17 == 2 )
    {
      v21 = 1311LL;
      goto LABEL_76;
    }
    if ( !v17 || v17 == 3 )
      return 0LL;
    goto LABEL_20;
  }
  if ( v17 )
  {
    v21 = 1342LL;
    goto LABEL_76;
  }
  result = EfsSetStreamTransition(a4, v9, a5, 0, 0LL);
  if ( (int)result >= 0 )
    goto LABEL_20;
  return result;
}
