/*
 * XREFs of EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C029B624
 * Callers:
 *     EfsSetEncrypt @ 0x1C029CB00 (EfsSetEncrypt.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0295A78 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0295C68 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C02960D8 (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C02970E0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0297218 (EfsGetFileAndStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C0298170 (EfsSetStreamTransition.c)
 *     EfsReadEfsData @ 0x1C029C074 (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C029C974 (EfsSameContext.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsEncryptOrDecryptStreamWithKeyblob(
        __int64 a1,
        char a2,
        __int64 a3,
        _QWORD *a4,
        PCUNICODE_STRING String2,
        _BYTE *a6,
        unsigned int *a7,
        __int64 *a8)
{
  __int64 v9; // r10
  unsigned int v12; // r14d
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // esi
  int v16; // r9d
  __int64 v17; // r15
  __int64 result; // rax
  __int64 *v19; // r15
  __int64 v20; // r8
  unsigned int EfsStreamInfo; // ebx
  __int64 v22; // r8
  void *v23; // rcx
  char *v24; // rsi
  _BOOL8 v25; // rcx
  unsigned int v26; // ebx
  unsigned int v27; // eax
  char *v28; // rax
  __int64 v29; // r8
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v31; // rbx
  unsigned int *v32; // rsi
  unsigned int *v33; // r8
  int v34; // eax
  __int64 v35; // rcx
  unsigned int v36; // [rsp+30h] [rbp-30h] BYREF
  int v37; // [rsp+34h] [rbp-2Ch] BYREF
  size_t Size; // [rsp+38h] [rbp-28h] BYREF
  char *v39; // [rsp+40h] [rbp-20h]
  __int64 v40; // [rsp+48h] [rbp-18h] BYREF
  __int64 v41; // [rsp+50h] [rbp-10h] BYREF
  char v42; // [rsp+90h] [rbp+30h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+40h]

  v43 = a3;
  v9 = a3;
  v12 = 0;
  v13 = *(_DWORD *)(a1 + 8);
  v14 = 0LL;
  Size = 0LL;
  v15 = v13 & 0xF77FFFFF;
  v39 = 0LL;
  v40 = 0LL;
  v16 = 0;
  v42 = 0;
  v17 = 0LL;
  v36 = 0;
  v37 = 0;
  v41 = 0LL;
  if ( (v13 & 0x8000000) != 0 )
  {
    result = EfsGetFileAndStreamTransition((int)a4, a3, String2, &v36, &v37, &v41);
    if ( (int)result < 0 )
      return result;
    v14 = v36;
    v16 = v37;
    v17 = v41;
    v9 = v43;
  }
  if ( v15 != 3 )
  {
    if ( v15 == 4 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      {
        v20 = 1373LL;
        goto LABEL_76;
      }
      if ( (_DWORD)v14 != 2 )
      {
        v20 = 1384LL;
        goto LABEL_76;
      }
      if ( (a2 & 1) == 0 )
        return 0LL;
      if ( v16 == 1 )
      {
        v20 = 1396LL;
        goto LABEL_76;
      }
      if ( v16 == 3 )
      {
        v20 = 1405LL;
        goto LABEL_76;
      }
      if ( v16 || (result = EfsSetStreamTransition(a4, v9, String2, 0, 0LL), (int)result >= 0) )
      {
        if ( v17 == -1 )
          goto LABEL_42;
        goto LABEL_20;
      }
      return result;
    }
LABEL_20:
    v19 = a8;
LABEL_21:
    result = EfsReadEfsData(v43, (int)a4, (__int64)&Size + 4, (__int64)&Size);
    if ( (int)result < 0 )
      return result;
    if ( (_DWORD)Size != 0x10000 )
    {
      v20 = 1658LL;
      goto LABEL_76;
    }
    if ( (a2 & 2) == 0 )
    {
      EfsStreamInfo = -1073741808;
      v22 = 1481LL;
LABEL_46:
      EfspTraceLogAssert(v14, 6LL, v22, EfsStreamInfo);
      v23 = v39;
LABEL_47:
      ExFreePoolWithTag(v23, 0);
      return EfsStreamInfo;
    }
    if ( HIDWORD(Size) < **(_DWORD **)(a1 + 16) )
    {
      EfsStreamInfo = -1073741811;
      v22 = 1490LL;
      goto LABEL_46;
    }
    v24 = v39;
    EfsStreamInfo = EfsGetEfsStreamInfo(v39, HIDWORD(Size), 7, &v40, 8);
    if ( (EfsStreamInfo & 0x80000000) != 0 )
    {
LABEL_74:
      v23 = v24;
      goto LABEL_47;
    }
    v26 = HIDWORD(v40);
    if ( HIDWORD(v40) < 8 || (unsigned int)v40 >= HIDWORD(v40) )
    {
      EfsStreamInfo = -1073739509;
      v29 = 1530LL;
      goto LABEL_73;
    }
    v27 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
    if ( HIDWORD(v40) > v27 )
    {
      v26 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
      v12 = HIDWORD(v40) - v27;
    }
    v25 = memcmp(
            &v24[(unsigned int)v40],
            (const void *)((unsigned int)v40 + *(_QWORD *)(a1 + 16)),
            v26 - (unsigned int)v40) == 0;
    v28 = &v24[v26];
    if ( v12 )
    {
      while ( !*v28 )
      {
        ++v28;
        if ( !--v12 )
          goto LABEL_56;
      }
      goto LABEL_57;
    }
LABEL_56:
    if ( !v25 )
    {
LABEL_57:
      EfsStreamInfo = -1073741811;
      v29 = 1578LL;
LABEL_73:
      EfspTraceLogAssert(v25, 6LL, v29, EfsStreamInfo);
      goto LABEL_74;
    }
    ExFreePoolWithTag(v24, 0);
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v31 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    v32 = a7;
    v33 = *(unsigned int **)(a1 + 24);
    v36 = *a7;
    if ( !SetKeyTable(KeyBlobBuffer, &v36, v33) )
    {
      ExFreeToNPagedLookasideList(v31[9], v31);
      v20 = 1603LL;
      EfsStreamInfo = -1073741790;
LABEL_77:
      EfspTraceLogAssert(v14, 6LL, v20, EfsStreamInfo);
      return EfsStreamInfo;
    }
    if ( *v19 )
    {
      v34 = EfsSameContext(v31, *(_QWORD *)*v19, &v42);
      if ( !v42 || v34 < 0 )
      {
        ExFreeToNPagedLookasideList(v31[9], v31);
        v20 = 1623LL;
        EfsStreamInfo = -1073741811;
        goto LABEL_77;
      }
      *v32 = v36;
      ExFreeToNPagedLookasideList(v31[9], v31);
    }
    else
    {
      v35 = AllocateAndSetContextDataBlock((__int64)v31);
      if ( !v35 )
      {
        ExFreeToNPagedLookasideList(v31[9], v31);
        return 3221225626LL;
      }
      *v32 = v36;
      *v19 = v35;
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      return 0LL;
LABEL_42:
    *a6 = 1;
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
  {
    v19 = a8;
    if ( *a8 )
    {
      v20 = 1246LL;
LABEL_76:
      EfsStreamInfo = -1073741808;
      goto LABEL_77;
    }
    if ( (a2 & 1) != 0 )
      return 0LL;
    goto LABEL_21;
  }
  if ( !(_DWORD)v14 )
  {
    if ( (a2 & 1) == 0 )
    {
      v20 = 1288LL;
      goto LABEL_76;
    }
    return 0LL;
  }
  if ( (_DWORD)v14 != 1 )
  {
    v20 = 1298LL;
    goto LABEL_76;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( v16 == 2 )
    {
      v20 = 1311LL;
      goto LABEL_76;
    }
    if ( !v16 || v16 == 3 )
      return 0LL;
    goto LABEL_20;
  }
  if ( v16 )
  {
    v20 = 1342LL;
    goto LABEL_76;
  }
  result = EfsSetStreamTransition(a4, v9, String2, 0, 0LL);
  if ( (int)result >= 0 )
    goto LABEL_20;
  return result;
}
