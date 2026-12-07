/*
 * XREFs of MiRelocateImage
 * Callers:
 *     MiCreateNewSection
 *     MiGetSystemAddressForImage
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiAllocatePool
 *     MiCompressRelocations
 *     MiCreateFileOnlyImageFixupList
 *     MiFreeImageLoadConfig
 *     MiFreeRelocations
 *     MiLegacyImageArchitecture
 *     MiLogRelocationFaults
 *     MiMapImageInSystemSpace
 *     MiOffsetToProtos
 *     MiParseImageLoadConfig
 *     MiScanRelocationPage
 *     MiSelectImageBase
 *     MiSetDeleteOnClose
 *     MiUnmapImageInSystemSpace
 *     MiUpdateImageSystemWideBitmaps
 *     MiWalkEntireImage
 *     MmGetSessionIdEx
 *     PsRevertToUserPagePriorityThread
 *     PsSetSystemPagePriorityThread
 *     RtlGetFunctionOverrideRelocationMaxVpn
 */

__int64 __fastcall MiRelocateImage(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6)
{
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r11
  unsigned int v11; // edx
  __int64 v12; // r12
  size_t v13; // r10
  ULONG_PTR v14; // r13
  unsigned int v15; // r15d
  unsigned __int64 v16; // r9
  __int16 v17; // cx
  unsigned int v18; // eax
  unsigned int v19; // esi
  unsigned int v20; // r8d
  char *Pool; // rax
  char *v22; // r14
  char *v23; // rcx
  void *v24; // rsi
  int Config; // esi
  __int64 v26; // rax
  char *v27; // rdx
  char *v28; // r9
  int v29; // ecx
  __int64 v30; // r15
  int v31; // esi
  unsigned int v32; // r12d
  unsigned int v33; // edx
  unsigned __int64 v34; // r8
  unsigned int v35; // ecx
  unsigned __int64 v36; // rsi
  __int64 *v37; // rcx
  __int64 v38; // rsi
  unsigned __int64 v39; // rdx
  __int64 v40; // r15
  unsigned int SessionId; // r12d
  __int64 v43; // rcx
  unsigned int v44; // r8d
  unsigned __int64 v45; // rdx
  unsigned int v46; // eax
  unsigned __int64 v47; // rdx
  unsigned __int16 v48; // r8
  _WORD *v49; // r9
  unsigned int v50; // eax
  __int64 v51; // rcx
  unsigned int v52; // [rsp+30h] [rbp-138h]
  unsigned int v53; // [rsp+34h] [rbp-134h]
  unsigned int v55; // [rsp+3Ch] [rbp-12Ch]
  unsigned int v56; // [rsp+40h] [rbp-128h]
  unsigned int v57; // [rsp+44h] [rbp-124h]
  struct _KTHREAD *CurrentThread; // [rsp+48h] [rbp-120h]
  char *v60; // [rsp+50h] [rbp-118h]
  unsigned __int64 v61; // [rsp+58h] [rbp-110h] BYREF
  unsigned int v62; // [rsp+60h] [rbp-108h]
  __int64 v63; // [rsp+68h] [rbp-100h]
  __int64 v64; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v65; // [rsp+78h] [rbp-F0h]
  PVOID P; // [rsp+80h] [rbp-E8h] BYREF
  unsigned __int64 v67; // [rsp+88h] [rbp-E0h] BYREF
  size_t Size; // [rsp+90h] [rbp-D8h]
  unsigned __int64 v69; // [rsp+98h] [rbp-D0h]
  struct _KTHREAD *v70; // [rsp+A0h] [rbp-C8h]
  char *v71; // [rsp+A8h] [rbp-C0h]
  ULONG_PTR v72; // [rsp+B0h] [rbp-B8h]
  __int64 v73; // [rsp+B8h] [rbp-B0h]
  __int64 v74; // [rsp+C0h] [rbp-A8h]
  _QWORD v75[10]; // [rsp+D0h] [rbp-98h] BYREF

  v65 = a1;
  memset(v75, 0, sizeof(v75));
  v64 = 0LL;
  v8 = 2;
  P = 0LL;
  v74 = *(_QWORD *)(v65 + 56);
  if ( MiLegacyImageArchitecture(*(_WORD *)(v74 + 48)) )
  {
    v8 = 66;
    if ( (*(_BYTE *)(v9 + 44) & 1) != 0 )
    {
      return 0LL;
    }
    v11 = (*(_WORD *)(v9 + 46) & 0x1000) != 0 ? 0xC000007B : 0;
  }
  else
  {
    v11 = -1073741701;
  }
  v52 = v11;
  v12 = *(unsigned int *)(a2 + 88);
  LODWORD(v64) = v12;
  v13 = *(unsigned int *)(a2 + 92);
  v57 = *(_DWORD *)(a2 + 92);
  HIDWORD(v64) = v57;
  if ( (_DWORD)v12 )
  {
    if ( !(_DWORD)v13 )
    {
      return v11;
    }
  }
  else
  {
    if ( (_DWORD)v13 )
    {
      return v11;
    }
    v8 &= ~2u;
  }
  if ( (*(_BYTE *)(v10 + 15) & 1) != 0 )
  {
    return 0LL;
  }
  v14 = *(_QWORD *)v10;
  v72 = v14;
  v73 = *(_QWORD *)(v14 + 96);
  v15 = a3 + ((*(_BYTE *)(v10 + 14) & 0x40) != 0 ? 52 : 48);
  if ( (((*(_BYTE *)(v10 + 14) & 0x40) != 0 ? 3 : 7) & v15) != 0 )
  {
    return v11;
  }
  v16 = *(_QWORD *)(v10 + 32);
  v69 = v16;
  if ( !a4 && v8 >= 0x40 )
  {
    v17 = *(_WORD *)(v9 + 46);
    if ( (v17 & 0x40) == 0 && MmRegistryState != -1 && (v17 & 0x1000) == 0 )
    {
      return 0LL;
    }
  }
  v18 = *(_DWORD *)(v10 + 8);
  v19 = v18;
  if ( (v8 & 2) == 0 )
  {
    v19 = (v15 >> 12) + 1;
  }
  v62 = v18 << 12;
  v20 = v13 + v12;
  if ( (int)v13 + (int)v12 > v18 << 12
    || (v8 & 2) != 0 && (v20 <= (unsigned int)v12 || v16 + v12 <= v16 || v16 + v20 <= v16) )
  {
    return v11;
  }
  v67 = v19;
  Size = v13;
  v61 = 0LL;
  v63 = 0LL;
  v55 = 0;
  CurrentThread = KeGetCurrentThread();
  v70 = CurrentThread;
  Pool = (char *)MiAllocatePool(256LL, v13 + 104 + 8LL * v19, 0x65526D4Du);
  v22 = Pool;
  v71 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v23 = Pool;
  do
  {
    v23 += 4096;
  }
  while ( v23 < &Pool[8 * v19 + 104 + Size] );
  Pool[64] = 0;
  *((_DWORD *)Pool + 14) = v19;
  *((_QWORD *)Pool + 3) = 0LL;
  if ( (v8 & 2) == 0 )
  {
    goto LABEL_24;
  }
  if ( (int)MiMapImageInSystemSpace((__int64 *)v14, 3, (__int64)v75) < 0 )
  {
    ExFreePoolWithTag(v22, 0);
    MiSetDeleteOnClose(v14, 0);
    return 0LL;
  }
  v24 = (void *)v75[0];
  v63 = v75[0];
  v55 = PsSetSystemPagePriorityThread((__int64)CurrentThread, 1);
  v8 |= 1u;
  Config = MiParseImageLoadConfig((_QWORD *)v14, v24, a2, LODWORD(v75[2]) << 12, (__int64)(v22 + 72));
  if ( Config < 0 )
  {
    ExFreePoolWithTag(v22, 0);
    goto LABEL_69;
  }
LABEL_24:
  Config = MiSelectImageBase(v65, (__int64)v22, a4, a6, (__int64 *)&v61);
  if ( Config < 0 )
  {
    MiFreeImageLoadConfig((_QWORD *)v22 + 9);
    ExFreePoolWithTag(v22, 0);
    if ( !a4 )
    {
      Config = v52;
    }
    goto LABEL_69;
  }
  Config = MiUpdateImageSystemWideBitmaps(v14, v61, (__int64)(v22 + 72));
  if ( Config < 0 )
  {
    goto LABEL_130;
  }
  *((_DWORD *)v22 + 15) = v15;
  *((_QWORD *)v22 + 5) = v61 - v69;
  v26 = a5 - v69;
  if ( a5 == -1 )
  {
    v26 = 0LL;
  }
  *((_QWORD *)v22 + 6) = v26;
  v27 = v22 + 104;
  *(_QWORD *)v22 = v22 + 104;
  v28 = &v22[8 * v67 + 104];
  v60 = v28;
  *((_QWORD *)v22 + 4) = v28;
  v29 = v8 | (*((_QWORD *)v22 + 11) != 0LL ? 24 : 16);
  v8 = v29 | 0x80;
  if ( !*((_QWORD *)v22 + 12) )
  {
    v8 = v29;
  }
  if ( (v8 & 2) == 0 )
  {
    goto LABEL_56;
  }
  memmove(v28, (const void *)(v63 + v12), Size);
  LODWORD(v30) = 0;
  if ( (v8 & 8) != 0 )
  {
    v43 = *((_QWORD *)v22 + 11);
    if ( v43 )
    {
      LODWORD(v30) = v75[2] & 0xFFFFF;
      while ( (_DWORD)v30 )
      {
        v30 = (unsigned int)(v30 - 1);
        if ( *(_QWORD *)(v43 + 8 * v30 + 56) )
        {
          goto LABEL_32;
        }
      }
    }
    LODWORD(v30) = 0;
  }
LABEL_32:
  if ( v8 >= 0x80 && (unsigned int)v30 <= (unsigned int)RtlGetFunctionOverrideRelocationMaxVpn(*((_QWORD *)v22 + 12)) )
  {
    LODWORD(v30) = RtlGetFunctionOverrideRelocationMaxVpn(v51);
  }
  v31 = v57;
  v32 = v57;
  v33 = 0;
  if ( v57 )
  {
    v34 = (unsigned __int64)v60;
    while ( v32 >= 0xA )
    {
      v35 = *(_DWORD *)(v34 + 4);
      v56 = v35;
      if ( v35 > v32 || (v35 & 1) != 0 || v35 < 8 )
      {
        goto LABEL_92;
      }
      v36 = *(unsigned int *)v34;
      if ( (v36 & 0xFFF) != 0 )
      {
        v8 &= ~0x10u;
      }
      if ( (int)v36 + 4096 < (unsigned int)v36 || (int)v36 + 4096 > v62 || (unsigned int)v36 < v33 )
      {
        goto LABEL_92;
      }
      if ( v35 == 8 )
      {
        v32 -= 8;
        v8 &= ~0x10u;
      }
      else
      {
        if ( (MiFlags & 0x20000) != 0 && (*(_DWORD *)(v14 + 92) & 0xC0000) != 0 )
        {
          v67 = 0LL;
          if ( (MiOffsetToProtos(v14, v36, &v67)[8] & 4) != 0 )
          {
            Config = -1073741701;
            goto LABEL_68;
          }
          v35 = v56;
          v34 = (unsigned __int64)v60;
        }
        if ( (unsigned int)v36 >> 12 > (unsigned int)v30 )
        {
          LODWORD(v30) = (unsigned int)v36 >> 12;
        }
        *(_QWORD *)&v22[8 * (v36 >> 12) + 104] |= v34;
        v53 = (v36 & 0xFFFFF000) + 4096;
        v32 -= v35;
        Config = MiScanRelocationPage(v63, v36, (v35 - 8) >> 1, (_WORD *)(v34 + 8), v14, v22);
        if ( Config < 0 )
        {
          if ( Config == -1073741207 )
          {
            Config = 0;
          }
          else if ( Config == -1073741701 )
          {
            Config = v52;
          }
          goto LABEL_68;
        }
        v8 |= 4u;
        v35 = v56;
        v33 = v53;
        v34 = (unsigned __int64)v60;
      }
      v34 += v35;
      v60 = (char *)v34;
      if ( !v32 )
      {
        v31 = v57;
        goto LABEL_52;
      }
    }
    if ( v32 != 8 )
    {
      goto LABEL_92;
    }
    v31 = v57 - 8;
  }
LABEL_52:
  MiUnmapImageInSystemSpace(v75);
  PsRevertToUserPagePriorityThread((__int64)CurrentThread, v55);
  LOBYTE(v8) = v8 & 0xFE;
  v37 = (__int64 *)*((_QWORD *)v22 + 2);
  if ( !v37 )
  {
LABEL_53:
    MiLogRelocationFaults(v14, (unsigned int *)&v64, (__int64)v22);
    *((_DWORD *)v22 + 14) = v30 + 1;
    if ( (v8 & 0x14) == 0x14 )
    {
      v22 = MiCompressRelocations((__int64)v22, v31);
    }
    v27 = v22 + 104;
LABEL_56:
    *(_QWORD *)&v27[8 * ((unsigned __int64)*((unsigned int *)v22 + 15) >> 12)] |= 1uLL;
    if ( (*(_BYTE *)(v14 + 62) & 0xC) != 4
      || (Config = MiCreateFileOnlyImageFixupList(v14, (__int64)v22, &P), Config >= 0) )
    {
      LOBYTE(v8) = v8 | 0x20;
      MI_LOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, (__int64)v22);
      v38 = v73;
      *(_QWORD *)(v73 + 32) = v22;
      v39 = v61;
      *(_QWORD *)(v65 + 32) = v61;
      v40 = v74;
      *(_QWORD *)v74 += *((_QWORD *)v22 + 5);
      *(_DWORD *)(v14 + 92) |= 0x400000u;
      if ( (*(_DWORD *)(v14 + 56) & 0x800) != 0 )
      {
        MiSetDeleteOnClose(v14, 0);
        v39 = v61;
      }
      if ( (*(_DWORD *)(v14 + 92) & 0xC0000) == 0
        || (MiFlags & 0x2000) == 0
        || (qword_140C37A80
          ? (Config = qword_140C37A80(*(_QWORD *)(v38 + 40) & 0xFFFFFFFFFFFFFFF8uLL, v39))
          : (Config = -1073741637),
            Config >= 0) )
      {
        if ( a4 )
        {
          SessionId = -1;
        }
        else
        {
          SessionId = MmGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
        }
        if ( !a6 || (v8 & 0x88) != 0 )
        {
          if ( (*(_BYTE *)(v14 + 62) & 0xC) != 4
            || (Config = MiWalkEntireImage(v14, (__int64)P, 8, SessionId), Config >= 0) )
          {
            Config = MiWalkEntireImage(v14, 0LL, 2, SessionId);
          }
        }
        else
        {
          Config = 0;
        }
      }
      MI_UNLOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, (__int64)v22);
      if ( Config >= 0 && !a6 )
      {
        *(_BYTE *)(v40 + 51) |= 4u;
      }
    }
    goto LABEL_68;
  }
  while ( 1 )
  {
    v44 = *((_DWORD *)v37 + 3);
    v45 = *(_QWORD *)&v22[8 * ((unsigned __int64)v44 >> 12) + 104];
    v46 = v44 >> 12;
    if ( v44 >> 12 <= (unsigned int)v30 )
    {
      v46 = v30;
    }
    LODWORD(v30) = v46;
    if ( v45 > 1 )
    {
      v47 = v45 & 0xFFFFFFFFFFFFFFFEuLL;
      v48 = v44 & 0xFFF;
      v49 = (_WORD *)(v47 + 8);
      v50 = (unsigned int)(*(_DWORD *)(v47 + 4) - 8) >> 1;
      if ( v50 )
      {
        break;
      }
    }
LABEL_90:
    v37 = (__int64 *)*v37;
    if ( !v37 )
    {
      goto LABEL_53;
    }
  }
  while ( *v49 < 0x1000u || (unsigned __int16)(*v49 & 0xFFF) >= v48 )
  {
    ++v49;
    if ( !--v50 )
    {
      goto LABEL_90;
    }
  }
LABEL_92:
  Config = v52;
LABEL_68:
  if ( (v8 & 0x20) == 0 )
  {
LABEL_130:
    MiFreeRelocations((_DWORD *)v14, v22);
  }
LABEL_69:
  if ( (v8 & 1) != 0 )
  {
    MiUnmapImageInSystemSpace(v75);
    PsRevertToUserPagePriorityThread((__int64)CurrentThread, v55);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)Config;
}
