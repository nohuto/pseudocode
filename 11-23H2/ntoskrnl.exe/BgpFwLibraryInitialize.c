/*
 * XREFs of BgpFwLibraryInitialize
 * Callers:
 *     BgLibraryInitialize
 * Callees:
 *     AnFwConfigureProgressResources
 *     AnFwProgressIndicatorTransition
 *     BgpBcInitializeCriticalMode
 *     BgpFoInitialize
 *     BgpFwAcquireLock
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwInitializeLock
 *     BgpFwInitializeReservePool
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryEnable
 *     BgpFwReleaseLock
 *     BgpFwReservePoolSwap
 *     BgpGxProcessQrCodeBitmap
 *     DbgPrintEx
 *     LogFwInitialize
 *     memmove
 *     memset
 *     MmGetPhysicalAddress
 *     ResFwConfigureDisplayStringResources
 *     wcscpy_s
 */

__int64 __fastcall BgpFwLibraryInitialize(__int64 a1, int a2)
{
  int v4; // ebp
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 result; // rax
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  unsigned int v14; // edi
  unsigned int v15; // r13d
  int v16; // eax
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  void *v19; // rax
  unsigned int *v20; // r15
  __int64 v21; // rdx
  _OWORD *v22; // rcx
  _OWORD *v23; // rax
  __int128 v24; // xmm1
  unsigned int *v25; // r8
  char *v26; // rbx
  int v27; // eax
  __int64 v28; // rdi
  void *v29; // rbx
  void *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  _DWORD *v33; // rax
  _DWORD *v34; // rdi
  __int64 v35; // rax
  void *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // eax
  unsigned int *v42; // r9
  _DWORD *Memory; // rax
  __int64 v44; // rbx
  __int64 v45; // rcx
  const wchar_t *v46; // r8
  _DWORD *v47; // rcx
  unsigned int v48; // [rsp+60h] [rbp+8h]
  unsigned int v50; // [rsp+70h] [rbp+18h]
  unsigned int v51; // [rsp+70h] [rbp+18h]

  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 116) < 5u )
  {
    return 3221225561LL;
  }
  v4 = *(_DWORD *)(a1 + 120) & 0x16FF0000;
  if ( (dword_140C0E4B0 & 1) != 0 && (dword_140C0E4B0 & 4) == 0 && (*(_DWORD *)(a1 + 120) & 0x100000) == 0 )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a1 + 120) & 0x100000) == 0 )
  {
    if ( a2 == -1 )
    {
      BgpFwInitializeLock();
      dword_140C0E4B0 = v5 | 0xC04;
      qword_140C0E588 = (__int64)&qword_140C0E580;
      qword_140C0E580 = (__int64)&qword_140C0E580;
      v7 = *(_QWORD *)(v6 + 240);
      if ( !v7 || !*(_DWORD *)(a1 + 248) )
      {
        return 3221225626LL;
      }
      BgpFwInitializeReservePool(v7, 0x4000u, dword_140D16300);
      v8 = BgpFwLibraryEnable(a1 + 32);
      if ( v8 < 0 )
      {
        goto LABEL_9;
      }
      xmmword_140C0E4E8 = *(_OWORD *)(a1 + 100);
      if ( !*(_QWORD *)(a1 + 88) )
      {
LABEL_67:
        if ( *(_DWORD *)(a1 + 116) >= 3u )
        {
          qword_140C0E630 = *(_QWORD *)(a1 + 404);
          dword_140C0E638 = *(_DWORD *)(a1 + 412);
        }
        dword_140C0E618 = *(_DWORD *)(a1 + 400);
        v8 = BgpBcInitializeCriticalMode(a1, -1);
        if ( v8 >= 0 )
        {
          goto LABEL_51;
        }
LABEL_9:
        BgpFwLibraryDestroy();
        return (unsigned int)v8;
      }
      Memory = (_DWORD *)BgpFwAllocateMemory(0x18uLL);
      if ( Memory )
      {
        *(_QWORD *)Memory = *(_QWORD *)(a1 + 88);
        Memory[2] = *(_DWORD *)(a1 + 96);
        *((_QWORD *)Memory + 2) = *(_QWORD *)(a1 + 88);
        Memory[3] = 1;
        p3 = Memory;
        v8 = BgpFoInitialize((__int64)Memory, 0);
        if ( v8 < 0 )
        {
          goto LABEL_9;
        }
        goto LABEL_67;
      }
LABEL_76:
      v8 = -1073741801;
      goto LABEL_9;
    }
    BgpFwAcquireLock();
    v8 = BgpFwLibraryEnable(a1 + 32);
    if ( v8 < 0 )
    {
      BgpFwReleaseLock();
      goto LABEL_9;
    }
    *(PHYSICAL_ADDRESS *)&xmmword_140C0E490 = MmGetPhysicalAddress(qword_140C0E460);
    DWORD2(xmmword_140C0E490) = DWORD2(BgInternal);
    HIDWORD(xmmword_140C0E490) = DWORD1(BgInternal);
    LODWORD(xmmword_140C0E4A0) = HIDWORD(BgInternal);
    if ( (_DWORD)xmmword_140C0E450 == 4 )
    {
      DWORD2(xmmword_140C0E4A0) = 3;
    }
    else if ( (_DWORD)xmmword_140C0E450 == 5 )
    {
      DWORD2(xmmword_140C0E4A0) = 4;
    }
    else
    {
      DWORD2(xmmword_140C0E4A0) = 0;
    }
    v10 = 0;
    v11 = 432;
    v48 = 0;
    xmmword_140C0E590 = *(_OWORD *)(a1 + 272);
    v12 = 0;
    v13 = 0;
    xmmword_140C0E5A0 = *(_OWORD *)(a1 + 288);
    xmmword_140C0E5B0 = *(_OWORD *)(a1 + 304);
    xmmword_140C0E5C0 = *(_OWORD *)(a1 + 320);
    xmmword_140C0E5D0 = *(_OWORD *)(a1 + 336);
    xmmword_140C0E5E0 = *(_OWORD *)(a1 + 352);
    xmmword_140C0E5F0 = *(_OWORD *)(a1 + 368);
    xmmword_140C0E600 = *(_OWORD *)(a1 + 384);
    if ( *(_QWORD *)(a1 + 72) )
    {
      v10 = 32;
      v13 = *(_DWORD *)(a1 + 84);
      v12 = (*(_DWORD *)(a1 + 80) + 15) & 0xFFFFFFF0;
      v48 = 8;
      v11 = v12 + 464;
    }
    v14 = 0;
    v15 = 0;
    if ( *(_QWORD *)(a1 + 128) )
    {
      v15 = 32;
      v14 = (*(_DWORD *)(a1 + 136) + 15) & 0xFFFFFFF0;
      v11 += v14 + 32;
    }
    v16 = v13 + 16496 + v11;
    v17 = v16 - v12 - v15 - v14 - v10 - 432;
    v18 = ((v17 >> 3) + 15) & 0xFFFFFFF0;
    v50 = v18 + v16;
    v19 = (void *)BgpFwAllocateMemory(v18 + v16);
    qword_140C0E4E0 = v19;
    v20 = (unsigned int *)v19;
    if ( !v19 )
    {
      BgpFwReleaseLock();
      goto LABEL_76;
    }
    v21 = 3LL;
    v22 = v19;
    v23 = (_OWORD *)a1;
    do
    {
      *v22 = *v23;
      v22[1] = v23[1];
      v22[2] = v23[2];
      v22[3] = v23[3];
      v22[4] = v23[4];
      v22[5] = v23[5];
      v22[6] = v23[6];
      v22 += 8;
      v24 = v23[7];
      v23 += 8;
      *(v22 - 1) = v24;
      --v21;
    }
    while ( v21 );
    *v22 = *v23;
    v22[1] = v23[1];
    *((_QWORD *)v22 + 4) = *((_QWORD *)v23 + 4);
    *v20 = v50;
    v20[30] |= 0x100000u;
    *((_QWORD *)v20 + 30) = 0LL;
    v20[62] = 0;
    *((_QWORD *)v20 + 33) = 0LL;
    *((_QWORD *)v20 + 32) = 0LL;
    v51 = v12 + v48 * 4;
    v25 = (unsigned int *)((char *)v20 + v14 + v12 + v48 * 4 + v15 + 432);
    BgpFwInitializeReservePool((__int64)v25 + v18, v17, v25);
    qword_140C0E560 = 0LL;
    if ( !v12 )
    {
      goto LABEL_77;
    }
    v26 = (char *)&v20[v48 + 108];
    memmove(v26, *(const void **)(a1 + 72), *(unsigned int *)(a1 + 80));
    v20[111] = 1;
    *((_QWORD *)v20 + 54) = v26;
    v20[110] = *(_DWORD *)(a1 + 80);
    *((_QWORD *)v20 + 56) = v26;
    dword_140C0E4B0 |= 0x800u;
    v27 = BgpFoInitialize((__int64)(v20 + 108), 1);
    dword_140C0E4B0 &= ~0x800u;
    if ( v27 >= 0 )
    {
      qword_140C0E560 = (__int64)(v20 + 108);
    }
    if ( !qword_140C0E560 )
    {
LABEL_77:
      DbgPrintEx(0x65u, 0, "BGFX system font initialization failure!\n");
    }
    qword_140C0E568 = 0LL;
    if ( v14 )
    {
      v28 = (__int64)v20 + v51 + 432;
      v29 = (void *)(v28 + v15);
      memmove(v29, *(const void **)(a1 + 128), *(unsigned int *)(a1 + 136));
      *(_DWORD *)(v28 + 12) = 1;
      *(_QWORD *)v28 = v29;
      *(_DWORD *)(v28 + 8) = *(_DWORD *)(a1 + 136);
      *(_QWORD *)(v28 + 16) = v29;
      qword_140C0E568 = v28;
    }
    memset(&qword_140C0E4F8, 0, 0x58uLL);
    if ( *(_QWORD *)(a1 + 144) )
    {
      v30 = (void *)BgpFwAllocateMemory(*(unsigned int *)(a1 + 160));
      qword_140C0E4F8 = v30;
      if ( v30 )
      {
        memmove(v30, *(const void **)(a1 + 144), *(unsigned int *)(a1 + 160));
        LODWORD(Size) = *(_DWORD *)(a1 + 160);
        qword_140C0E50C = *(_QWORD *)(a1 + 164);
      }
    }
    v31 = *(_QWORD *)(a1 + 184);
    if ( v31 && (int)BgpGxProcessQrCodeBitmap(v31, (int **)&qword_140C0E538) < 0 )
    {
      qword_140C0E538 = 0LL;
    }
    v32 = *(_QWORD *)(a1 + 216);
    if ( v32 )
    {
      v44 = -1LL;
      v45 = -1LL;
      do
      {
        ++v45;
      }
      while ( *(_WORD *)(v32 + 2 * v45) );
      Dst = (wchar_t *)BgpFwAllocateMemory(2 * v45 + 2);
      if ( Dst )
      {
        v46 = *(const wchar_t **)(a1 + 216);
        do
        {
          ++v44;
        }
        while ( v46[v44] );
        wcscpy_s(Dst, v44 + 1, v46);
      }
    }
    p3 = 0LL;
    if ( *(_QWORD *)(a1 + 88) )
    {
      v33 = (_DWORD *)BgpFwAllocateMemory(*(unsigned int *)(a1 + 96));
      v34 = v33;
      if ( v33 )
      {
        memmove(v33, *(const void **)(a1 + 88), *(unsigned int *)(a1 + 96));
        v35 = BgpFwAllocateMemory(0x18uLL);
        v36 = (void *)v35;
        if ( v35 )
        {
          *(_DWORD *)(v35 + 12) = 0;
          *(_QWORD *)v35 = v34;
          *(_DWORD *)(v35 + 8) = *(_DWORD *)(a1 + 96);
          *(_QWORD *)(v35 + 16) = v34;
          if ( (int)BgpFoInitialize(v35, 0) >= 0 )
          {
            p3 = v36;
            goto LABEL_41;
          }
          BgpFwFreeMemory(v34);
          v47 = v36;
        }
        else
        {
          v47 = v34;
        }
        BgpFwFreeMemory(v47);
      }
    }
LABEL_41:
    if ( *(_DWORD *)(a1 + 116) >= 3u )
    {
      qword_140C0E630 = *(_QWORD *)(a1 + 404);
      dword_140C0E638 = *(_DWORD *)(a1 + 412);
    }
    dword_140C0E618 = *(_DWORD *)(a1 + 400);
    if ( *(_DWORD *)(a1 + 116) >= 5u )
    {
      dword_140C0E63C = *(_DWORD *)(a1 + 416);
    }
    dword_140C0E4B0 |= 0x8000u;
    BgpBcInitializeCriticalMode(a1, a2);
    dword_140C0E4B0 = dword_140C0E4B0 & 0xFFFF77FF | 0x800;
    v37 = BgpFwAllocateMemory(0x48uLL);
    dword_140C0E4B0 &= ~0x800u;
    v38 = v37;
    if ( v37 )
    {
      v39 = *(_QWORD *)(a1 + 256);
      if ( v39 )
      {
        *(_OWORD *)v38 = *(_OWORD *)v39;
        *(_OWORD *)(v38 + 16) = *(_OWORD *)(v39 + 16);
        *(_DWORD *)(v38 + 32) = *(_DWORD *)(v39 + 32);
        *((_QWORD *)v20 + 32) = v38;
        v38 += 36LL;
      }
      v40 = *(_QWORD *)(a1 + 264);
      if ( v40 )
      {
        *(_OWORD *)v38 = *(_OWORD *)v40;
        *(_OWORD *)(v38 + 16) = *(_OWORD *)(v40 + 16);
        *(_DWORD *)(v38 + 32) = *(_DWORD *)(v40 + 32);
        *((_QWORD *)v20 + 33) = v38;
      }
    }
    qword_140C0E578 = (PVOID)ResFwConfigureDisplayStringResources(*(_QWORD *)(a1 + 256));
    qword_140C0E570 = (PVOID)AnFwConfigureProgressResources(*(_QWORD *)(a1 + 264));
    v41 = *(_DWORD *)(a1 + 124);
    dword_140C0E4B0 |= v4 | 0x80;
    dword_140C0E4B4 = v41;
    BgpFwReleaseLock();
    qword_140C0E550 = *(_QWORD *)(a1 + 232);
    goto LABEL_51;
  }
  BgpFwAcquireLock();
  if ( a2 != -1 )
  {
    dword_140C0E4B0 &= ~0x1000u;
    AnFwProgressIndicatorTransition();
LABEL_63:
    BgpFwReleaseLock();
LABEL_51:
    dword_140C0E4B0 |= 1u;
    return 0;
  }
  qword_140C0E460 = 0LL;
  dword_140C0E4B0 = dword_140C0E4B0 & 0xFFEFE7FD | 0x101800;
  BgInternal = 0LL;
  xmmword_140C0E450 = 0LL;
  result = BgpFwLibraryEnable(a1 + 32);
  if ( (int)result >= 0 )
  {
    dword_140C0E4B0 &= ~0x2000u;
    v42 = *(unsigned int **)(a1 + 16);
    if ( v42 )
    {
      BgpFwReservePoolSwap(0, *(_QWORD *)(a1 + 240), *(_DWORD *)(a1 + 248), v42);
      qword_140C0E578 = (PVOID)ResFwConfigureDisplayStringResources(*(_QWORD *)(a1 + 256));
      qword_140C0E570 = (PVOID)AnFwConfigureProgressResources(*(_QWORD *)(a1 + 264));
    }
    else
    {
      qword_140C0E578 = 0LL;
      qword_140C0E570 = 0LL;
    }
    LogFwInitialize();
    goto LABEL_63;
  }
  return result;
}
