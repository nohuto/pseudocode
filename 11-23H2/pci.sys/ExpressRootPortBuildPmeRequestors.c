/*
 * XREFs of ExpressRootPortBuildPmeRequestors
 * Callers:
 *     ExpressRootPortPmeEventWorker
 *     RootPmeEventDispatcher
 * Callees:
 *     memset
 *     PciDecodeBusNumberOnSecondarySide
 */

__int64 __fastcall ExpressRootPortBuildPmeRequestors(__int64 a1, _QWORD *a2, __int64 a3, unsigned int *a4)
{
  unsigned __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  __int64 i; // rbp
  unsigned int v10; // ebx
  __int64 v11; // rsi
  unsigned int v12; // r14d
  unsigned int v13; // edx
  unsigned __int64 v14; // rdx
  bool v15; // al
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  unsigned __int64 v20; // [rsp+70h] [rbp+8h]

  memset(a2, 0, 0x400uLL);
  v6 = *(_QWORD *)(a1 + 2048);
  v7 = 0;
  v8 = 0;
  v20 = v6;
  while ( v6 < *(_QWORD *)(a1 + 2056) )
  {
    i = 0LL;
    v10 = *(unsigned __int16 *)(a1 + 2 * (v6 & 0x1F) + 1984);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    v11 = **(_QWORD **)(a1 + 8);
    if ( v11 )
    {
      v12 = v10 >> 8;
      do
      {
        if ( (unsigned __int8)*(_DWORD *)(v11 + 292) == v12 )
        {
          break;
        }
        v11 = PciDecodeBusNumberOnSecondarySide(v11, v12, 1) ? *(_QWORD *)(v11 + 120) : *(_QWORD *)(v11 + 112);
      }
      while ( v11 );
    }
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    if ( v11 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(v11 + 168), Executive, 0, 0, 0LL);
      for ( i = *(_QWORD *)(v11 + 152); i; i = *(_QWORD *)(i + 152) )
      {
        if ( (unsigned __int8)*(_DWORD *)(i + 28) == v10 >> 8 )
        {
          v13 = *(_DWORD *)(i + 32);
          if ( (((unsigned __int8)v13 ^ (unsigned __int8)(v10 >> 3)) & 0x1F) == 0
            && (((unsigned __int8)v10 ^ (unsigned __int8)(v13 >> 5)) & 7) == 0 )
          {
            break;
          }
        }
      }
      KeSetEvent((PRKEVENT)(v11 + 168), 0, 0);
      KeLeaveCriticalRegion();
      if ( i )
      {
        v14 = 0LL;
        v15 = _InterlockedCompareExchange((volatile signed __int32 *)(i + 1144), 2, 2) != 2;
        if ( !v8 )
        {
          goto LABEL_22;
        }
        v16 = a2 + 2;
        while ( *v16 != i )
        {
          ++v14;
          v16 += 4;
          if ( v14 >= v8 )
          {
            goto LABEL_22;
          }
        }
      }
    }
    v15 = 1;
LABEL_22:
    if ( v8 >= 0x20 )
    {
      v7 = -1073741671;
      break;
    }
    v17 = 4LL * v8;
    LOBYTE(a2[v17 + 3]) = v15;
    v18 = *(_QWORD **)(a1 + 8);
    a2[v17 + 1] = v11;
    a2[v17 + 2] = i;
    LOWORD(a2[v17]) = v10;
    ++v8;
    BYTE2(a2[v17]) = *v18 == v11;
    v6 = v20 + 1;
    v20 = v6;
  }
  *a4 = v8;
  return v7;
}
