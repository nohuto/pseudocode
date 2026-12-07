/*
 * XREFs of AlepCreateRedirectCallbackContext
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP
 * Callees:
 *     memmove
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 */

__int64 __fastcall AlepCreateRedirectCallbackContext(
        __int64 a1,
        _WORD *a2,
        _WORD *a3,
        __int64 a4,
        void *Src,
        unsigned int Size,
        void *a7,
        unsigned int NumberOfBytes,
        int a9,
        int a10,
        __int64 a11,
        void **a12)
{
  __int64 v16; // rsi
  unsigned int v17; // ebx
  size_t v18; // r8
  void **v19; // rax
  void **v20; // rcx

  *a12 = 0LL;
  v16 = WfpPoolAllocNonPaged(0x148uLL, 'lcrA', a12);
  if ( !v16 )
  {
    v17 = 28;
    v18 = 28LL;
    *(_QWORD *)*a12 = a1;
    if ( *a2 != 23 )
    {
      v18 = 16LL;
    }
    memmove((char *)*a12 + 8, a2, v18);
    if ( *a3 != 23 )
    {
      v17 = 16;
    }
    memmove((char *)*a12 + 136, a3, v17);
    *((_QWORD *)*a12 + 34) = a4;
    if ( Size )
    {
      v16 = WfpPoolAllocNonPaged(Size, 'lcrA', (_QWORD *)*a12 + 35);
      if ( v16 )
      {
        goto LABEL_13;
      }
      memmove(*((void **)*a12 + 35), Src, Size);
    }
    if ( !NumberOfBytes )
    {
LABEL_12:
      *((_DWORD *)*a12 + 72) = Size;
      *((_DWORD *)*a12 + 76) = NumberOfBytes;
      *((_DWORD *)*a12 + 77) = a9;
      *((_DWORD *)*a12 + 78) = a10;
      *((_QWORD *)*a12 + 40) = a11;
      NetioReferenceNetBufferList(a1);
      goto LABEL_19;
    }
    v16 = WfpPoolAllocNonPaged(NumberOfBytes, 'lcrA', (_QWORD *)*a12 + 37);
    if ( !v16 )
    {
      memmove(*((void **)*a12 + 37), a7, NumberOfBytes);
      goto LABEL_12;
    }
  }
LABEL_13:
  v19 = (void **)*a12;
  if ( *a12 )
  {
    if ( v19[37] )
    {
      WfpPoolFree(v19 + 37);
    }
    v20 = (void **)((char *)*a12 + 280);
    if ( *v20 )
    {
      WfpPoolFree(v20);
    }
    WfpPoolFree(a12);
  }
LABEL_19:
  if ( (int)v16 < 0 )
  {
    WfpReportStatus(v16, "AlepCreateRedirectCallbackContext", 2971LL);
  }
  return (unsigned int)v16;
}
