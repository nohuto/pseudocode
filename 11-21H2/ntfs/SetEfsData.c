/*
 * XREFs of SetEfsData @ 0x1C029E4D8
 * Callers:
 *     EfsFileControl @ 0x1C0296690 (EfsFileControl.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x1C018D3EC (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C02934C8 (NtOfsMarkFileModified.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0295A78 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0295C68 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C02960D8 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C0296520 (EfsCleanup.c)
 *     EfsGetEfsStreamInfo @ 0x1C02970E0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C029C074 (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C029C974 (EfsSameContext.c)
 *     EfspCopyEfsKeyBlob @ 0x1C029D160 (EfspCopyEfsKeyBlob.c)
 *     EfspGetEfsStreamForWrite @ 0x1C029D338 (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 */

__int64 __fastcall SetEfsData(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        char a7,
        _DEVICE_OBJECT *a8,
        int *a9,
        _BYTE *a10,
        PVOID *a11)
{
  char v11; // r14
  char v12; // di
  PNPAGED_LOOKASIDE_LIST *v14; // rbx
  int EfsStreamInfo; // esi
  unsigned int *KeyBlobBuffer; // rax
  unsigned int v17; // edi
  int **v19; // r12
  __int64 v20; // r14
  PVOID *v21; // rdi
  int v22; // eax
  _QWORD *v23; // r12
  __int64 v24; // r14
  PVOID v25; // r14
  _WORD *v26; // rdi
  __int64 v27; // r8
  int v28; // eax
  int v29; // ecx
  __int64 v30; // r14
  __int64 *v31; // r14
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // [rsp+0h] [rbp-C8h] BYREF
  int v35; // [rsp+40h] [rbp-88h] BYREF
  int v36; // [rsp+44h] [rbp-84h] BYREF
  unsigned int v37; // [rsp+48h] [rbp-80h] BYREF
  unsigned int *v38; // [rsp+50h] [rbp-78h]
  unsigned int Size; // [rsp+58h] [rbp-70h] BYREF
  unsigned int Size_4; // [rsp+5Ch] [rbp-6Ch]
  __int64 v41; // [rsp+60h] [rbp-68h] BYREF
  PVOID P; // [rsp+68h] [rbp-60h] BYREF
  __int64 v43; // [rsp+70h] [rbp-58h] BYREF
  __int64 *v44[3]; // [rsp+78h] [rbp-50h] BYREF
  char v45; // [rsp+D0h] [rbp+8h] BYREF
  int v46; // [rsp+D8h] [rbp+10h]
  int v47; // [rsp+E0h] [rbp+18h]
  __int64 v48; // [rsp+E8h] [rbp+20h]

  v48 = a4;
  v47 = a3;
  v46 = a2;
  v44[1] = &v34;
  v11 = a3;
  v12 = a2;
  v45 = 0;
  v14 = 0LL;
  v38 = 0LL;
  EfsStreamInfo = 0;
  v43 = 0LL;
  v44[0] = 0LL;
  v37 = 0;
  P = 0LL;
  Size = 0;
  v35 = 0;
  v41 = 0LL;
  v36 = *a9;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v14 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    v38 = KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    if ( !SetKeyTable(KeyBlobBuffer, &v36, *(unsigned int **)(a1 + 24)) )
    {
      ExFreeToNPagedLookasideList(v14[9], v14);
LABEL_5:
      v17 = -1073741790;
LABEL_6:
      EfspTraceLogAssert();
      return v17;
    }
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      v19 = (int **)*a11;
      if ( *a11 )
      {
        EfsStreamInfo = EfsSameContext((int *)v14, *v19, &v45);
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
        v14 = 0LL;
        v38 = 0LL;
        if ( EfsStreamInfo < 0 )
        {
          EfspTraceLogAssert();
          return (unsigned int)EfsStreamInfo;
        }
        if ( !v45 )
        {
          if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
          {
            v17 = -1073741811;
            goto LABEL_6;
          }
          return 0LL;
        }
        v20 = a6;
        if ( a6 && !v19[1] )
        {
          *(_QWORD *)(a6 + 40) = *v19 + 20;
          *(_DWORD *)(v20 + 48) = **v19;
          *(_QWORD *)(v20 + 56) = *((_QWORD *)*v19 + 7);
          *(_QWORD *)(v20 + 64) = *((_QWORD *)*v19 + 8);
          *(_DWORD *)(v20 + 72) = 512;
          *(_DWORD *)(v20 + 76) = (*v19)[1];
          *(_DWORD *)(v20 + 80) = (*v19)[6];
          *(_QWORD *)(v20 + 32) = v20 + 40;
          *(_QWORD *)v20 = *v19;
          *(_QWORD *)(v20 + 8) = v20 + 16;
          v21 = a11;
          ExFreePoolWithTag(*a11, 0x6D736645u);
          *v21 = (PVOID)v20;
        }
        v12 = v46;
        v11 = v47;
      }
    }
  }
  v22 = *(_DWORD *)(a1 + 8);
  if ( (v22 & 9) == 0 )
  {
LABEL_78:
    if ( !v14 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
      return (unsigned int)EfsStreamInfo;
    v29 = *(_DWORD *)(a1 + 4);
    if ( v29 != 1 || *a11 )
    {
      if ( v29 != 4 )
        return (unsigned int)EfsStreamInfo;
      v31 = (__int64 *)*a11;
      if ( *a11 )
      {
        if ( *(_DWORD *)v14 > *(_DWORD *)*v31 )
        {
          EfsStreamInfo = -1073740974;
          EfspTraceLogAssert();
        }
        else
        {
          EfsStreamInfo = EfspCopyEfsKeyBlob(*v31, (unsigned int *)v14);
          if ( EfsStreamInfo >= 0 )
          {
            *((_DWORD *)v31 + 4) = 87119;
            v31[3] = 0LL;
            v33 = *v31;
            v31[5] = *v31 + 80;
            *((_DWORD *)v31 + 12) = *(_DWORD *)v33;
            v31[7] = *(_QWORD *)(v33 + 56);
            v31[8] = *(_QWORD *)(v33 + 64);
            *((_DWORD *)v31 + 18) = 512;
            *((_DWORD *)v31 + 19) = *(_DWORD *)(v33 + 4);
            *((_DWORD *)v31 + 20) = *(_DWORD *)(v33 + 24);
            v31[4] = (__int64)(v31 + 5);
            v31[1] = (__int64)(v31 + 2);
            *a9 = v36;
          }
        }
        goto LABEL_99;
      }
      v32 = AllocateAndSetContextDataBlock((__int64)v14);
      if ( v32 )
      {
        *a9 = v36;
        *a11 = (PVOID)v32;
        return (unsigned int)EfsStreamInfo;
      }
    }
    else
    {
      v30 = a6;
      if ( a6 )
      {
        *(_QWORD *)(a6 + 40) = v14 + 10;
        *(_DWORD *)(v30 + 48) = *(_DWORD *)v14;
        *(_QWORD *)(v30 + 56) = v14[7];
        *(_QWORD *)(v30 + 64) = v14[8];
        *(_DWORD *)(v30 + 72) = 512;
        *(_DWORD *)(v30 + 76) = *((_DWORD *)v14 + 1);
        *(_DWORD *)(v30 + 80) = *((_DWORD *)v14 + 6);
        *(_QWORD *)(v30 + 32) = v30 + 40;
        *(_QWORD *)v30 = v14;
        *(_QWORD *)(v30 + 8) = v30 + 16;
        *a9 = v36;
LABEL_89:
        *a11 = (PVOID)v30;
        return (unsigned int)EfsStreamInfo;
      }
      v30 = AllocateAndSetContextDataBlock((__int64)v14);
      if ( v30 )
      {
        *a9 = v36;
        goto LABEL_89;
      }
    }
    return 3221225626LL;
  }
  if ( (v22 & 1) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 2) == 0 )
      EfspTraceLogAssert();
    if ( (v12 & 1) != 0 )
    {
      if ( v14 )
      {
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
      }
      return 3221225634LL;
    }
  }
  if ( (v11 & 2) == 0 )
  {
    v23 = a5;
LABEL_58:
    v24 = v48;
    goto LABEL_59;
  }
  v23 = a5;
  v24 = v48;
  EfsStreamInfo = EfsReadEfsData(v48, (__int64)a5, 0, &P, &Size, &v35);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo < 0 || v35 != 512 && v35 != 0x10000 )
  {
    if ( v14 )
    {
      memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
      ExFreeToNPagedLookasideList(v14[9], v14);
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( v35 == 2048 )
    {
      return (unsigned int)-1073741670;
    }
    else if ( EfsStreamInfo >= 0 )
    {
      return (unsigned int)-1073741808;
    }
    return (unsigned int)EfsStreamInfo;
  }
  if ( v35 == 0x10000 )
  {
    v25 = P;
    EfsStreamInfo = EfsGetEfsStreamInfo(P, Size, 11, &v41, 8);
    if ( EfsStreamInfo < 0 )
    {
      if ( v14 )
      {
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
      }
      if ( v25 )
        ExFreePoolWithTag(v25, 0);
      return (unsigned int)EfsStreamInfo;
    }
    ExFreePoolWithTag(v25, 0);
    if ( (_DWORD)v41 == 1 && (v41 & 0x300000000LL) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        if ( v14 )
        {
          memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
          ExFreeToNPagedLookasideList(v14[9], v14);
        }
        goto LABEL_5;
      }
      if ( (v41 & 0x200000000LL) != 0 )
      {
        *a10 = 1;
        if ( v14 )
        {
          memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
          ExFreeToNPagedLookasideList(v14[9], v14);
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
    goto LABEL_78;
  EfsStreamInfo = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(unsigned int **)(a1 + 16), v44, &v37);
  if ( EfsStreamInfo < 0 )
  {
    if ( !v14 )
      return (unsigned int)EfsStreamInfo;
LABEL_99:
    memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
    ExFreeToNPagedLookasideList(v14[9], v14);
    return (unsigned int)EfsStreamInfo;
  }
  EfsStreamInfo = NtOfsCreateAttributeEx((__int64)v23, v24, &DestinationString, 0x100u, 1, 1, (__int16 **)&v43);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo == -1073741808 )
    EfspTraceLogAssert();
  if ( EfsStreamInfo >= 0 )
  {
    v26 = (_WORD *)v43;
    NtOfsSetLength((__int64)v23, v43, v37);
    NtOfsPutData((__int64)v23, (__int64)v26, 0LL, v37, v44[0]);
    if ( !v26 || (unsigned __int8)XboxCryptoSupported() )
    {
      v28 = 1;
    }
    else
    {
      if ( (unsigned __int16)(*v26 - 1795) > 2u )
      {
LABEL_72:
        NtOfsFlushAttribute(v23, (__int64)v26, 0);
LABEL_73:
        NtOfsMarkFileModified((__int64)v23, v24, v27, 0x40000);
        if ( *a11 && (*(_DWORD *)(a1 + 8) & 2) == 0 )
          EfsCleanup(a11, a7, a8);
        if ( v26 )
          NtfsDecrementCloseCounts((int)v23, (__int64)v26, 0LL, 1, 0, 1, 0LL);
        goto LABEL_78;
      }
      v28 = 0;
    }
    if ( !v28 )
      goto LABEL_73;
    goto LABEL_72;
  }
  if ( v14 )
  {
    memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
    ExFreeToNPagedLookasideList(v14[9], v14);
    v38 = 0LL;
  }
  local_unwind_0();
  return Size_4;
}
