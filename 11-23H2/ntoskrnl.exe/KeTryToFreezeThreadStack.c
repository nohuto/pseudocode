/*
 * XREFs of KeTryToFreezeThreadStack
 * Callers:
 *     MiSwapStackPage
 * Callees:
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiIsKernelStackSwappable
 *     KiReleasePrcbLocksForIsolationUnit
 */

char __fastcall KeTryToFreezeThreadStack(__int64 a1, _QWORD *a2)
{
  char v4; // r15
  __int64 v5; // rsi
  volatile signed __int32 *v6; // rdi
  char v7; // al
  __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // r14
  __int64 v11; // r14
  __int64 v12; // rax
  char result; // al
  int v14; // [rsp+60h] [rbp+40h] BYREF
  int v15; // [rsp+70h] [rbp+50h] BYREF
  __int64 v16; // [rsp+78h] [rbp+58h] BYREF

  v16 = 0LL;
  if ( *(_UNKNOWN **)(a1 + 544) == &KiInitialProcess )
  {
    return 0;
  }
  v14 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v14);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v4 = *(_BYTE *)(a1 + 388);
      v5 = 0LL;
      v6 = 0LL;
      if ( v4 == 1 )
      {
        break;
      }
      switch ( *(_BYTE *)(a1 + 388) )
      {
        case 2:
LABEL_13:
          v8 = *(unsigned int *)(a1 + 536);
          if ( (int)v8 >= 0 )
          {
            v5 = KiProcessorBlock[v8];
            KiAcquirePrcbLocksForIsolationUnit(v5, 0, &v16);
            v9 = a1 == *(_QWORD *)(v5 + 8);
LABEL_30:
            if ( v9 )
            {
              goto LABEL_32;
            }
LABEL_31:
            KiReleasePrcbLocksForIsolationUnit(&v16);
          }
          break;
        case 3:
          v10 = *(unsigned int *)(a1 + 536);
          if ( (int)v10 >= 0 )
          {
            v5 = KiProcessorBlock[v10];
            KiAcquirePrcbLocksForIsolationUnit(v5, 0, &v16);
            if ( a1 == *(_QWORD *)(v5 + 16) )
            {
              goto LABEL_32;
            }
            if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v10 )
            {
              __fastfail(0x1Eu);
            }
            goto LABEL_31;
          }
          break;
        case 5:
          v7 = *(_BYTE *)(a1 + 112) & 7;
          if ( v7 == 1 || (unsigned __int8)(v7 - 3) <= 3u )
          {
            goto LABEL_32;
          }
          v4 = 2;
          goto LABEL_13;
        default:
          goto LABEL_32;
      }
    }
    v11 = *(unsigned int *)(a1 + 536);
    if ( (int)v11 >= 0 )
    {
      v5 = KiProcessorBlock[v11];
      KiAcquirePrcbLocksForIsolationUnit(v5, 0, &v16);
      if ( *(_BYTE *)(a1 + 388) != 1 )
      {
        goto LABEL_31;
      }
      v9 = *(_DWORD *)(a1 + 536) == (_DWORD)v11;
      goto LABEL_30;
    }
    v12 = (unsigned int)v11;
    LODWORD(v12) = v11 & 0x7FFFFFFF;
    v15 = 0;
    v6 = *(volatile signed __int32 **)(KiProcessorBlock[v12] + 34888);
    while ( _interlockedbittestandset64(v6, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v15);
      }
      while ( *(_QWORD *)v6 );
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v11 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)v6, 0LL);
  }
LABEL_32:
  switch ( v4 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
LABEL_40:
      if ( v5 )
      {
        KiReleasePrcbLocksForIsolationUnit(&v16);
      }
      if ( v6 )
      {
        _InterlockedAnd64((volatile signed __int64 *)v6, 0LL);
      }
      *(_QWORD *)(a1 + 64) = 0LL;
      return 0;
    case 5:
      if ( (unsigned int)KiIsKernelStackSwappable(a1) && !*(_BYTE *)(a1 + 113) )
      {
        break;
      }
      goto LABEL_40;
    case 7:
    case 9:
      goto LABEL_40;
  }
  result = 1;
  *a2 = v16;
  return result;
}
