/*
 * XREFs of IppFindNextHopAndSourceAtDpc @ 0x1C003D0B8
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C003D200 (IppValidatePathUnderLock.c)
 *     IppFindNextHopAndSource @ 0x1C0175A2C (IppFindNextHopAndSource.c)
 * Callees:
 *     IppFindNextHopAtDpcHelper @ 0x1C003A094 (IppFindNextHopAtDpcHelper.c)
 *     IppFindSourceAtDpcHelper @ 0x1C003D5CC (IppFindSourceAtDpcHelper.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppFindNextHopAndSourceAtDpc(
        _QWORD *a1,
        __int64 a2,
        char *a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6,
        __int64 *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  char v9; // r13
  int NextHopAtDpcHelper; // esi
  _DWORD *v12; // rdi
  __int64 SourceAtDpcHelper; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  int v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-40h]
  char v19[4]; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  _DWORD *v22; // [rsp+60h] [rbp-10h] BYREF
  _QWORD *v23; // [rsp+B0h] [rbp+40h]
  __int64 v24; // [rsp+B8h] [rbp+48h]
  char *v25; // [rsp+C0h] [rbp+50h]

  v25 = a3;
  v24 = a2;
  v23 = a1;
  v22 = 0LL;
  v9 = 0;
  v20 = 0;
  v21 = 0LL;
  while ( 1 )
  {
    LOBYTE(v17) = v9 == 0;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(a1, a2, a3, a4, a5, v17, v18, &v22, &v21, &v20);
    v12 = v22;
    if ( NextHopAtDpcHelper < 0 )
      goto LABEL_12;
    v19[0] = 0;
    SourceAtDpcHelper = IppFindSourceAtDpcHelper((_DWORD)v25, (_DWORD)v22, v24, a5, (__int64)&v20, (__int64)v19);
    v9 = v19[0];
    v14 = SourceAtDpcHelper;
    if ( !v19[0] )
      break;
    if ( *v12 == 1634496585 )
    {
      IppDereferenceLocalAddress(v12);
    }
    else if ( *v12 == 1701736521 )
    {
      IppDereferenceNeighbor(v12);
    }
    if ( v21 )
    {
      IppDereferenceRoute(v21);
      v21 = 0LL;
    }
    v20 = 0;
    a3 = v25;
    a2 = v24;
    a1 = v23;
  }
  if ( !SourceAtDpcHelper )
  {
    NextHopAtDpcHelper = -1073741251;
LABEL_12:
    v15 = v21;
    goto LABEL_8;
  }
  v15 = v21;
  if ( a8 )
  {
    *a8 = v21;
  }
  else if ( v21 )
  {
    IppDereferenceRoute(v21);
    v15 = 0LL;
  }
  *a7 = v14;
  NextHopAtDpcHelper = 0;
  *a6 = v12;
LABEL_8:
  if ( a9 )
    *a9 = v20;
  if ( NextHopAtDpcHelper < 0 )
  {
    *a7 = 0LL;
    *a6 = 0LL;
    if ( a8 )
      *a8 = 0LL;
    if ( v15 )
      IppDereferenceRoute(v15);
    if ( v12 )
    {
      if ( *v12 == 1634496585 )
      {
        IppDereferenceLocalAddress(v12);
      }
      else if ( *v12 == 1701736521 )
      {
        IppDereferenceNeighbor(v12);
      }
    }
  }
  return (unsigned int)NextHopAtDpcHelper;
}
