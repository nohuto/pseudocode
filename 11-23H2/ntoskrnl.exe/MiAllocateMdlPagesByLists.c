/*
 * XREFs of MiAllocateMdlPagesByLists
 * Callers:
 *     MiFindPagesForMdl
 * Callees:
 *     KeBugCheckEx
 *     MiAsyncSlabReplenish
 *     MiGetPage
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiPageToChannel
 *     MiReleaseFreshPage
 *     MiReplenishSlabAllocator
 */

__int64 __fastcall MiAllocateMdlPagesByLists(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        int a7)
{
  unsigned __int64 v8; // r15
  __int64 v9; // rsi
  signed __int32 v11; // eax
  int v12; // r14d
  __int64 v13; // r11
  __int64 v14; // rax
  unsigned __int64 v15; // r12
  unsigned int v16; // r14d
  unsigned __int64 v17; // r13
  unsigned __int64 *v18; // r12
  int v19; // ecx
  int v20; // ebx
  unsigned __int64 SlabPage; // rsi
  int v22; // edi
  ULONG_PTR v23; // r8
  int v24; // ecx
  char *v25; // r9
  unsigned __int64 v26; // r10
  int v27; // ecx
  char *v28; // r9
  int v29; // edi
  int v30; // edx
  int v31; // edx
  int v32; // edx
  int v33; // eax
  int v34; // edx
  int v35; // eax
  int v36; // r12d
  _QWORD *v37; // rdi
  volatile signed __int64 *v38; // rcx
  char v40; // r8
  __int64 v41; // r14
  unsigned int v42; // edi
  _QWORD *v43; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int64 v44; // [rsp+38h] [rbp-80h]
  __int64 v45; // [rsp+40h] [rbp-78h]
  unsigned __int64 v46; // [rsp+48h] [rbp-70h]
  unsigned __int64 *v47; // [rsp+50h] [rbp-68h]
  unsigned __int64 v48; // [rsp+58h] [rbp-60h]
  __int64 v49; // [rsp+60h] [rbp-58h]
  LIST_ENTRY v50; // [rsp+68h] [rbp-50h] BYREF
  int v54; // [rsp+D8h] [rbp+20h]
  int v55; // [rsp+F0h] [rbp+38h]

  v54 = 0;
  v8 = 0LL;
  v9 = a1;
  v48 = 0LL;
  v50 = 0LL;
  MiInitializePageColorBase(0LL, a7 + 1, &v50);
  v11 = _InterlockedExchangeAdd((volatile signed __int32 *)v50.Flink, 1u);
  v12 = v11 & (__int64)v50.Blink;
  v14 = *(unsigned int *)(v13 + 588);
  v15 = ((unsigned __int64)*(unsigned int *)(a2 + 40) >> 12) + 6;
  v16 = HIDWORD(v50.Blink) | v12;
  v17 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v18 = (unsigned __int64 *)(a2 + 8 * v15);
  v19 = 8;
  v49 = KiProcessorBlock[v14];
  LODWORD(v14) = *(_DWORD *)(a4 + 84);
  v55 = 8;
  v47 = v18;
  v44 = 0LL;
  v20 = 3;
  if ( (v14 & 2) == 0 )
  {
    v20 = 11;
  }
  while ( 2 )
  {
    if ( (v20 & 2) != 0 )
    {
      v20 &= ~2u;
      v54 = 0;
      v19 = 2 * ((a3 & 1) == 0) + 8;
      v55 = v19;
    }
    v20 &= ~4u;
    if ( (v20 & 8) != 0 )
    {
      v43 = 0LL;
      SlabPage = MiGetSlabPage(v9, 6u, v16, 5, (__int64 *)&v43, 0);
      if ( SlabPage == -1LL )
      {
        v36 = v54;
        do
        {
          v37 = v43;
          if ( !v43 || v36 )
          {
            break;
          }
          if ( !(unsigned int)MiReplenishSlabAllocator(v43, 1uLL, 64) )
          {
            v40 = 0;
            if ( (a3 & 8) != 0 || KeGetCurrentIrql() >= 2u )
            {
              v40 = 1;
            }
            v36 = MiAsyncSlabReplenish((__int64)v37, (LARGE_INTEGER *)&MiShortTime, v40);
            if ( v36 )
            {
              break;
            }
          }
          SlabPage = MiGetSlabPage(a1, 6u, v16, 5, (__int64 *)&v43, 0);
        }
        while ( SlabPage == -1LL );
        v8 = v48;
        v17 = v46;
        v54 = v36;
        v18 = v47;
      }
      if ( SlabPage != -1LL )
      {
        v20 |= 4u;
LABEL_9:
        v22 = v55;
        goto LABEL_10;
      }
      v9 = a1;
      v19 = v55;
    }
    SlabPage = MiGetPage(v9, v16, v19);
    if ( SlabPage != -1LL )
    {
      goto LABEL_9;
    }
    v38 = (volatile signed __int64 *)a1;
    if ( (*(_DWORD *)(a1 + 4) & 0x10) == 0 )
    {
      goto LABEL_50;
    }
    v22 = v55;
    SlabPage = MiGetPage(a1, v16, v55 | 0x40000u);
    if ( SlabPage == -1LL )
    {
      break;
    }
LABEL_10:
    if ( SlabPage > a5 )
    {
      MiReleaseFreshPage(48 * SlabPage - 0x220000000000LL);
      LOBYTE(v20) = -2;
      break;
    }
    v23 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * SlabPage) >> 4);
    v24 = dword_140C65B48;
    if ( dword_140C65B44 > (unsigned int)dword_140C65B48
      || (v25 = (char *)qword_140C65B88 + 16 * dword_140C65B44, v23 < *(_QWORD *)v25)
      || dword_140C65B44 != dword_140C65B48 && v23 >= *((_QWORD *)v25 + 2) )
    {
      v32 = 0;
      if ( dword_140C65B48 < 0 )
      {
LABEL_84:
        KeBugCheckEx(0x1Au, 0x6201uLL, v23, 0LL, 0LL);
      }
      while ( 1 )
      {
        v33 = (v32 + v24) >> 1;
        v25 = (char *)qword_140C65B88 + 16 * v33;
        if ( v23 < *(_QWORD *)v25 )
        {
          if ( !v33 )
          {
            KeBugCheckEx(0x1Au, 0x6200uLL, v23, (ULONG_PTR)v25, 0LL);
          }
          v24 = v33 - 1;
        }
        else
        {
          if ( v33 == dword_140C65B48 || v23 < *((_QWORD *)v25 + 2) )
          {
            dword_140C65B44 = (v32 + v24) >> 1;
            break;
          }
          v32 = v33 + 1;
        }
        if ( v24 < v32 )
        {
          goto LABEL_84;
        }
      }
    }
    v26 = *((unsigned int *)v25 + 2);
    if ( (_DWORD)v26 != v16 >> byte_140C65B4D )
    {
      v41 = v45;
      v20 |= 2u;
      if ( !_bittest64(&v41, v26) && (v20 & 8) != 0 )
      {
        v45 |= 1LL << v26;
        v16 = ((_DWORD)v26 << byte_140C65B4D) & ~dword_140C65B40 | dword_140C65B40 & (((_DWORD)v26 << byte_140C65B4D) + 1);
        MiReleaseFreshPage(48 * SlabPage - 0x220000000000LL);
        goto LABEL_25;
      }
    }
    if ( (v20 & 4) == 0 )
    {
      if ( (*(_DWORD *)(48 * SlabPage - 0x220000000000LL + 16) & 0x3E0LL) != 0 )
      {
        if ( (a3 & 1) != 0 )
        {
          goto LABEL_76;
        }
        v42 = v22 & 0xFFFFFFFD;
      }
      else
      {
        if ( (a3 & 1) == 0 )
        {
          goto LABEL_76;
        }
        v42 = v22 | 2;
      }
      v55 = v42;
LABEL_76:
      if ( (v20 & 8) == 0 )
      {
        ++v44;
      }
      goto LABEL_18;
    }
    v46 = ++v17;
