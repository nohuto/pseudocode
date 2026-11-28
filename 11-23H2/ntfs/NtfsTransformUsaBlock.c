/*
 * XREFs of NtfsTransformUsaBlock @ 0x1C00255A0
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0018FC0 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtfsReservedMapBuffer @ 0x1C0052518 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C00525A8 (NtfsReservedUnmapBuffer.c)
 */

__int64 __fastcall NtfsTransformUsaBlock(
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
  _DWORD *v15; // r10
  unsigned __int16 *v16; // rbx
  unsigned int v17; // esi
  __int64 result; // rax
  __int64 v19; // rcx
  __int16 v20; // ax
  char *v21; // r8
  __int16 v22; // r9
  _WORD *v23; // rdx
  __int16 v24; // cx
  char *v25; // rax
  __int64 v26; // rax
  _DWORD *v27; // [rsp+38h] [rbp-90h]
  __int64 v28; // [rsp+40h] [rbp-88h] BYREF
  int v29; // [rsp+48h] [rbp-80h]
  __int64 v30; // [rsp+60h] [rbp-68h]
  __int64 v31; // [rsp+68h] [rbp-60h]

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
    v25 = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
    v10 = a6;
    v8 = a5;
    MappedSystemVa = v25;
  }
  v15 = v13 + 1366;
  v27 = v13 + 1366;
  if ( MappedSystemVa )
  {
    v16 = (unsigned __int16 *)&MappedSystemVa[v10];
  }
  else
  {
    v28 = 0LL;
    v30 = 0LL;
    v29 = 64;
    v31 = 0x2000LL;
    v26 = NtfsReservedMapBuffer(v13 + 1366, MemoryDescriptorList, &v28, 0LL, v13[91]);
    v10 = a6;
    v15 = v13 + 1366;
    v16 = (unsigned __int16 *)v26;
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
    NtfsReservedUnmapBuffer(v15, &v28);
    v10 = a6;
    v9 = 0;
    v15 = v27;
    v16 = 0LL;
    v8 = a5;
  }
  do
  {
    if ( !v16 )
    {
      v16 = (unsigned __int16 *)NtfsReservedMapBuffer(v15, MemoryDescriptorList, &v28, v8 + v10 - v12, v17);
      v9 = 1;
    }
    memmove(a4, v16, v17);
    result = *(unsigned int *)v16;
    if ( (_DWORD)result != BaadSignature && (_DWORD)result != HoleSignature && (_DWORD)result != -1 )
    {
      v19 = v16[2];
      if ( (v19 & 1) == 0 )
      {
        result = (unsigned int)(v19 - 8);
        if ( (unsigned __int16)(v19 - 8) <= 0x1F7u )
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
          result = (__int64)(a4 + 510);
          do
          {
            v24 = *(_WORD *)result;
            result += 512LL;
            *v23++ = v24;
            *(_WORD *)(result - 512) = *(_WORD *)v21;
            --v22;
          }
          while ( v22 );
        }
      }
    }
    if ( v9 )
    {
      result = NtfsReservedUnmapBuffer(v27, &v28);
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
    v15 = v27;
    v12 -= v17;
  }
  while ( v12 );
  return result;
}
