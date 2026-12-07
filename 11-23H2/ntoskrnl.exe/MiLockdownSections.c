/*
 * XREFs of MiLockdownSections
 * Callers:
 *     MiConstructLoaderEntry
 *     MiInitializeLoadedModuleList
 * Callees:
 *     MiGetSystemRegionType
 *     MiLockLoaderEntry
 *     MiUnlockLoaderEntry
 *     RtlImageNtHeader
 *     RtlSetBits
 */

void __fastcall MiLockdownSections(__int64 a1)
{
  void *v1; // r15
  __int64 v2; // rsi
  int v3; // ebx
  int v4; // edi
  PIMAGE_NT_HEADERS v5; // rbx
  __int64 v6; // r14
  int NumberOfSections; // ebp
  RTL_BITMAP *v8; // r12
  _DWORD *v9; // rbx
  BOOL v10; // eax
  int v11; // edx
  unsigned int v12; // ecx

  v1 = *(void **)(a1 + 48);
  v2 = a1 + 160;
  v3 = 0;
  if ( (MiFlags & 0x8000) != 0 && (!*(_QWORD *)(a1 + 112) || (*(_DWORD *)(a1 + 196) & 2) != 0) )
  {
    v3 = 2;
  }
  v4 = v3 | 1;
  if ( (unsigned int)MiGetSystemRegionType(*(_QWORD *)(a1 + 48)) == 1 )
  {
    v4 = v3;
  }
  if ( v4 )
  {
    v5 = RtlImageNtHeader(v1);
    v6 = v5->FileHeader.SizeOfOptionalHeader + 60LL;
    MiLockLoaderEntry(v2, 0);
    NumberOfSections = v5->FileHeader.NumberOfSections;
    v8 = *(RTL_BITMAP **)(v2 + 112);
    if ( v5->FileHeader.NumberOfSections )
    {
      v9 = (unsigned int *)((char *)&v5->Signature + v6);
      do
      {
        v10 = 0;
        if ( *(v9 - 9) == 1987011374 )
        {
          v10 = *((_WORD *)v9 - 16) == 29285;
        }
        v11 = v10 | 2;
        if ( (*v9 & 0x20000000) == 0 )
        {
          v11 = v10;
        }
        if ( (v11 & v4) != 0 )
        {
          v12 = *(v9 - 5);
          if ( v12 < *(v9 - 7) )
          {
            v12 = *(v9 - 7);
          }
          RtlSetBits(
            v8,
            *(v9 - 6) >> 12,
            ((((unsigned __int64)v1 + *(v9 - 6) + v12 + 4095) & 0xFFFFFFFFFFFFF000uLL)
           - ((unsigned __int64)v1
            + (unsigned int)*(v9 - 6))) >> 12);
        }
        --NumberOfSections;
        v9 += 10;
      }
      while ( NumberOfSections > 0 );
    }
    MiUnlockLoaderEntry(v2, 0);
  }
}
