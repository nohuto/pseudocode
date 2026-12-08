/*
 * XREFs of MiSoftFaultMappedView
 * Callers:
 *     MiMapViewOfImageSection
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     MiCompleteRestrictedImageFault
 *     MiImagePageOk
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiUnlockFaultWorkingSet
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiVadMapsLargeImage
 */

void __fastcall MiSoftFaultMappedView(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r12
  int v6; // r14d
  _KPROCESS *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rdi
  __int64 v11; // r15
  ULONG_PTR v12; // rsi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int64 *v15; // rax
  ULONG_PTR v16; // rax
  __int64 v17; // r8
  ULONG_PTR v18; // rbx
  volatile signed __int64 *v19; // r15
  unsigned __int64 v20; // rbx
  unsigned int v21; // ecx
  unsigned __int64 v22; // r15
  __int64 v23; // rbx
  int v24; // ebx
  __int64 v25; // rdx
  int v26; // ebx
  unsigned int v27; // edi
  unsigned __int64 v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int8 v31[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v32; // [rsp+34h] [rbp-CCh]
  __int64 v33; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v34; // [rsp+40h] [rbp-C0h]
  __int128 v35; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR v36; // [rsp+58h] [rbp-A8h]
  _KPROCESS *v37; // [rsp+60h] [rbp-A0h]
  ULONG_PTR v38; // [rsp+68h] [rbp-98h]
  __int64 v39[16]; // [rsp+70h] [rbp-90h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v36 = 0LL;
  v35 = 0LL;
  if ( (v1 & 0xF80) == 0x80 || (v1 & 0x200000) == 0 && (v1 & 0x70) == 0x20 && (v1 & 0x400000) != 0 )
  {
    return;
  }
  if ( (unsigned int)MiVadMapsLargeImage(a1) )
  {
    return;
  }
  v4 = *(_QWORD *)(v3 + 72);
  if ( (*(_DWORD *)(*(_QWORD *)v4 + 56LL) & 0x8000000) != 0 )
  {
    return;
  }
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 32LL);
  v6 = 0;
  v7 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1664);
  v32 = 0;
  v34 = 0LL;
  v37 = v7;
  if ( !v5 )
  {
    return;
  }
  v8 = *(unsigned __int8 *)(a1 + 32);
  v9 = *(unsigned int *)(a1 + 24);
  v10 = *(__int64 **)(a1 + 80);
  v11 = 0LL;
  v33 = 0LL;
  v31[0] = 17;
  v12 = 8 * ((v9 | (v8 << 32)) & 0xFFFFFFFFFLL) - 0x98000000000LL;
  v13 = (*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) & 0xFFFFFFFFFLL;
  BYTE13(v35) |= 4u;
  v14 = 8 * v13 - 0x98000000000LL;
  v38 = v14;
  *(_QWORD *)&v35 = v7;
  BYTE12(v35) = MiLockWorkingSetShared(v7);
  if ( v12 > v14 )
  {
    goto LABEL_65;
  }
  while ( 1 )
  {
    if ( (unsigned __int64)v10 > *(_QWORD *)(a1 + 88) || !v5 )
    {
      v23 = v33;
LABEL_59:
      v27 = v32;
      goto LABEL_60;
    }
    if ( v6
      && (v6 & 8) == 0
      && ((v37->Affinity.StaticBitmap[12] & 7) == 2
        ? (v15 = (unsigned __int64 *)&unk_140C6A240)
        : (v15 = &v37->Affinity.StaticBitmap[13]),
          (*(_DWORD *)v15 & 0x40000000) != 0 || KeShouldYieldProcessor()) )
    {
      v24 = 1;
    }
    else
    {
      if ( v36 && (v12 & 0xFFF) != 0 )
      {
        goto LABEL_19;
      }
      v24 = 2;
    }
    if ( v11 )
    {
      MiUnlockProtoPoolPage(v11, v31[0]);
      v11 = 0LL;
      v33 = 0LL;
    }
    if ( v32 )
    {
      if ( (unsigned int)MiCompleteRestrictedImageFault((__int64)&v35, v34, v39, v32) )
      {
        v32 = 0;
        goto LABEL_48;
      }
      v23 = v33;
      v27 = 0;
LABEL_60:
      v28 = v34;
      goto LABEL_61;
    }
LABEL_48:
    v25 = v36;
    if ( v36 )
    {
      MiUnlockPageTableInternal((__int64)v37, v36);
      v36 = 0LL;
    }
    if ( v24 == 1 )
    {
      MiUnlockFaultWorkingSet((__int64)&v35, v25);
      v26 = (*(_DWORD *)(a1 + 48) >> 12) & 0x7F;
      MiLockWorkingSetShared(v37);
    }
    else
    {
      v26 = (*(_DWORD *)(a1 + 48) >> 12) & 0x7F;
    }
    MiMakeSystemAddressValid(v12, 0LL, v26, BYTE12(v35), 0);
    v36 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
LABEL_19:
    ++v6;
    if ( *(_QWORD *)v12 )
    {
      goto LABEL_36;
    }
    if ( ((unsigned __int16)v10 & 0xFFF) != 0 )
    {
      if ( v11 )
      {
        goto LABEL_22;
      }
LABEL_38:
      v23 = v33;
      goto LABEL_39;
    }
    if ( !v11 )
    {
      goto LABEL_38;
    }
    MiUnlockProtoPoolPage(v11, v31[0]);
    v23 = 0LL;
LABEL_39:
    if ( !v32 )
    {
      goto LABEL_40;
    }
    v28 = v34;
    if ( !(unsigned int)MiCompleteRestrictedImageFault((__int64)&v35, v34, v39, v32) )
    {
      break;
    }
    v32 = 0;
LABEL_40:
    v33 = MiLockProtoPoolPage((unsigned __int64)v10, v31);
    if ( !v33 )
    {
      v30 = (4096 - ((unsigned __int16)v10 & 0xFFF)) & 0xFFFFFFF8;
      v10 = (__int64 *)((char *)v10 + v30);
      v12 += v30;
      if ( v36 && v36 != ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        MiUnlockPageTableInternal((__int64)v37, v36);
        v36 = 0LL;
      }
      goto LABEL_37;
    }
LABEL_22:
    if ( (*(_BYTE *)v10 & 1) == 0 )
    {
      goto LABEL_36;
    }
    v16 = MiLockLeafPage(v10, 0);
    v18 = v16;
    if ( !v16 )
    {
      goto LABEL_36;
    }
    v19 = (volatile signed __int64 *)(v16 + 24);
    if ( (*(_BYTE *)v10 & 1) == 0
      || (--v5, (*(_DWORD *)(v16 + 16) & 0x400LL) == 0)
      || (*(_BYTE *)(v16 + 35) & 0x40) != 0
      || !MiImagePageOk((__int64)(v12 << 25) >> 16, v16, v17, (__int64 **)a1) )
    {
      _InterlockedAnd64(v19, 0x7FFFFFFFFFFFFFFFuLL);
LABEL_36:
      ++v10;
      v12 += 8LL;
LABEL_37:
      v23 = v33;
      goto LABEL_34;
    }
    v20 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v18 + 0x220000000000LL) >> 4);
    *v19 ^= (*v19 ^ (*v19 + 1)) & 0x3FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64(v19, 0x7FFFFFFFFFFFFFFFuLL);
    if ( v20 == -1LL )
    {
      goto LABEL_32;
    }
    v21 = v32;
    v22 = v12;
    if ( v32 )
    {
      v22 = v34;
    }
    v39[v32] = v20;
    v34 = v22;
    v32 = v21 + 1;
    if ( v21 == 15 )
    {
      MiUnlockProtoPoolPage(v33, v31[0]);
      v23 = 0LL;
      v33 = 0LL;
      if ( !(unsigned int)MiCompleteRestrictedImageFault((__int64)&v35, v22, v39, 0x10u) )
      {
        goto LABEL_65;
      }
      v32 = 0;
      v34 = v22;
    }
    else
    {
LABEL_32:
      v23 = v33;
    }
    ++v10;
    v12 += 8LL;
LABEL_34:
    if ( v12 > v38 )
    {
      goto LABEL_59;
    }
    v11 = v33;
  }
  v27 = 0;
LABEL_61:
  if ( v23 )
  {
    MiUnlockProtoPoolPage(v23, v31[0]);
  }
  if ( v27 )
  {
    MiCompleteRestrictedImageFault((__int64)&v35, v28, v39, v27);
  }
LABEL_65:
  v29 = v36;
  if ( v36 )
  {
    MiUnlockPageTableInternal((__int64)v37, v36);
    v36 = 0LL;
  }
  MiUnlockFaultWorkingSet((__int64)&v35, v29);
}
