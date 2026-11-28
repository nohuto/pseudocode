/*
 * XREFs of AlepCreateRedirectCallbackContext @ 0x1C00CD454
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C014A018 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall AlepCreateRedirectCallbackContext(
        __int64 a1,
        _WORD *a2,
        _WORD *a3,
        __int64 a4,
        void *Src,
        unsigned int Size,
        void *a7,
        unsigned int a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 *a12)
{
  __int64 v16; // rax
  unsigned int v17; // esi
  unsigned int v18; // ebx
  size_t v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax

  *a12 = 0LL;
  v16 = WfpPoolAllocNonPaged(328LL, 0x6C637241u, a12);
  v17 = v16;
  if ( !v16 )
  {
    v18 = 28;
    v19 = 28LL;
    *(_QWORD *)*a12 = a1;
    if ( *a2 != 23 )
      v19 = 16LL;
    memmove((void *)(*a12 + 8), a2, v19);
    if ( *a3 != 23 )
      v18 = 16;
    memmove((void *)(*a12 + 136), a3, v18);
    *(_QWORD *)(*a12 + 272) = a4;
    if ( Size )
    {
      v20 = WfpPoolAllocNonPaged(Size, 0x6C637241u, (__int64 *)(*a12 + 280));
      v17 = v20;
      if ( v20 )
        goto LABEL_13;
      memmove(*(void **)(*a12 + 280), Src, Size);
    }
    if ( !a8 )
    {
LABEL_12:
      *(_DWORD *)(*a12 + 288) = Size;
      *(_DWORD *)(*a12 + 304) = a8;
      *(_DWORD *)(*a12 + 308) = a9;
      *(_DWORD *)(*a12 + 312) = a10;
      *(_QWORD *)(*a12 + 320) = a11;
      NetioReferenceNetBufferList(a1);
      return v17;
    }
    v21 = WfpPoolAllocNonPaged(a8, 0x6C637241u, (__int64 *)(*a12 + 296));
    v17 = v21;
    if ( !v21 )
    {
      memmove(*(void **)(*a12 + 296), a7, a8);
      goto LABEL_12;
    }
  }
LABEL_13:
  v22 = *a12;
  if ( *a12 )
  {
    if ( *(_QWORD *)(v22 + 296) )
    {
      WfpPoolFree((void **)(v22 + 296));
      v22 = *a12;
    }
    if ( *(_QWORD *)(v22 + 280) )
      WfpPoolFree((void **)(v22 + 280));
    WfpPoolFree((void **)a12);
  }
  return v17;
}
