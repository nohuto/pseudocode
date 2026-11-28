/*
 * XREFs of NtfsRestoreMdl @ 0x1C00525CC
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0050688 (NtfsFixDataError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRestoreMdl(__int64 a1, struct _MDL *a2, unsigned int a3)
{
  __int64 v3; // rsi
  PVOID *p_MappedSystemVa; // rdi
  unsigned int v7; // r9d
  unsigned int ByteOffset; // edx
  __int64 v9; // rcx
  ULONG ByteCount; // eax
  __int16 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r10
  unsigned int v14; // r11d
  unsigned int v15; // r14d
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx

  v3 = a3;
  _InterlockedAdd(&NtfsTrackRestoreMdl, 1u);
  p_MappedSystemVa = &a2->MappedSystemVa;
  if ( (*(_DWORD *)(a1 + 4) & 0x4000) == 0 && (a2->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(*p_MappedSystemVa, a2);
    _InterlockedAdd(&NtfsTrackMdlFlagsChanged, 1u);
  }
  *(_DWORD *)(a1 + 4) &= ~0x4000u;
  v7 = 0;
  ByteOffset = a2->ByteOffset;
  if ( ByteOffset )
  {
    v9 = ByteOffset;
    ByteCount = a2->ByteCount;
    v11 = a2->MdlFlags & 1;
    if ( (unsigned int)v3 <= ByteOffset )
    {
      a2->ByteCount = v3 + ByteCount;
      a2->ByteOffset = ByteOffset - v3;
      if ( v11 )
        *p_MappedSystemVa = (char *)*p_MappedSystemVa - v3;
      goto LABEL_20;
    }
    a2->ByteOffset = 0;
    LODWORD(v3) = v3 - ByteOffset;
    a2->ByteCount = ByteOffset + ByteCount;
    ByteOffset = 0;
    if ( v11 )
      *p_MappedSystemVa = (char *)*p_MappedSystemVa - v9;
  }
  if ( (_DWORD)v3 )
  {
    a2->ByteCount += v3;
    ByteOffset = -(int)v3 & 0xFFF;
    a2->ByteOffset = ByteOffset;
    v12 = (unsigned __int64)((ByteOffset + (unsigned int)v3) >> 12) << 12;
    a2->StartVa = (char *)a2->StartVa - v12;
    v7 = (ByteOffset + (unsigned int)v3) >> 12;
    if ( (a2->MdlFlags & 1) != 0 )
      *p_MappedSystemVa = (char *)*p_MappedSystemVa + ByteOffset - v12;
  }
  v13 = (((ByteOffset + LODWORD(a2->StartVa)) & 0xFFFLL) + (unsigned __int64)a2->ByteCount + 4095) >> 12;
  if ( v7 )
  {
    v14 = v13 - v7;
    v15 = 0;
    if ( v13 != 1 )
    {
      v16 = 0LL;
      do
      {
        v17 = v13 - v14;
        v18 = v16;
        if ( v16 < v17 )
        {
          v19 = v14 % v13;
          do
          {
            v20 = *((_QWORD *)&a2[1].Next + v16);
            v21 = v19 + v16;
            ++v15;
            *((_QWORD *)&a2[1].Next + v16) = *((_QWORD *)&a2[1].Next + v19 + v16);
            v16 = v15;
            *((_QWORD *)&a2[1].Next + v21) = v20;
          }
          while ( v15 < v17 );
        }
        v22 = (v13 - v18) % v14;
        if ( !v22 )
          break;
        v14 -= v22;
        v16 = v15;
      }
      while ( v15 < v13 - 1 );
    }
  }
LABEL_20:
  **(_DWORD **)(a1 + 200) &= ~0x8000u;
  return 0LL;
}