LABEL_18:
    *v18 = SlabPage;
    ++v8;
    ++v18;
    v27 = dword_140C65B48;
    v47 = v18;
    v48 = v8;
    if ( dword_140C65B44 <= (unsigned int)dword_140C65B48 )
    {
      v28 = (char *)qword_140C65B88 + 16 * dword_140C65B44;
      if ( v23 >= *(_QWORD *)v28 && (dword_140C65B44 == dword_140C65B48 || v23 < *((_QWORD *)v28 + 2)) )
      {
        goto LABEL_22;
      }
    }
    v34 = 0;
    if ( dword_140C65B48 < 0 )
    {
LABEL_83:
      KeBugCheckEx(0x1Au, 0x6201uLL, v23, 0LL, 0LL);
    }
    while ( 1 )
    {
      v35 = (v34 + v27) >> 1;
      v28 = (char *)qword_140C65B88 + 16 * v35;
      if ( v23 < *(_QWORD *)v28 )
      {
        if ( !v35 )
        {
          KeBugCheckEx(0x1Au, 0x6200uLL, v23, (ULONG_PTR)v28, 0LL);
        }
        v27 = v35 - 1;
        goto LABEL_40;
      }
      if ( v35 == dword_140C65B48 || v23 < *((_QWORD *)v28 + 2) )
      {
        break;
      }
      v34 = v35 + 1;
LABEL_40:
      if ( v27 < v34 )
      {
        goto LABEL_83;
      }
    }
    dword_140C65B44 = (v34 + v27) >> 1;
LABEL_22:
    v29 = *((_DWORD *)v28 + 2);
    if ( qword_140C65B90 )
    {
      v30 = MiPageToChannel(v23);
    }
    else
    {
      v30 = 0;
    }
    v31 = dword_140C65BB8 & SlabPage | (v29 << byte_140C65B4D) | (v30 << byte_140C65B4E);
    v16 = v31 & ~dword_140C65B40 | dword_140C65B40 & (v31 + 1);
LABEL_25:
    if ( v8 < a6 )
    {
      v9 = a1;
      v19 = v55;
      continue;
    }
    break;
  }
  v38 = (volatile signed __int64 *)a1;
LABEL_50:
  if ( v8 )
  {
    *(_DWORD *)(v49 + 33360) = v16;
    _InterlockedExchangeAdd64(v38 + 2034, v8);
    if ( v17 )
    {
      _InterlockedExchangeAdd64(v38 + 2035, v17);
    }
    if ( v44 )
    {
      _InterlockedExchangeAdd64(v38 + 2036, v44);
    }
  }
  *(_DWORD *)(a2 + 40) += (_DWORD)v8 << 12;
  return v20 & 1;
}
