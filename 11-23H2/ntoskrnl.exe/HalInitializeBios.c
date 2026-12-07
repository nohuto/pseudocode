/*
 * XREFs of HalInitializeBios
 * Callers:
 *     InitBootProcessor
 *     KiInitializeBootStructures
 * Callees:
 *     _strupr
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpMmAllocCtxAlloc
 *     memmove
 *     MmMapIoSpaceEx
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapIoSpace
 *     MmUnmapLockedPages
 *     strstr
 *     x86BiosInitializeBiosEx
 *     x86BiosTranslateAddress
 */

void __fastcall HalInitializeBios(int a1, _QWORD *a2)
{
  char *v3; // rcx
  char *v5; // rax
  struct _MDL *Pool2; // rax
  struct _MDL *v7; // rdi
  __int64 *v8; // r9
  unsigned int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 i; // rcx
  unsigned __int64 v14; // rdx
  _QWORD **v15; // rax
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  PVOID v19; // rbp
  __int64 v20; // rax
  __int64 v21; // rcx
  PVOID v22; // r15
  int *v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // r8
  unsigned int v26; // eax
  unsigned __int64 v27; // r8
  int *v28; // rax

  v3 = (char *)a2[27];
  if ( !v3 || (v5 = strupr(v3), !strstr(v5, "NOVGA")) )
  {
    if ( a1 != -1 )
    {
      Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x830uLL, 'FlaH');
      v7 = Pool2;
      if ( !Pool2 )
      {
        return;
      }
      Pool2->Next = 0LL;
      v8 = (__int64 *)&Pool2[1];
      Pool2->StartVa = 0LL;
      v9 = 0;
      Pool2->ByteOffset = 0;
      Pool2->Size = 2096;
      v10 = 0LL;
      Pool2->ByteCount = 0x100000;
      Pool2->MdlFlags = 2050;
      do
      {
        v11 = v10;
        if ( v9 - 160 <= 0x1F )
        {
          v11 = 240LL;
        }
        ++v9;
        ++v10;
        *v8++ = v11;
      }
      while ( v9 < 0x100 );
      v12 = a2[45];
      if ( (v12 & 1) != 0 )
      {
        if ( v12 == 1 )
        {
          goto LABEL_20;
        }
        i = v12 ^ ((unsigned __int64)(a2 + 44) | 1);
      }
      else
      {
        i = a2[45];
      }
      while ( i )
      {
        v14 = *(_QWORD *)(i + 32);
        if ( v14 < 0x100 )
        {
          v24 = *(int *)(i + 24);
          if ( (unsigned int)v24 > 0x23 || (v25 = 0xBC0400040LL, !_bittest64(&v25, v24)) )
          {
            v26 = *(_QWORD *)(i + 32);
            v27 = *(_QWORD *)(i + 40) + v14 - 1;
            v14 = (unsigned int)v14;
            if ( v27 > 0xFF )
            {
              v27 = 255LL;
            }
            if ( (unsigned int)v14 <= v27 )
            {
              do
              {
                ++v26;
                *((_QWORD *)&v7[1].Next + v14) = 240LL;
                v14 = v26;
              }
              while ( v26 <= v27 );
            }
          }
        }
        v15 = *(_QWORD ***)(i + 8);
        v16 = i;
        if ( v15 )
        {
          v17 = *v15;
          for ( i = *(_QWORD *)(i + 8); v17; v17 = (_QWORD *)*v17 )
          {
            i = (unsigned __int64)v17;
          }
        }
        else
        {
          while ( 1 )
          {
            i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !i || *(_QWORD *)i == v16 )
            {
              break;
            }
            v16 = i;
          }
        }
      }
LABEL_20:
      HalpIoMemoryBase = MmMapLockedPagesSpecifyCache(v7, 0, MmCached, 0LL, 0, 0x40000020u);
      if ( HalpIoMemoryBase )
      {
        v19 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)655360LL, 0x20000uLL, 0x204u);
        if ( v19 )
        {
          v20 = HalpMmAllocCtxAlloc(v18, 0x2000LL);
          if ( v20 )
          {
            HalpFrameBufferBase = (__int64)v19 - 655360;
            x86BiosInitializeBiosEx(v21, (__int64)HalpIoMemoryBase, (__int64)v19 - 655360, v20);
            v22 = MmMapIoSpaceEx(0LL, 0x800uLL, 4u);
            if ( v22 )
            {
              v23 = x86BiosTranslateAddress(0, 0);
              memmove(v23, v22, 0x800uLL);
              MmUnmapIoSpace(v22, 0x800uLL);
              HalpVideoBiosPresent = 1;
              qword_140C019F8 = (__int64)HalpBiosDisplayReset;
              goto LABEL_25;
            }
          }
          MmUnmapIoSpace(v19, 0x20000uLL);
          HalpFrameBufferBase = 0LL;
        }
        if ( HalpIoMemoryBase )
        {
          MmUnmapLockedPages(HalpIoMemoryBase, v7);
          HalpIoMemoryBase = 0LL;
        }
      }
LABEL_25:
      ExFreePoolWithTag(v7, 0);
      return;
    }
    if ( (*(_BYTE *)(a2[30] + 2656LL) & 4) == 0 )
    {
      HalpIoMemoryBase = 0LL;
      HalpFrameBufferBase = 0LL;
      qword_140C019F8 = (__int64)HalpBiosDisplayReset;
      HalpVideoBiosPresent = 1;
      x86BiosInitializeBiosEx((__int64)v3, 0LL, 0LL, 0x20000LL);
      v28 = x86BiosTranslateAddress(0, 0);
      memmove(v28, 0LL, 0x800uLL);
    }
  }
}
