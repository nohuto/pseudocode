/*
 * XREFs of ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 * Callers:
 *     ?UMPDDrvAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?UMPDDrvBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?UMPDDrvGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?UMPDDrvPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?UMPDDrvQueryDeviceSupport@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_XFORMOBJ@@KKPEAXK3@Z
 *     ?UMPDDrvRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?UMPDDrvStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?UMPDDrvStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?UMPDDrvTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KI@Z
 * Callees:
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     Feature_3751961914__private_IsEnabledDeviceUsage
 *     memmove
 */

__int64 __fastcall UMPDOBJ::pxlo(UMPDOBJ *this, struct _XLATEOBJ **a2)
{
  char *v2; // rdi
  int v6; // edx
  char *v7; // rax
  char *v8; // rbp
  const void *v9; // r15
  size_t v10; // rbx
  char *KernelPtr; // rax
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v13; // rdx
  __int128 v14; // xmm0
  __int128 v15; // [rsp+30h] [rbp-38h] BYREF
  char *v16; // [rsp+40h] [rbp-28h]

  v2 = (char *)*a2;
  if ( !*a2 )
  {
    return 1LL;
  }
  v6 = *((_DWORD *)v2 + 3);
  if ( v6 )
  {
    v7 = UMPDOBJ::_AllocUserMem(this, 4 * v6, 0);
    v8 = v7;
    if ( !v7 )
    {
      return 0LL;
    }
    v9 = (const void *)*((_QWORD *)v2 + 2);
    if ( !v9 )
    {
      return 0LL;
    }
    v10 = 4LL * *((unsigned int *)v2 + 3);
    KernelPtr = UMPDOBJ::GetKernelPtr((char **)this, v7);
    memmove(KernelPtr, v9, v10);
  }
  else
  {
    v8 = 0LL;
  }
  IsEnabledDeviceUsage = Feature_3751961914__private_IsEnabledDeviceUsage();
  v13 = (UMPDOBJ *)((char *)this + 208);
  if ( !IsEnabledDeviceUsage )
  {
    if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(this, v13, (const void **)a2, 0x18u, 0LL) )
    {
      *((_QWORD *)UMPDOBJ::GetKernelPtr((char **)this, (char *)*a2) + 2) = v8;
      return 1LL;
    }
    return 0LL;
  }
  v14 = *(_OWORD *)v2;
  v16 = v8;
  v15 = v14;
  return UMPDOBJ::ThunkDDIOBJ(this, v13, (const void **)a2, 0x18u, &v15);
}
