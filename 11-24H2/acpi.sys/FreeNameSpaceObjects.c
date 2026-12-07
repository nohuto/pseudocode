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
  __int64 v4; // rsi
  _BYTE *v5; // rbx
  KIRQL v6; // r15
  _BYTE *v7; // rdi
  _BYTE *v8; // rbp
  _QWORD *i; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 *j; // rcx
  __int64 v15; // rax
  DWORD v16; // edx
  LPVOID v17; // r8
  __int64 v18; // rcx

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
    for ( i = P; i; i = (_QWORD *)i[1] )
    {
      if ( v5 == (_BYTE *)i[3] )
      {
        if ( *i )
        {
          *(_QWORD *)(*i + 8LL) = i[1];
        }
        v10 = (_QWORD *)i[1];
        if ( v10 )
        {
          *v10 = *i;
        }
        if ( i == P )
        {
          P = (PVOID)i[1];
        }
        ExFreePoolWithTag(i, 0);
        break;
      }
    }
    if ( *((_WORD *)v5 + 33) == 10 )
    {
      v18 = *((_QWORD *)v5 + 12);
      if ( !*(_BYTE *)(v18 + 12) && (*(_BYTE *)(v18 + 13) & 1) != 0 )
      {
        MmUnmapIoSpace(*(PVOID *)v18, *(unsigned int *)(v18 + 8));
      }
    }
    if ( v7 )
    {
      v11 = *(_QWORD *)v5;
      if ( *(_BYTE **)(*(_QWORD *)v5 + 8LL) != v5 || (v12 = (_QWORD *)*((_QWORD *)v5 + 1), (_BYTE *)*v12 != v5) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
    }
    else if ( v5 == (_BYTE *)gpnsNameSpaceRoot )
    {
      gpnsNameSpaceRoot = 0LL;
    }
    v13 = *((_QWORD *)v5 + 6);
    if ( v13 )
    {
      for ( j = (__int64 *)(v13 + 24); ; j = (__int64 *)(v15 + 56) )
      {
        v15 = *j;
        if ( !*j )
        {
          break;
        }
        if ( (_BYTE *)v15 == v5 )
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
      HeapFree(v5, v16, v17);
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
