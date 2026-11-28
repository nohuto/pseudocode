/*
 * XREFs of ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180166C8C
 * Callers:
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x18029CB20 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18029CBB0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18029E964 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180166520 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180166BD2 (-_GetDragSourceHelperFlagsCF@@YAGXZ.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x18029EE68 (-_GetDragContentsCF@@YAGXZ.c)
 *     ?_GetDragImageBitsCF@@YAGXZ @ 0x18029EE9C (-_GetDragImageBitsCF@@YAGXZ.c)
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x18029F8AC (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 */

__int64 __fastcall CDragDropHelper::_SaveToDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  int StreamOnHGlobal; // ebx
  bool v5; // zf
  int v6; // ecx
  struct IDataObjectVtbl *lpVtbl; // rax
  unsigned __int16 DragContentsCF; // ax
  struct IDataObjectVtbl *v9; // rax
  int v10; // esi
  unsigned __int16 DragSourceHelperFlagsCF; // ax
  unsigned __int16 DragImageBitsCF; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h]
  int v15; // [rsp+40h] [rbp-19h]
  int v16; // [rsp+44h] [rbp-15h]
  int v17; // [rsp+48h] [rbp-11h]
  STGMEDIUM ppstm; // [rsp+50h] [rbp-9h] BYREF
  __int128 pv; // [rsp+68h] [rbp+Fh] BYREF
  STGMEDIUM v20; // [rsp+78h] [rbp+1Fh] BYREF

  memset(&ppstm, 0, sizeof(ppstm));
  ppstm.tymed = 4;
  StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, &ppstm.pstm);
  if ( StreamOnHGlobal >= 0 )
  {
    v5 = *((_QWORD *)this + 11) == 0LL;
    pv = 0LL;
    v6 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    if ( !v5 )
      v6 = 1;
    DWORD1(pv) = v6;
    if ( IStream_Write(ppstm.pstm, &pv, 0x10u) >= 0 )
    {
      memset(&v20, 0, sizeof(v20));
      v20.tymed = 1;
      StreamOnHGlobal = CDragDropHelper::_SaveLayeredBitmapBits(this, &v20.hMetaFilePict, SDWORD1(pv));
      if ( StreamOnHGlobal < 0 )
      {
LABEL_9:
        ReleaseStgMedium(&ppstm);
        return (unsigned int)StreamOnHGlobal;
      }
      v14 = 0LL;
      v16 = -1;
      DragImageBitsCF = _GetDragImageBitsCF();
      lpVtbl = a2->lpVtbl;
      v15 = 1;
      v17 = 1;
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *, __int64))lpVtbl->SetData)(
                          a2,
                          &DragImageBitsCF,
                          &v20,
                          1LL);
      if ( StreamOnHGlobal < 0 )
      {
        ReleaseStgMedium(&v20);
        goto LABEL_9;
      }
      IStream_Reset(ppstm.pstm);
      DragContentsCF = _GetDragContentsCF();
      v14 = 0LL;
      v16 = -1;
      DragImageBitsCF = DragContentsCF;
      v9 = a2->lpVtbl;
      v15 = 1;
      v17 = 4;
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *, __int64))v9->SetData)(
                          a2,
                          &DragImageBitsCF,
                          &ppstm,
                          1LL);
      if ( StreamOnHGlobal < 0 )
        goto LABEL_9;
    }
    v10 = *((_DWORD *)this + 51);
    if ( v10 )
    {
      DragSourceHelperFlagsCF = _GetDragSourceHelperFlagsCF();
      StreamOnHGlobal = DataObj_SetDWORDOpt(a2, DragSourceHelperFlagsCF, v10);
      if ( StreamOnHGlobal >= 0 )
        *((_DWORD *)this + 50) = *((_DWORD *)this + 51);
    }
  }
  return (unsigned int)StreamOnHGlobal;
}
