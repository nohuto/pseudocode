/*
 * XREFs of SetEfsData @ 0x1C02ABCC4
 * Callers:
 *     EfsFileControl @ 0x1C02A3D80 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     _local_unwind_0 @ 0x1C00378A2 (_local_unwind_0.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C0119B90 (NtOfsFlushAttribute.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtOfsMarkFileModified @ 0x1C01E03F8 (NtOfsMarkFileModified.c)
 *     AllocateAndSetContextDataBlock @ 0x1C02A31C8 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C02A3310 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C02A37B4 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C02A3C10 (EfsCleanup.c)
 *     EfsGetEfsStreamInfo @ 0x1C02A4800 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C02A98F4 (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C02AA06C (EfsSameContext.c)
 *     EfspCopyEfsKeyBlob @ 0x1C02AA870 (EfspCopyEfsKeyBlob.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02AAA4C (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C02AB8F8 (EfspTraceLogAssert.c)
 */

__int64 __fastcall SetEfsData(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        _DEVICE_OBJECT *a8,
        int *a9,
        _BYTE *a10,
        PVOID *a11)
{
  char v11; // r14
  char v12; // di
  __int64 v14; // rcx
  PNPAGED_LOOKASIDE_LIST *v15; // rbx
  int EfsStreamInfo; // esi
  unsigned int *KeyBlobBuffer; // rax
  int v18; // r8d
  unsigned int v19; // edi
  int **v21; // r12
  __int64 v22; // r14
  PVOID *v23; // rdi
  int v24; // eax
  __int64 v25; // r12
  __int64 v26; // r14
  PVOID v27; // r14
  __int64 v28; // rcx
  _WORD *v29; // rdi
  __int64 v30; // r8
  int v32; // ecx
  __int64 v33; // r14
  _DWORD *v34; // r14
  __int64 v35; // rcx
  _DWORD *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // [rsp+0h] [rbp-C8h] BYREF
  int v39; // [rsp+40h] [rbp-88h] BYREF
  int v40; // [rsp+44h] [rbp-84h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-80h] BYREF
  unsigned int *v42; // [rsp+50h] [rbp-78h]
  unsigned int Size; // [rsp+58h] [rbp-70h] BYREF
  unsigned int Size_4; // [rsp+5Ch] [rbp-6Ch]
  __int64 v45; // [rsp+60h] [rbp-68h] BYREF
  PVOID P; // [rsp+68h] [rbp-60h] BYREF
  _WORD *v47; // [rsp+70h] [rbp-58h] BYREF
  __int64 v48[3]; // [rsp+78h] [rbp-50h] BYREF
  char v49; // [rsp+D0h] [rbp+8h] BYREF
  int v50; // [rsp+D8h] [rbp+10h]
  int v51; // [rsp+E0h] [rbp+18h]
  __int64 v52; // [rsp+E8h] [rbp+20h]

  v52 = a4;
  v51 = a3;
  v50 = a2;
  v48[1] = (__int64)&v38;
  v11 = a3;
  v12 = a2;
  v14 = 0LL;
  v49 = 0;
  v15 = 0LL;
  v42 = 0LL;
  EfsStreamInfo = 0;
  v47 = 0LL;
  v48[0] = 0LL;
  v41 = 0;
  P = 0LL;
  Size = 0;
  v39 = 0;
  v45 = 0LL;
  v40 = *a9;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v15 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    v42 = KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    if ( !SetKeyTable(KeyBlobBuffer, &v40, *(unsigned int **)(a1 + 24)) )
    {
      ExFreeToNPagedLookasideList(v15[9], v15);
      v18 = 3268;
LABEL_5:
      v19 = -1073741790;
LABEL_6:
      EfspTraceLogAssert(v14, 6, v18, v19);
      return v19;
    }
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      v21 = (int **)*a11;
      if ( *a11 )
      {
        EfsStreamInfo = EfsSameContext((int *)v15, *v21, &v49);
        memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
        ExFreeToNPagedLookasideList(v15[9], v15);
        v14 = 0LL;
        v15 = 0LL;
        v42 = 0LL;
        if ( EfsStreamInfo < 0 )
        {
          EfspTraceLogAssert(0LL, 6, 3282, EfsStreamInfo);
          return (unsigned int)EfsStreamInfo;
        }
        if ( !v49 )
        {
          if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
          {
            v19 = -1073741811;
            v18 = 3301;
            goto LABEL_6;
          }
          return 0LL;
        }
        v22 = a6;
        if ( a6 && !v21[1] )
        {
          *(_QWORD *)(a6 + 40) = *v21 + 20;
          *(_DWORD *)(v22 + 48) = **v21;
          *(_QWORD *)(v22 + 56) = *((_QWORD *)*v21 + 7);
          *(_QWORD *)(v22 + 64) = *((_QWORD *)*v21 + 8);
          *(_DWORD *)(v22 + 72) = 512;
          *(_DWORD *)(v22 + 76) = (*v21)[1];
          *(_DWORD *)(v22 + 80) = (*v21)[6];
          *(_QWORD *)(v22 + 32) = v22 + 40;
          *(_QWORD *)v22 = *v21;
          *(_QWORD *)(v22 + 8) = v22 + 16;
          v23 = a11;
          ExFreePoolWithTag(*a11, 0x6D736645u);
          *v23 = (PVOID)v22;
        }
        v12 = v50;
        v11 = v51;
      }
    }
  }
  v24 = *(_DWORD *)(a1 + 8);
  if ( (v24 & 9) == 0 )
  {
LABEL_77:
    if ( !v15 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
      return (unsigned int)EfsStreamInfo;
    v32 = *(_DWORD *)(a1 + 4);
    if ( v32 != 1 || *a11 )
    {
      if ( v32 != 4 )
        return (unsigned int)EfsStreamInfo;
      v34 = *a11;
      if ( *a11 )
      {
        v36 = *(_DWORD **)v34;
        if ( *(_DWORD *)v15 > **(_DWORD **)v34 )
        {
          EfsStreamInfo = -1073740974;
          EfspTraceLogAssert((__int64)v36, 6, 3761, -1073740974);
        }
        else
        {
          EfsStreamInfo = EfspCopyEfsKeyBlob((__int64)v36, (unsigned int *)v15);
          if ( EfsStreamInfo >= 0 )
          {
            v34[4] = 87119;
            *((_QWORD *)v34 + 3) = 0LL;
            v37 = *(_QWORD *)v34;
            *((_QWORD *)v34 + 5) = *(_QWORD *)v34 + 80LL;
            v34[12] = *(_DWORD *)v37;
            *((_QWORD *)v34 + 7) = *(_QWORD *)(v37 + 56);
            *((_QWORD *)v34 + 8) = *(_QWORD *)(v37 + 64);
            v34[18] = 512;
            v34[19] = *(_DWORD *)(v37 + 4);
            v34[20] = *(_DWORD *)(v37 + 24);
            *((_QWORD *)v34 + 4) = v34 + 10;
            *((_QWORD *)v34 + 1) = v34 + 4;
            *a9 = v40;
          }
        }
        goto LABEL_98;
      }
      v35 = AllocateAndSetContextDataBlock((__int64)v15);
      if ( v35 )
      {
        *a9 = v40;
        *a11 = (PVOID)v35;
        return (unsigned int)EfsStreamInfo;
      }
    }
    else
    {
      v33 = a6;
      if ( a6 )
      {
        *(_QWORD *)(a6 + 40) = v15 + 10;
        *(_DWORD *)(v33 + 48) = *(_DWORD *)v15;
        *(_QWORD *)(v33 + 56) = v15[7];
        *(_QWORD *)(v33 + 64) = v15[8];
        *(_DWORD *)(v33 + 72) = 512;
        *(_DWORD *)(v33 + 76) = *((_DWORD *)v15 + 1);
        *(_DWORD *)(v33 + 80) = *((_DWORD *)v15 + 6);
        *(_QWORD *)(v33 + 32) = v33 + 40;
        *(_QWORD *)v33 = v15;
        *(_QWORD *)(v33 + 8) = v33 + 16;
        *a9 = v40;
LABEL_88:
        *a11 = (PVOID)v33;
        return (unsigned int)EfsStreamInfo;
      }
      v33 = AllocateAndSetContextDataBlock((__int64)v15);
      if ( v33 )
      {
        *a9 = v40;
        goto LABEL_88;
      }
    }
    return 3221225626LL;
  }
  if ( (v24 & 1) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 2) == 0 )
      EfspTraceLogAssert(v14, 6, 3361, -1073741823);
    if ( (v12 & 1) != 0 )
    {
      if ( v15 )
      {
        memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
        ExFreeToNPagedLookasideList(v15[9], v15);
      }
      return 3221225634LL;
    }
  }
  if ( (v11 & 2) == 0 )
  {
    v25 = a5;
LABEL_58:
    v26 = v52;
    goto LABEL_59;
  }
  v25 = a5;
  v26 = v52;
  EfsStreamInfo = EfsReadEfsData(v52, a5, 0, &P, &Size, &v39);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo < 0 || v39 != 512 && v39 != 0x10000 )
  {
    if ( v15 )
    {
      memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
      ExFreeToNPagedLookasideList(v15[9], v15);
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( v39 == 2048 )
    {
      return (unsigned int)-1073741670;
    }
    else if ( EfsStreamInfo >= 0 )
    {
      return (unsigned int)-1073741808;
    }
    return (unsigned int)EfsStreamInfo;
  }
  if ( v39 == 0x10000 )
  {
    v27 = P;
    EfsStreamInfo = EfsGetEfsStreamInfo(P, Size, 11, &v45, 8);
    if ( EfsStreamInfo < 0 )
    {
      if ( v15 )
      {
        memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
        ExFreeToNPagedLookasideList(v15[9], v15);
      }
      if ( v27 )
        ExFreePoolWithTag(v27, 0);
      return (unsigned int)EfsStreamInfo;
    }
    ExFreePoolWithTag(v27, 0);
    if ( (_DWORD)v45 == 1 && (v45 & 0x300000000LL) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        if ( v15 )
        {
          memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
          ExFreeToNPagedLookasideList(v15[9], v15);
        }
        v18 = 3480;
        goto LABEL_5;
      }
      if ( (v45 & 0x200000000LL) != 0 )
      {
        *a10 = 1;
        if ( v15 )
        {
          memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
          ExFreeToNPagedLookasideList(v15[9], v15);
        }
        return 0LL;
      }
    }
    goto LABEL_58;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
LABEL_59:
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    goto LABEL_77;
  EfsStreamInfo = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(unsigned int **)(a1 + 16), v48, &v41);
  if ( EfsStreamInfo < 0 )
  {
    if ( !v15 )
      return (unsigned int)EfsStreamInfo;
LABEL_98:
    memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
    ExFreeToNPagedLookasideList(v15[9], v15);
    return (unsigned int)EfsStreamInfo;
  }
  EfsStreamInfo = NtOfsCreateAttributeEx(v25, v26, &DestinationString, 0x100u, 1, 1, (__int64 *)&v47);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo == -1073741808 )
    EfspTraceLogAssert(v28, 6, 3535, -1073741808);
  if ( EfsStreamInfo >= 0 )
  {
    v29 = v47;
    NtOfsSetLength(v25, (__int64)v47, v41);
    NtOfsPutData(v25, (__int64)v29, 0LL, v41, v48[0]);
    if ( !v29 || (unsigned __int8)XboxCryptoSupported() || (unsigned __int16)(*v29 - 1795) > 2u )
      NtOfsFlushAttribute(v25, (__int64)v29, 0);
    NtOfsMarkFileModified(v25, v26, v30, 0x40000u);
    if ( *a11 && (*(_DWORD *)(a1 + 8) & 2) == 0 )
      EfsCleanup(a11, a7, a8);
    if ( v29 )
      NtfsDecrementCloseCounts(v25, (__int64)v29, 0LL, 1, 0, 1, 0LL);
    goto LABEL_77;
  }
  if ( v15 )
  {
    memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
    ExFreeToNPagedLookasideList(v15[9], v15);
    v42 = 0LL;
  }
  local_unwind_0();
  return Size_4;
}
