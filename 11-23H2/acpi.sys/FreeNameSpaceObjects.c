/*
 * XREFs of FreeNameSpaceObjects
 * Callers:
 *     CreateNativeNameSpaceObject
 *     DereferenceObjectEx
 *     FreeOwnedObjects
 *     Simulator_RemoveNode
 * Callees:
 *     DereferenceObjectEx
 *     FreeDataBuffs
 *     HeapFree
 */

void __fastcall FreeNameSpaceObjects(_QWORD *hHeap)
{
  KIRQL v2; // al
  void *v3; // r8
  __int64 v4; // rbp
  _BYTE *v5; // rbx
  KIRQL v6; // r15
  _BYTE *v7; // rsi
  _BYTE *v8; // rdi
  _QWORD *i; // rcx
  _QWORD **v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 *j; // rcx
  __int64 v16; // rax
  DWORD v17; // edx
  LPVOID v18; // r8

  v2 = ExAcquireSpinLockExclusive(&ACPINamespaceLock);
  v4 = hHeap[2];
  v5 = hHeap;
  v6 = v2;
  do
  {
LABEL_2:
    while ( *((_BYTE **)v5 + 3) != v5 + 24 )
    {
      v5 = (_BYTE *)*((_QWORD *)v5 + 3);
    }
    v7 = (_BYTE *)*((_QWORD *)v5 + 2);
    if ( !v7 || (v8 = *(_BYTE **)v5, *(_BYTE **)v5 == v7 + 24) )
    {
      v8 = 0LL;
    }
    for ( i = (_QWORD *)qword_1C006F860; i; i = *v10 )
    {
      v10 = (_QWORD **)(i + 1);
      if ( v5 == (_BYTE *)i[3] )
      {
        if ( *i )
        {
          *(_QWORD *)(*i + 8LL) = *v10;
        }
        if ( *v10 )
        {
          **v10 = *i;
        }
        if ( i == (_QWORD *)qword_1C006F860 )
        {
          qword_1C006F860 = (__int64)*v10;
        }
        ExFreePoolWithTag(i, 0);
        break;
      }
    }
    if ( *((_WORD *)v5 + 33) == 10 )
    {
      v11 = *((_QWORD *)v5 + 12);
      if ( !*(_BYTE *)(v11 + 12) && (*(_BYTE *)(v11 + 13) & 1) != 0 )
      {
        MmUnmapIoSpace(*(PVOID *)v11, *(unsigned int *)(v11 + 8));
      }
    }
    if ( v7 )
    {
      v12 = *(_QWORD *)v5;
      if ( *(_BYTE **)(*(_QWORD *)v5 + 8LL) != v5 || (v13 = (_QWORD *)*((_QWORD *)v5 + 1), (_BYTE *)*v13 != v5) )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
    }
    else if ( v5 == (_BYTE *)gpnsNameSpaceRoot )
    {
      gpnsNameSpaceRoot = 0LL;
    }
    v14 = *((_QWORD *)v5 + 6);
    if ( v14 )
    {
      for ( j = (__int64 *)(v14 + 24); ; j = (__int64 *)(v16 + 56) )
      {
        v16 = *j;
        if ( !*j )
        {
          break;
        }
        if ( (_BYTE *)v16 == v5 )
        {
          *j = *((_QWORD *)v5 + 7);
          break;
        }
      }
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)v5 + 6) + 32LL));
    }
    if ( (v5[64] & 0x40) == 0 )
    {
      FreeDataBuffs((__int64)(v5 + 64), 1LL, v3);
      HeapFree(v5, v17, v18);
    }
    if ( v5 == (_BYTE *)hHeap )
    {
      break;
    }
    if ( v8 )
    {
      v5 = v8;
      goto LABEL_2;
    }
    v5 = v7;
  }
  while ( v7 );
  ExReleaseSpinLockExclusive(&ACPINamespaceLock, v6);
  if ( v4 )
  {
    DereferenceObjectEx(v4, "Child Object");
  }
}
