/*
 * XREFs of AlepCreateRedirectCallbackContext @ 0x1C00DD05C
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C015AC20 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportStatus @ 0x1C00D1A28 (WfpReportStatus.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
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
  __int64 v16; // rsi
  unsigned int v17; // ebx
  size_t v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  void **v21; // rcx

  *a12 = 0LL;
  v16 = WfpPoolAllocNonPaged(328LL, 0x6C637241u, a12);
  if ( !v16 )
  {
    v17 = 28;
    v18 = 28LL;
    *(_QWORD *)*a12 = a1;
    if ( *a2 != 23 )
      v18 = 16LL;
    memmove((void *)(*a12 + 8), a2, v18);
    if ( *a3 != 23 )
      v17 = 16;
    memmove((void *)(*a12 + 136), a3, v17);
    *(_QWORD *)(*a12 + 272) = a4;
    if ( Size )
    {
      v16 = WfpPoolAllocNonPaged(Size, 0x6C637241u, (__int64 *)(*a12 + 280));
      if ( v16 )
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
      NetioReferenceNetBufferList(a1, v19);
      goto LABEL_19;
    }
    v16 = WfpPoolAllocNonPaged(a8, 0x6C637241u, (__int64 *)(*a12 + 296));
    if ( !v16 )
    {
      memmove(*(void **)(*a12 + 296), a7, a8);
      goto LABEL_12;
    }
  }
LABEL_13:
  v20 = *a12;
  if ( *a12 )
  {
    if ( *(_QWORD *)(v20 + 296) )
      WfpPoolFree((void **)(v20 + 296));
    v21 = (void **)(*a12 + 280);
    if ( *v21 )
      WfpPoolFree(v21);
    WfpPoolFree((void **)a12);
  }
LABEL_19:
  if ( (int)v16 < 0 )
    WfpReportStatus(v16, (int)"AlepCreateRedirectCallbackContext", 2971);
  return (unsigned int)v16;
}
