/*
 * XREFs of MiGetHardFaultPages
 * Callers:
 *     MiBuildMdlForMappedFileFault
 * Callees:
 *     MiGetAvailablePagesBelowPriority
 *     MiGetPageChain
 *     MiGetSlabPage
 *     MiProtectionToCacheAttribute
 *     MiRetainSubsection
 *     MiSetPfnBlink
 *     MiUseSlabAllocator
 */

unsigned __int64 __fastcall MiGetHardFaultPages(
        __int64 *a1,
        unsigned __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rsi
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // r13
  unsigned int v14; // r12d
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r15
  unsigned __int64 result; // rax
  unsigned int v19; // eax
  int v20; // r9d
  __int64 v21; // rax
  __int64 *v22; // rcx
  __int64 v23; // rdx
  int v24; // r9d
  unsigned int v25; // r8d
  __int64 SlabPage; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 *v29; // rcx
  unsigned int v30; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v31; // [rsp+90h] [rbp+18h]
  __int64 v32; // [rsp+98h] [rbp+20h]

  v31 = a3;
  v8 = *a1;
  v30 = 0;
  v11 = (__int64)a3;
  if ( v8 )
  {
    v12 = 0xAAAAAAAAAAAAAAABuLL * ((v8 + 0x220000000000LL) >> 4);
    while ( 1 )
    {
      v21 = *(_QWORD *)(v8 + 24) & 0xFFFFFFFFFFLL;
      if ( v21 == 0x3FFFFFFFFFLL )
      {
        break;
      }
      v8 = 48 * v21 - 0x220000000000LL;
    }
  }
  else
  {
    v12 = 0x3FFFFFFFFFLL;
  }
  v13 = a6;
  v14 = (*(unsigned __int16 *)(*(_QWORD *)(a6 + 208) + 32LL) >> 1) & 0x1F;
  if ( a4 )
  {
    if ( *(_BYTE *)a4 == 1 )
    {
      result = MiGetAvailablePagesBelowPriority(a3, ((*(_DWORD *)(a4 + 80) >> 3) & 7u) + 1);
      if ( a2 > result )
      {
        if ( !result )
        {
          return result;
        }
        a2 = result;
      }
    }
  }
  v15 = MiUseSlabAllocator(v11, *(__int64 **)(v13 + 208), a7, &v30);
  v17 = a5;
  if ( v15 && a1[1] < a2 )
  {
    v22 = (__int64 *)(a5 + 120);
    while ( 1 )
    {
      v23 = a8;
      v24 = ~(unsigned __int8)(*(_DWORD *)(v17 + 80) >> 15) & 2;
      v25 = *(_DWORD *)(v23 + 12) | *(_DWORD *)(v23 + 8) & _InterlockedExchangeAdd(*(volatile signed __int32 **)a8, 1u);
      SlabPage = MiGetSlabPage(v11, v30, v25, v24, v22, 0);
      v32 = SlabPage;
      if ( SlabPage == -1 )
      {
        break;
      }
      v27 = 48 * SlabPage - 0x220000000000LL;
      MiSetPfnBlink(v27, v12, 0);
      v28 = v27;
      v12 = v32;
      if ( *a1 )
      {
        v28 = v8;
      }
      *a1 = v27;
      ++a1[1];
      v8 = v28;
      v22 = (__int64 *)(v17 + 120);
      v11 = (__int64)v31;
      if ( a1[1] >= a2 )
      {
        goto LABEL_5;
      }
    }
    if ( *(_QWORD *)(v17 + 120) )
    {
      *(_QWORD *)(v17 + 128) = a2 - a1[1];
      v29 = *(__int64 **)(v13 + 208);
      *(_QWORD *)(v17 + 104) = v29;
      MiRetainSubsection(v29);
      a2 = a1[1];
    }
  }
LABEL_5:
  result = a1[1];
  if ( result < a2 )
  {
    a6 = a2 - result;
    v19 = MiProtectionToCacheAttribute(v14, a8, v16, (unsigned int)((*(_DWORD *)(a8 + 12) >> byte_140C65B4D) + 1));
    result = MiGetPageChain(
               v11,
               *(_QWORD *)(v17 + 56),
               *(_QWORD *)v17,
               v20,
               v19,
               0,
               0xFFFFFFFFFFFFFFFFuLL,
               (unsigned __int64 *)&a6);
    if ( result )
    {
      if ( *a1 )
      {
        MiSetPfnBlink(v8, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(result + 0x220000000000LL) >> 4), 0);
      }
      else
      {
        *a1 = result;
      }
      result = (unsigned int)a6;
      a1[1] += (unsigned int)a6;
    }
  }
  return result;
}
