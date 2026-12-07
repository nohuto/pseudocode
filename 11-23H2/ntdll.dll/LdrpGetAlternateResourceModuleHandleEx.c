/*
 * XREFs of LdrpGetAlternateResourceModuleHandleEx
 * Callers:
 *     LdrpAccessResourceData
 * Callees:
 *     LdrpGetMappingFromCacheEntry
 *     RtlAcquireSRWLockShared
 *     RtlImageNtHeader
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpGetAlternateResourceModuleHandleEx(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  int i; // ecx
  __int64 v9; // rdx
  signed int j; // edi
  PIMAGE_NT_HEADERS v11; // rax
  __int64 SizeOfImage; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v14[0] = 0LL;
  SizeOfImage = 0LL;
  RtlAcquireSRWLockShared(&MuiCacheSWRLock);
  *a4 = 0LL;
  v7 = AlternateResourceModuleCount;
  for ( i = AlternateResourceModuleCount - 1; i >= 0; --i )
  {
    v9 = (__int64)i << 6;
    if ( *(_QWORD *)((char *)AlternateResourceModules + v9 + 8) == a1 )
    {
      if ( v14[0] )
      {
        for ( j = v7; j >= 0; --j )
        {
          if ( *((_QWORD *)AlternateResourceModules + 8 * (__int64)j + 1) == a1
            && LdrpGetMappingFromCacheEntry(j, a3, v14, &SizeOfImage) )
          {
            v7 = j;
            goto LABEL_13;
          }
        }
        v7 = AlternateResourceModuleCount;
        break;
      }
      v14[0] = *(_QWORD *)((char *)AlternateResourceModules + v9 + 32);
      SizeOfImage = *(_QWORD *)((char *)AlternateResourceModules + v9 + 48);
      v7 = i;
    }
  }
LABEL_13:
  if ( v7 == AlternateResourceModuleCount )
  {
    v14[0] = 0LL;
  }
  else
  {
    if ( !SizeOfImage )
    {
      v11 = RtlImageNtHeader((PVOID)(v14[0] & 0xFFFFFFFFFFFFFFFCuLL));
      if ( v11 )
      {
        if ( v11->OptionalHeader.Magic == 267 || v11->OptionalHeader.Magic == 523 )
        {
          SizeOfImage = v11->OptionalHeader.SizeOfImage;
        }
        else
        {
          SizeOfImage = 0LL;
        }
      }
    }
    *a4 = SizeOfImage;
  }
  RtlReleaseSRWLockShared(&MuiCacheSWRLock);
  return v14[0];
}
