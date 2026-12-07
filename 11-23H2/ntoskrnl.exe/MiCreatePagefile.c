/*
 * XREFs of MiCreatePagefile
 * Callers:
 *     MiCreatePagingFile
 *     MiCreateSpecialPurposeMemoryPageFile
 *     MmStoreRegister
 * Callees:
 *     __security_check_cookie
 *     InitializeSListHead
 *     memset
 *     MiAllocateModWriterEntry
 *     MiAllocatePool
 *     MiCreatePageFileSpaceBitmaps
 *     MiDeletePagefile
 *     MiInitializePagefileBitmapsCache
 *     MiReservePageHash
 *     RtlClearBits
 *     RtlInitUnicodeString
 *     RtlSetAllBits
 */

_BYTE *__fastcall MiCreatePagefile(
        volatile signed __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        UNICODE_STRING *a6,
        int a7,
        char a8)
{
  unsigned int v11; // r15d
  __int64 v12; // r12
  _BYTE *Pool; // rax
  int v14; // ebp
  _BYTE *v15; // r14
  __int64 v16; // rsi
  UNICODE_STRING *v17; // rcx
  _WORD *v18; // rcx
  PVOID v19; // rax
  unsigned int v20; // esi
  volatile signed __int64 *v21; // rax
  __int64 v22; // rdi
  _QWORD *ModWriterEntry; // rax
  _QWORD *v24; // rbx
  int v25; // ecx
  int v26; // eax
  __int64 v27; // rax
  _QWORD *PageFileSpaceBitmaps; // rax
  _QWORD *v29; // rdi
  RTL_BITMAP *v30; // rdi
  PVOID v31; // rax
  __int64 v34; // [rsp+30h] [rbp-168h]
  _BYTE v35[288]; // [rsp+40h] [rbp-158h] BYREF

  memset(v35, 0, sizeof(v35));
  v11 = 2;
  v12 = (a8 & 2) != 0 ? 5 : 2;
  Pool = MiAllocatePool(64LL, 0x120uLL, 0x20206D4Du);
  v14 = 0;
  v15 = v35;
  if ( Pool )
  {
    v15 = Pool;
  }
  *((_QWORD *)v15 + 1) = a5;
  *(_QWORD *)v15 = a4;
  *((_QWORD *)v15 + 2) = a4;
  v16 = a4 - v12;
  *((_QWORD *)v15 + 3) = v16;
  *((_QWORD *)v15 + 6) = v16;
  *((_QWORD *)v15 + 7) = a2;
  *((_QWORD *)v15 + 28) = a3;
  *((_DWORD *)v15 + 31) = dword_140D1D1DC;
  *((_DWORD *)v15 + 34) = 4 * dword_140D1D1DC;
  *((_QWORD *)v15 + 31) = a1;
  InitializeSListHead((PSLIST_HEADER)v15 + 5);
  v17 = (UNICODE_STRING *)(v15 + 96);
  *((_QWORD *)v15 + 30) = 0LL;
  if ( a6 )
  {
    *v17 = *a6;
  }
  else
  {
    RtlInitUnicodeString(v17, 0LL);
  }
  v18 = v15 + 204;
  if ( a7 < 0 )
  {
    *v18 |= 0xB0u;
  }
  else if ( (a8 & 2) != 0 )
  {
    *v18 |= 0x60u;
  }
  else if ( (a8 & 4) != 0 )
  {
    *v18 |= 0x8A0u;
    *((_QWORD *)v15 + 32) = 0LL;
    *((_QWORD *)v15 + 33) = 0LL;
  }
  else
  {
    if ( (a7 & 0x40000000) != 0 )
    {
      *v18 |= 0x20u;
    }
    if ( (a7 & 0x2000000) != 0 )
    {
      *v18 |= 0x80u;
    }
  }
  if ( (a7 & 0x1000000) != 0 )
  {
    *v18 |= 0x400u;
  }
  if ( (a8 & 1) != 0 )
  {
    *v18 |= 0x200u;
  }
  if ( (a7 & 0x3C000000) != 0 )
  {
    *((_DWORD *)v15 + 50) = (a7 & 0x3C000000u) >> 26;
  }
  if ( v15 == v35 )
  {
    goto LABEL_45;
  }
  v34 = (unsigned int)dword_140D1D1DC;
  if ( a7 < 0 )
  {
    v11 = 1;
  }
  else if ( (a8 & 4) != 0 )
  {
    v11 = KeNumberProcessors_0;
    if ( !(_DWORD)KeNumberProcessors_0 )
    {
      goto LABEL_26;
    }
  }
  v19 = MiAllocatePool(64LL, 8LL * v11, 0x20206D4Du);
  *((_QWORD *)v15 + 8) = v19;
  if ( !v19 )
  {
    goto LABEL_45;
  }
  v20 = 0;
  if ( v11 )
  {
    v21 = a1;
    v22 = 0LL;
    do
    {
      ModWriterEntry = MiAllocateModWriterEntry(v21, v34, 0);
      v24 = ModWriterEntry;
      if ( !ModWriterEntry )
      {
        goto LABEL_45;
      }
      memset(ModWriterEntry, 0, 0x108uLL);
      v21 = a1;
      ++v20;
      v24[24] = a1;
      v24[18] = v15;
      *(_QWORD *)(v22 + *((_QWORD *)v15 + 8)) = v24;
      v22 += 8LL;
      ++*((_DWORD *)v15 + 18);
    }
    while ( v20 < v11 );
  }
LABEL_26:
  v25 = 0;
  v26 = 0;
  if ( (a8 & 4) == 0 )
  {
    LOBYTE(v25) = (a8 & 2) == 0;
    v26 = v25;
  }
  if ( v26 )
  {
    v27 = MiReservePageHash(*((_DWORD *)v15 + 2));
    if ( !v27 )
    {
      goto LABEL_45;
    }
    *((_QWORD *)v15 + 27) = v27;
  }
  PageFileSpaceBitmaps = MiCreatePageFileSpaceBitmaps(*((_DWORD *)v15 + 2));
  v29 = PageFileSpaceBitmaps;
  if ( PageFileSpaceBitmaps )
  {
    *((_QWORD *)v15 + 14) = PageFileSpaceBitmaps;
    RtlSetAllBits((PRTL_BITMAP)(PageFileSpaceBitmaps + 1));
    RtlClearBits((PRTL_BITMAP)(v29 + 1), v12, *(_DWORD *)v15 - v12);
    v30 = (RTL_BITMAP *)(v29 + 3);
    RtlSetAllBits(v30);
    if ( (a8 & 2) == 0 )
    {
      RtlClearBits(v30, v12, *(_DWORD *)v15 - v12);
    }
    *((_DWORD *)v15 + 30) = v12;
    if ( (a8 & 2) != 0 )
    {
      return v15;
    }
    v31 = MiAllocatePool(64LL, 0x7000uLL, 0x6342694Du);
    *((_QWORD *)v15 + 24) = v31;
    if ( v31 )
    {
      MiInitializePagefileBitmapsCache((__int64)v15);
      return v15;
    }
  }
LABEL_45:
  LOBYTE(v14) = v15 != v35;
  MiDeletePagefile(v15, v14);
  return 0LL;
}
