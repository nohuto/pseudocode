/*
 * XREFs of PiDmObjectManagerPopulate
 * Callers:
 *     PiDmInit
 * Callees:
 *     _PnpGetObjectList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDmObjectCreate
 *     PiDmObjectRelease
 *     RtlDeleteElementGenericTableAvl
 *     RtlEnumerateGenericTableAvl
 *     RtlInsertElementGenericTableAvl
 */

__int64 __fastcall PiDmObjectManagerPopulate(__int64 a1)
{
  PVOID Pool2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int ObjectList; // eax
  int v7; // ebx
  const wchar_t *i; // rsi
  __int64 v9; // rax
  char **v11; // rax
  char **v12; // rdi
  unsigned int v13; // [rsp+78h] [rbp+10h] BYREF
  char *Buffer; // [rsp+88h] [rbp+20h] BYREF

  v13 = 0x40000;
  Pool2 = 0LL;
  Buffer = 0LL;
  do
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'ZpnP');
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v13, 'ZpnP');
    if ( !Pool2 )
    {
      v7 = -1073741670;
LABEL_20:
      while ( 1 )
      {
        v11 = (char **)RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 104), 1u);
        v12 = v11;
        if ( !v11 )
        {
          break;
        }
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 104), v11);
        PiDmObjectRelease(*v12);
      }
      return (unsigned int)v7;
    }
    ObjectList = PnpGetObjectList(v3, *(_DWORD *)(a1 + 208), v4, v5, (__int64)Pool2, v13, (__int64)&v13, 0x10000);
  }
  while ( ObjectList == -1073741789 );
  v7 = ObjectList;
  if ( ObjectList >= 0 )
  {
    if ( v13 )
    {
      for ( i = (const wchar_t *)Pool2; *i; i += v9 + 1 )
      {
        v7 = PiDmObjectCreate(*(_DWORD *)(a1 + 208), i, &Buffer);
        if ( v7 < 0 )
        {
          break;
        }
        *((_DWORD *)Buffer + 8) |= 1u;
        *((_DWORD *)Buffer + 3) = 1;
        if ( !RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 104), &Buffer, 8u, 0LL) )
        {
          PiDmObjectRelease(Buffer);
          v7 = -1073741670;
          break;
        }
        v9 = -1LL;
        do
        {
          ++v9;
        }
        while ( i[v9] );
      }
    }
  }
  ExFreePoolWithTag(Pool2, 'ZpnP');
  if ( v7 < 0 )
  {
    goto LABEL_20;
  }
  return (unsigned int)v7;
}
