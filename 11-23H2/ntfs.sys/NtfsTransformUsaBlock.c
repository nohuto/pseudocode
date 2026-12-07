/*
 * XREFs of NtfsTransformUsaBlock
 * Callers:
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 */

void __fastcall NtfsTransformUsaBlock(
        PMDL MemoryDescriptorList,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        unsigned int a6)
{
  int v8; // edx
  char v9; // r12
  unsigned int v10; // ecx
  int v12; // r14d
  _DWORD *v13; // rsi
  char *MappedSystemVa; // rbx
  __int64 v15; // r10
  unsigned __int16 *v16; // rbx
  ULONG v17; // esi
  int v18; // eax
  __int64 v19; // rcx
  __int16 v20; // ax
  char *v21; // r8
  __int16 v22; // r9
  _WORD *v23; // rdx
  __int16 *v24; // rax
  __int16 v25; // cx
  char *v26; // rax
  unsigned __int16 *v27; // rax
  __int64 v28; // [rsp+38h] [rbp-90h]
  _MDL v29; // [rsp+40h] [rbp-88h] BYREF

  v8 = a5;
  v9 = 0;
  v10 = a6;
  v12 = a5;
  v13 = *(_DWORD **)(a2 + 184);
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    v26 = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
    v10 = a6;
    v8 = a5;
    MappedSystemVa = v26;
  }
  v15 = (__int64)(v13 + 1366);
  v28 = (__int64)(v13 + 1366);
  if ( MappedSystemVa )
  {
    v16 = (unsigned __int16 *)&MappedSystemVa[v10];
  }
  else
  {
    v29.Next = 0LL;
    v29.StartVa = 0LL;
    *(_DWORD *)&v29.Size = 64;
    *(_QWORD *)&v29.ByteCount = 0x2000LL;
    v27 = (unsigned __int16 *)NtfsReservedMapBuffer((__int64)(v13 + 1366), MemoryDescriptorList, &v29, 0, v13[91]);
    v10 = a6;
    v15 = (__int64)(v13 + 1366);
    v16 = v27;
    v8 = a5;
    v9 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v17 = v13[90];
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    v17 = v13[1209];
  }
  else
  {
    v17 = *(_DWORD *)(a2 + 720);
  }
  if ( v9 )
  {
    NtfsReservedUnmapBuffer(v15, (__int64)&v29);
    v10 = a6;
    v9 = 0;
    v15 = v28;
    v16 = 0LL;
    v8 = a5;
  }
  do
  {
    if ( !v16 )
    {
      v16 = (unsigned __int16 *)NtfsReservedMapBuffer(v15, MemoryDescriptorList, &v29, v8 + v10 - v12, v17);
      v9 = 1;
    }
    memmove(a4, v16, v17);
    v18 = *(_DWORD *)v16;
    if ( *(_DWORD *)v16 != BaadSignature && v18 != HoleSignature && v18 != -1 )
    {
      v19 = v16[2];
      if ( (v19 & 1) == 0 && (unsigned __int16)(v19 - 8) <= 0x1F7u )
      {
        v20 = *(_WORD *)&a4[v19];
        v21 = &a4[v19];
        v22 = v17 >> 9;
        do
        {
          do
          {
            *(_WORD *)v21 = v20 + 1;
            ++*(unsigned __int16 *)((char *)v16 + v16[2]);
            v20 = *(_WORD *)v21;
          }
          while ( !*(_WORD *)v21 );
        }
        while ( v20 == -1 );
        v23 = v21 + 2;
        v24 = (__int16 *)(a4 + 510);
        do
        {
          v25 = *v24;
          v24 += 256;
          *v23++ = v25;
          *(v24 - 256) = *(_WORD *)v21;
          --v22;
        }
        while ( v22 );
      }
    }
    if ( v9 )
    {
      NtfsReservedUnmapBuffer(v28, (__int64)&v29);
      v16 = 0LL;
      v9 = 0;
    }
    else
    {
      v16 = (unsigned __int16 *)((char *)v16 + v17);
    }
    v10 = a6;
    a4 += v17;
    v8 = a5;
    v15 = v28;
    v12 -= v17;
  }
  while ( v12 );
}
