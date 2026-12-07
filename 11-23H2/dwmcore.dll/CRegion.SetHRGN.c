/*
 * XREFs of ?SetHRGN@CRegion@@QEAAXQEAUHRGN__@@@Z
 * Callers:
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?CreateNewRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_NPEAPEAVISwapChainRealization@@@Z
 *     ?DirtyFromAccum@CGdiSpriteBitmap@@AEAAXXZ
 *     ?DirtyRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_N_NPEAUHRGN__@@PEBUScrollOptimization@@PEAVCRegion@@@Z
 *     ?NotifyDirty@CGdiSpriteBitmap@@QEAAX_K@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?HrgnToRgnData@@YAJPEAUHRGN__@@PEAPEAU_RGNDATA@@PEAI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     __security_check_cookie
 */

void __fastcall CRegion::SetHRGN(void **this, HRGN a2)
{
  _DWORD *v2; // rax
  void *v3; // rbx
  signed __int32 v5; // eax
  __int64 v6; // rcx
  int v7; // edi
  _DWORD *v8; // rdx
  _DWORD *v9; // r8
  void *lpMem; // [rsp+30h] [rbp-78h] BYREF
  int *v11; // [rsp+40h] [rbp-68h] BYREF
  int v12; // [rsp+48h] [rbp-60h] BYREF

  v2 = *this;
  v3 = 0LL;
  lpMem = 0LL;
  *v2 = 0;
  if ( a2 )
  {
    if ( a2 == (HRGN)1 )
    {
LABEL_11:
      v8 = *this;
      v9 = (char *)*this + 28;
      *v8 = 2;
      *v9 = 0x80000000;
      v9[1] = 0x7FFFFFFF;
      v8[1] = 0x80000000;
      v8[4] = (_DWORD)v9 - ((_DWORD)v8 + 12);
      v8[2] = 0x7FFFFFFF;
      v8[3] = 0x80000000;
      v8[6] = (_DWORD)v9 - ((_DWORD)v8 + 20) + 8;
      v8[5] = 0x7FFFFFFF;
      return;
    }
    v11 = &v12;
    v12 = 0;
    v5 = HrgnToRgnData(a2, (struct _RGNDATA **)&lpMem, (unsigned int *)a2);
    v7 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x1Cu, 0LL);
      FastRegion::CRegion::FreeMemory((void **)&v11);
      v3 = lpMem;
    }
    else
    {
      v3 = lpMem;
      v7 = CRegion::TryAddRectangles(this, (const struct tagRECT *)lpMem + 2, *((_DWORD *)lpMem + 2));
      FastRegion::CRegion::FreeMemory((void **)&v11);
    }
  }
  else
  {
    v7 = 0;
  }
  if ( v3 )
  {
    operator delete(v3);
  }
  if ( v7 < 0 )
  {
    goto LABEL_11;
  }
}
