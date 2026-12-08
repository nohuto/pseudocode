/*
 * XREFs of ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 * Callers:
 *     ?bCleanupWorker@UMPDOBJ@@QEAAHXZ
 *     ?UMPDDrvAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?UMPDDrvBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?UMPDDrvDrawEscape@@YAKPEAU_SURFOBJ@@KPEAU_CLIPOBJ@@PEAU_RECTL@@KPEAX@Z
 *     ?UMPDDrvEndDoc@@YAHPEAU_SURFOBJ@@K@Z
 *     ?UMPDDrvEscape@@YAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?UMPDDrvFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?UMPDDrvIcmCheckBitmapBits@@YAHPEAUDHPDEV__@@PEAXPEAU_SURFOBJ@@PEAE@Z
 *     ?UMPDDrvLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?UMPDDrvNextBand@@YAHPEAU_SURFOBJ@@PEAU_POINTL@@@Z
 *     ?UMPDDrvPaint@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?UMPDDrvPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?UMPDDrvQueryDeviceSupport@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_XFORMOBJ@@KKPEAXK3@Z
 *     ?UMPDDrvQueryPerBandInfo@@YAKPEAU_SURFOBJ@@PEAU_PERBANDINFO@@@Z
 *     ?UMPDDrvRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?UMPDDrvSendPage@@YAHPEAU_SURFOBJ@@@Z
 *     ?UMPDDrvStartBanding@@YAHPEAU_SURFOBJ@@PEAU_POINTL@@@Z
 *     ?UMPDDrvStartDoc@@YAHPEAU_SURFOBJ@@PEAGK@Z
 *     ?UMPDDrvStartPage@@YAHPEAU_SURFOBJ@@@Z
 *     ?UMPDDrvStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?UMPDDrvStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?UMPDDrvStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?UMPDDrvStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?UMPDDrvTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bNeedThunk@UMPDOBJ@@QEBAHPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?vServer@UMPDOBJ@@QEAAXPEAX@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall UMPDOBJ::pso(UMPDOBJ *this, struct _DDIOBJMAP *a2, struct _SURFOBJ **a3)
{
  struct _SURFOBJ *v3; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  PVOID pvBits; // rdi
  UMPDOBJ *v11; // rcx
  char v12; // r9
  int v13; // r10d
  HDEV hdev; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  PVOID v17; // rcx
  char *v18; // rax
  int v20; // [rsp+48h] [rbp-29h] BYREF
  int v21; // [rsp+4Ch] [rbp-25h] BYREF
  __int64 v22; // [rsp+50h] [rbp-21h] BYREF
  __int128 v23; // [rsp+58h] [rbp-19h] BYREF
  __int128 v24; // [rsp+68h] [rbp-9h]
  __int128 v25; // [rsp+78h] [rbp+7h]
  __int128 v26; // [rsp+88h] [rbp+17h]
  __int128 v27; // [rsp+98h] [rbp+27h]
  void *v28; // [rsp+E8h] [rbp+77h] BYREF

  v3 = *a3;
  if ( !*a3 )
  {
    if ( *((_DWORD *)this + 110) )
    {
      if ( *(_QWORD *)a2 )
      {
        DEC_SHARE_REF_CNT(*(_QWORD *)a2 - 24LL);
        *(_QWORD *)a2 = 0LL;
      }
    }
    return 1LL;
  }
  if ( v3->dhsurf >= MmSystemRangeStart )
  {
    if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
    {
      LODWORD(v28) = 0;
      v20 = 1;
      v22 = 0x1000000LL;
      v21 = 78481;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        byte_1C0323F9C,
        v8,
        v9,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v20,
        (__int64)&v28);
    }
    return 0LL;
  }
  UMPDOBJ::vServer((UMPDOBJ *)MmSystemRangeStart, *a3);
  pvBits = v3->pvBits;
  v28 = pvBits;
  if ( pvBits
    && !v3->iType
    && (unsigned int)UMPDOBJ::bNeedThunk(this, pvBits)
    && (!*((_DWORD *)this + 110) || !v13)
    && !v12 )
  {
    if ( !(unsigned int)UMPDOBJ::ThunkMemBlock(v11, (const void **)&v28, v3->cjBits) )
    {
      return 0LL;
    }
    pvBits = v28;
  }
  hdev = v3->hdev;
  v15 = *(_OWORD *)&v3->dhpdev;
  v23 = *(_OWORD *)&v3->dhsurf;
  v24 = v15;
  v16 = *(_OWORD *)&v3->pvBits;
  v25 = *(_OWORD *)&v3->sizlBitmap.cx;
  v26 = v16;
  v27 = *(_OWORD *)&v3->lDelta;
  if ( hdev )
  {
    *((_QWORD *)&v24 + 1) = *((_QWORD *)hdev + 2);
  }
  v17 = v3->pvBits;
  if ( pvBits != v17 )
  {
    v18 = (char *)((char *)v3->pvScan0 - (char *)v17);
    *(_QWORD *)&v26 = pvBits;
    *((_QWORD *)&v26 + 1) = &v18[(_QWORD)pvBits];
  }
  if ( !(unsigned int)UMPDOBJ::ThunkDDIOBJ(this, a2, (const void **)a3, 0x50u, &v23) )
  {
    return 0LL;
  }
  if ( pvBits == v3->pvBits )
  {
LABEL_26:
    if ( *((_DWORD *)this + 110) )
    {
      UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(&v23);
      *(_QWORD *)&v25 = (char *)v3 - 24;
      INC_SHARE_REF_CNT((__int64)&v3[-1].pvScan0);
      INC_SHARE_REF_CNT(v25);
      *(_WORD *)(v25 + 14) |= 0x4000u;
      if ( (_QWORD)v25 )
      {
        DEC_SHARE_REF_CNT();
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)&v23);
    }
    return 1LL;
  }
  if ( *((_DWORD *)this + 110) )
  {
    v3->pvScan0 = (PVOID)*((_QWORD *)&v26 + 1);
    v3->pvBits = pvBits;
    goto LABEL_26;
  }
  return 1LL;
}
