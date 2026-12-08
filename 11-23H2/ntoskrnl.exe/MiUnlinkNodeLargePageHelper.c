/*
 * XREFs of MiUnlinkNodeLargePageHelper
 * Callers:
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiGetFreeLargePage
 *     MiLargePagePromote
 *     MiTryUnlinkNodeLargePages
 * Callees:
 *     KeSetEvent
 *     MiArePageContentsZero
 *     MiIncreaseAvailablePages
 *     MiObtainFreePages
 *     MiPageListCollision
 *     MiSetOriginalPtePfnFromFreeList
 *     MiUpdateAvailableEvents
 *     MiUpdatePageFileHighInPte
 *     MiWakeLargePageRebuild
 */

__int64 __fastcall MiUnlinkNodeLargePageHelper(_QWORD *a1, __int64 a2, unsigned int a3, unsigned int a4, char a5)
{
  unsigned int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // r15
  __int64 v10; // r13
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  unsigned __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v30; // rax
  int v31; // ecx
  unsigned __int64 v32; // r10
  unsigned __int64 v33; // rdx
  volatile signed __int32 *v34; // r9
  unsigned int v35; // eax
  unsigned __int64 v36; // rcx
  __int64 v37; // [rsp+60h] [rbp+8h]

  v7 = a3;
  v8 = a3;
  v37 = a3;
  v9 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
  v10 = 0x2944FF5AEC02945LL * (((__int64)a1 - *(_QWORD *)(v9 + 16)) >> 6);
  v11 = MiLargePageSizes[a3];
  if ( v11 == 1 )
  {
    v14 = _InterlockedDecrement64((volatile signed __int64 *)(v9 + 17216));
    if ( v14 == *(_QWORD *)(v9 + 16152) || v14 == *(_QWORD *)(v9 + 16160) )
    {
      MiUpdateAvailableEvents((_QWORD *)v9);
      v8 = v37;
      v7 = a3;
    }
    v12 = v14 + 1;
  }
  else
  {
    v12 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 17216), -(__int64)v11);
    v13 = *(_QWORD *)(v9 + 16160);
    v14 = v12 - v11;
    if ( v12 - v11 <= v13 && v12 > v13 || (v15 = *(_QWORD *)(v9 + 16152), v14 <= v15) && v12 > v15 )
    {
      MiUpdateAvailableEvents((_QWORD *)v9);
      v8 = v37;
      v7 = a3;
    }
  }
  if ( v14 <= 0x420 )
  {
    v30 = *(_QWORD *)(v9 + 16920);
    if ( !v30 || !*(_BYTE *)(v30 + 52) )
    {
      MiObtainFreePages(v9);
      v8 = v37;
      v7 = a3;
    }
    if ( v14 < 0xA0 && v12 >= 0xA0 && *(_DWORD *)(v9 + 1192) )
    {
      KeSetEvent((PRKEVENT)(v9 + 1048), 0, 0);
      v8 = v37;
      v7 = a3;
    }
  }
  if ( v14 < 0x9F )
  {
    v31 = *((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3);
    if ( (v31 & 0xC) == 8 )
    {
      v16 = 1;
    }
    else if ( v14 < 0x20 && (unsigned __int16 *)v9 == MiSystemPartition )
    {
      v16 = 0;
    }
    else if ( (v31 & 2) != 0 && v14 >= 0x21 )
    {
      v16 = 1;
    }
    else
    {
      v16 = (*(unsigned __int8 *)(v9 + 4) >> 4) & 1;
    }
  }
  else
  {
    v16 = 1;
  }
  if ( (a5 & 0x40) == 0 && !v16 )
  {
    MiIncreaseAvailablePages(v9, v11);
    return 0LL;
  }
  v17 = *(_QWORD *)a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || (v18 = *(_QWORD **)(a2 + 8), *v18 != a2) )
  {
    __fastfail(3u);
  }
  *v18 = v17;
  *(_QWORD *)(v17 + 8) = v18;
  if ( (*(_BYTE *)(a2 + 34) & 8) != 0 )
  {
    MiPageListCollision(a2, 1, 0);
    MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(a2 + 16));
    v8 = v37;
    v7 = a3;
  }
  v19 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  v20 = *(_BYTE *)(a2 + 34) & 7;
  --a1[134 * v8 + v20];
  v21 = v20 + (v19 < 0x100000 ? 2 : 0) + 134 * v8;
  --a1[v21 + 2];
  v22 = *(_QWORD *)(qword_140C67488
                  + 8 * ((*(_QWORD *)(16 * ((a2 + 0x220000000000LL) >> 4) - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  if ( *(_BYTE *)(v22 + 15782) )
  {
    if ( v7 == 2 )
    {
      _InterlockedExchangeAdd8((volatile signed __int8 *)(*(_QWORD *)(v22 + 16048) + (v19 >> 9)), 0xFFu);
    }
    else if ( v7 == 1 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)(v22 + 16072) + 2 * (v19 >> 18)));
    }
  }
  v23 = 134 * v8
      + ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) >> 6)
      + 4 * (a4 + 4 * (v20 + (v19 < 0x100000 ? 2 : 0)));
  if ( MiLargePageSizes[v8] == 16 )
  {
    v24 = v19 >> 4;
  }
  else
  {
    v24 = v19 / MiLargePageSizes[v8];
  }
  v25 = (unsigned int)dword_140C65C40[v8];
  if ( v25 == 16 )
  {
    LODWORD(v24) = v24 & 0xF;
  }
  else
  {
    v24 %= v25;
  }
  --*(_QWORD *)(a1[v23 + 70] + 24LL * (unsigned int)v24 + 16);
  --a1[v23 + 6];
  v26 = 2560LL;
  if ( (_DWORD)v20 )
  {
    v26 = 2688LL;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + v9), -(__int64)v11);
  if ( dword_140C67F0C == 1 )
  {
    v32 = v19 & 0x1F;
    v33 = v11;
    v34 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140C67F60 + 1) + 4 * (v19 >> 5));
    if ( v32 + v11 > 0x20 )
    {
      if ( (v19 & 0x1F) != 0 )
      {
        _InterlockedOr(v34, ((1 << (32 - (v19 & 0x1F))) - 1) << v32);
        v33 = v11 - (32 - (unsigned int)(v19 & 0x1F));
        ++v34;
      }
      if ( v33 >= 0x20 )
      {
        v36 = v33 >> 5;
        v33 += -32LL * (v33 >> 5);
        do
        {
          *v34++ = -1;
          --v36;
        }
        while ( v36 );
      }
      if ( !v33 )
      {
        goto LABEL_23;
      }
      v35 = (1 << v33) - 1;
    }
    else
    {
      if ( v11 == 32 )
      {
        *v34 = -1;
        goto LABEL_23;
      }
      v35 = ((1 << v11) - 1) << v32;
    }
    _InterlockedOr(v34, v35);
  }
