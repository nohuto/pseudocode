/*
 * XREFs of SetEfsData
 * Callers:
 *     EfsFileControl
 * Callees:
 *     _local_unwind_0
 *     AllocateAndSetContextDataBlock
 *     EfsCleanup
 *     EfsGetEfsStreamInfo
 *     EfspCopyEfsKeyBlob
 *     EfspGetEfsStreamForWrite
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 *     EfsSameContext
 *     GetKeyBlobBufferEx
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 *     SetKeyTable
 */

__int64 __fastcall SetEfsData(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        _LIST_ENTRY *a5,
        _QWORD *a6,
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
  _QWORD *v22; // r14
  PVOID *v23; // rdi
  int v24; // eax
  _LIST_ENTRY *v25; // r12
  __int64 v26; // r14
  PVOID v27; // r14
  __int64 v28; // rcx
  __int16 *v29; // rdi
  __int64 v30; // r8
  _BOOL8 v31; // rcx
  int v32; // ecx
  _QWORD *v33; // r14
  _DWORD *v34; // r14
  _QWORD *v35; // rcx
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
  __int16 *v47; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 *v48; // [rsp+78h] [rbp-50h] BYREF
  __int64 *v49; // [rsp+80h] [rbp-48h]
  char v50; // [rsp+D0h] [rbp+8h] BYREF
  int v51; // [rsp+D8h] [rbp+10h]
  int v52; // [rsp+E0h] [rbp+18h]
  __int64 v53; // [rsp+E8h] [rbp+20h]

  v53 = a4;
  v52 = a3;
  v51 = a2;
  v49 = &v38;
  v11 = a3;
  v12 = a2;
  v14 = 0LL;
  v50 = 0;
  v15 = 0LL;
  v42 = 0LL;
  EfsStreamInfo = 0;
  v47 = 0LL;
  v48 = 0LL;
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
    {
      return 3221225626LL;
    }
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
        EfsStreamInfo = EfsSameContext((int *)v15, *v21, &v50);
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
        if ( !v50 )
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
          a6[5] = *v21 + 20;
          *((_DWORD *)v22 + 12) = **v21;
          v22[7] = *((_QWORD *)*v21 + 7);
          v22[8] = *((_QWORD *)*v21 + 8);
          *((_DWORD *)v22 + 18) = 512;
          *((_DWORD *)v22 + 19) = (*v21)[1];
          *((_DWORD *)v22 + 20) = (*v21)[6];
          v22[4] = v22 + 5;
          *v22 = *v21;
          v22[1] = v22 + 2;
          v23 = a11;
          ExFreePoolWithTag(*a11, 'msfE');
          *v23 = v22;
        }
        v12 = v51;
        v11 = v52;
      }
    }
  }
  v24 = *(_DWORD *)(a1 + 8);
  if ( (v24 & 9) == 0 )
  {
LABEL_77:
    if ( !v15 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
    {
      return (unsigned int)EfsStreamInfo;
    }
    v32 = *(_DWORD *)(a1 + 4);
    if ( v32 != 1 || *a11 )
    {
      if ( v32 != 4 )
      {
        return (unsigned int)EfsStreamInfo;
      }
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
        *a11 = v35;
        return (unsigned int)EfsStreamInfo;
      }
    }
    else
    {
      v33 = a6;
      if ( a6 )
      {
        a6[5] = v15 + 10;
        *((_DWORD *)v33 + 12) = *(_DWORD *)v15;
        v33[7] = v15[7];
        v33[8] = v15[8];
        *((_DWORD *)v33 + 18) = 512;
        *((_DWORD *)v33 + 19) = *((_DWORD *)v15 + 1);
        *((_DWORD *)v33 + 20) = *((_DWORD *)v15 + 6);
        v33[4] = v33 + 5;
        *v33 = v15;
        v33[1] = v33 + 2;
        *a9 = v40;
LABEL_88:
        *a11 = v33;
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
    {
      EfspTraceLogAssert(v14, 6, 3361, -1073741823);
    }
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
    v26 = v53;
    goto LABEL_59;
  }
  v25 = a5;
  v26 = v53;
  EfsStreamInfo = EfsReadEfsData(v53, (__int64)a5, 0, (unsigned __int16 **)&P, &Size, &v39);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo < 0 || v39 != 512 && v39 != 0x10000 )
  {
    if ( v15 )
    {
      memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
      ExFreeToNPagedLookasideList(v15[9], v15);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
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
    EfsStreamInfo = EfsGetEfsStreamInfo((unsigned __int16 *)P, Size, 11, &v45, 8);
    if ( EfsStreamInfo < 0 )
    {
      if ( v15 )
      {
        memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
        ExFreeToNPagedLookasideList(v15[9], v15);
      }
      if ( v27 )
      {
        ExFreePoolWithTag(v27, 0);
      }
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
  {
    ExFreePoolWithTag(P, 0);
  }
LABEL_59:
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    goto LABEL_77;
  }
  EfsStreamInfo = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(_DWORD **)(a1 + 16), &v48, &v41);
  if ( EfsStreamInfo < 0 )
  {
    if ( !v15 )
    {
      return (unsigned int)EfsStreamInfo;
    }
LABEL_98:
    memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
    ExFreeToNPagedLookasideList(v15[9], v15);
    return (unsigned int)EfsStreamInfo;
  }
  EfsStreamInfo = NtOfsCreateAttributeEx((__int64)v25, v26, &DestinationString, 0x100u, 1, 1, &v47);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo == -1073741808 )
  {
    EfspTraceLogAssert(v28, 6, 3535, -1073741808);
  }
  if ( EfsStreamInfo >= 0 )
  {
    v29 = v47;
    NtOfsSetLength(v25, (__int64)v47, v41);
    NtOfsPutData((__int64)v25, (__int64)v29, 0LL, v41, v48);
    if ( !v29 || (unsigned __int8)XboxCryptoSupported() )
    {
      LODWORD(v31) = 1;
    }
    else
    {
      v31 = (unsigned __int16)(*v29 - 1795) > 2u;
    }
    if ( v31 )
    {
      NtOfsFlushAttribute(v25, (__int64)v29, 0);
    }
    NtOfsMarkFileModified((__int64)v25, v26, v30, 0x40000);
    if ( *a11 && (*(_DWORD *)(a1 + 8) & 2) == 0 )
    {
      EfsCleanup(a11, a7, a8);
    }
    if ( v29 )
    {
      NtfsDecrementCloseCounts((__int64)v25, (__int64)v29, 0LL, 1, 0, 1, 0LL);
    }
    goto LABEL_77;
  }
  if ( v15 )
  {
    memset(v15 + 10, 0, *(unsigned int *)v15 - 87LL);
    ExFreeToNPagedLookasideList(v15[9], v15);
    v42 = 0LL;
  }
  local_unwind_0((__int64)v49, (__int64)&loc_1C02AC754);
  return Size_4;
}
