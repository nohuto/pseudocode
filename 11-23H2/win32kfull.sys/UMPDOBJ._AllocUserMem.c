/*
 * XREFs of ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 * Callers:
 *     ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 *     ?CacheGlyphBits@UMPDOBJ@@QEAAPEAU_GLYPHBITS@@PEAU2@@Z
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 *     ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDDrvDitherColor@@YAKPEAUDHPDEV__@@KKPEAK@Z
 *     ?UMPDDrvEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?UMPDDrvEscape@@YAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvIcmCheckBitmapBits@@YAHPEAUDHPDEV__@@PEAXPEAU_SURFOBJ@@PEAE@Z
 *     ?UMPDDrvQueryAdvanceWidths@@YAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?UMPDDrvQueryDeviceSupport@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_XFORMOBJ@@KKPEAXK3@Z
 *     ?UMPDDrvQueryFont@@YAPEAU_IFIMETRICS@@PEAUDHPDEV__@@_KKPEAK@Z
 *     ?UMPDDrvQueryFontTree@@YAPEAXPEAUDHPDEV__@@_KKKPEAK@Z
 *     ?UMPDDrvQueryPerBandInfo@@YAKPEAU_SURFOBJ@@PEAU_PERBANDINFO@@@Z
 *     NtGdiEngComputeGlyphSet
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 *     NtGdiPATHOBJ_bEnum
 *     NtGdiSTROBJ_bGetAdvanceWidths
 * Callees:
 *     ?bSandboxedClient@UMPDOBJ@@QEAAHXZ
 *     ?CreateUMPDHeap@UMPDOBJ@@AEAAPEAU_UMPDHEAP@@XZ
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?GrowUMPDHeap@UMPDOBJ@@AEAAHPEAU_UMPDHEAP@@K@Z
 *     memset_0
 *     W32GetThreadWin32Thread
 */

char *__fastcall UMPDOBJ::_AllocUserMem(UMPDOBJ *this, unsigned int a2, int a3)
{
  unsigned int v4; // edi
  char v6; // al
  char *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r8
  unsigned int v10; // edx
  size_t v11; // r14
  __int64 ThreadWin32Thread; // rbx
  __int64 v13; // rcx
  struct _UMPDHEAP *UMPDHeap; // rax
  __int64 v15; // rdx
  UMPDOBJ *v16; // rcx
  __int64 v17; // rcx
  char *KernelPtr; // rax

  v4 = a2;
  if ( a2 + 7 < a2 )
  {
    v6 = 0;
  }
  else
  {
    v4 = (a2 + 7) & 0xFFFFFFF8;
    v6 = 1;
  }
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = 0LL;
  if ( (unsigned int)UMPDOBJ::bSandboxedClient(this) )
  {
    v8 = *((_QWORD *)this + 51);
    if ( v8 )
    {
      v9 = *(unsigned int *)(v8 + 56);
      v10 = v9 + v4;
      if ( (unsigned int)v9 + v4 >= (unsigned int)v9 && (unsigned __int64)v10 <= *(_QWORD *)(v8 + 32) )
      {
        v7 = (char *)(v9 + *(_QWORD *)(v8 + 24) - *(_QWORD *)(v8 + 48));
        *(_DWORD *)(v8 + 56) = v10;
      }
    }
    v11 = v4;
    goto LABEL_21;
  }
  if ( *((_DWORD *)this + 110) && !*((_QWORD *)this + 7) )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    v13 = *(_QWORD *)(ThreadWin32Thread + 56);
    if ( v13 )
    {
      *(_DWORD *)(v13 + 24) = 0;
      *((_QWORD *)this + 7) = v13;
    }
    else
    {
      UMPDHeap = UMPDOBJ::CreateUMPDHeap(0LL);
      *((_QWORD *)this + 7) = UMPDHeap;
      *(_QWORD *)(ThreadWin32Thread + 56) = UMPDHeap;
    }
  }
  v15 = *((_QWORD *)this + 7);
  if ( !v15 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)v15 )
  {
    return 0LL;
  }
  v11 = v4;
  v16 = (UMPDOBJ *)(*(_QWORD *)(v15 + 16) - *(unsigned int *)(v15 + 24));
  if ( v4 > (unsigned __int64)v16 && !(unsigned int)UMPDOBJ::GrowUMPDHeap(v16, (struct _UMPDHEAP *)v15, v4) )
  {
    return 0LL;
  }
  v17 = *((_QWORD *)this + 7);
  v7 = (char *)(*(_QWORD *)v17 + *(unsigned int *)(v17 + 24));
  *(_DWORD *)(v17 + 24) += v4;
LABEL_21:
  if ( v7 )
  {
    if ( a3 )
    {
      KernelPtr = UMPDOBJ::GetKernelPtr((char **)this, v7);
      memset_0(KernelPtr, 0, v11);
    }
  }
  return v7;
}