LABEL_23:
  if ( !(_DWORD)v20 )
  {
    if ( *(_BYTE *)(v9 + 15781) )
    {
      LODWORD(v20) = 1;
    }
    else if ( (MiFlags & 0x80u) != 0LL && (++dword_140C68020 & MmPageValidationFrequency) == 0 )
    {
      MiArePageContentsZero(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4), v11);
    }
  }
  v27 = ZeroPte;
  *(_BYTE *)(a2 + 34) = *(_BYTE *)(a2 + 34) & 0xF8 | 5;
  if ( (_DWORD)v20 == 1 )
  {
    if ( ZeroPte )
    {
      v27 = ZeroPte & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else
    {
      v27 = 128LL;
      if ( qword_140C65C00 )
      {
        v27 = 144LL;
        if ( (qword_140C65C00 & 0x80u) == 0LL )
        {
          v27 = qword_140C65C00 | 0x80;
        }
      }
    }
  }
  v28 = *(_QWORD *)(a2 + 16);
  if ( qword_140C65C00 && (v28 & 0x10) == 0 )
  {
    v28 &= ~qword_140C65C00;
  }
  *(_QWORD *)(a2 + 16) = v27;
  if ( HIDWORD(v28) == 4294967293 )
  {
    *(_QWORD *)(a2 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(a2 + 16), 4294967293LL);
  }
  if ( v11 == 16
    && (unsigned __int64)(16 * (a1[268] + a1[269] + 32LL * (a1[134] + a1[135] + ((*a1 + a1[1]) << 9)))) <= 0x200
    && (MiFlags & 0x30) != 0 )
  {
    MiWakeLargePageRebuild(v9, v10, 0);
  }
  return 1LL;
}
