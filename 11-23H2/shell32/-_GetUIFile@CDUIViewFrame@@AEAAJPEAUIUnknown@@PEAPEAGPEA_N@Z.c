/*
 * XREFs of ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18002BB38
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18002B0D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18002BD28 (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_GetUIFile(CDUIViewFrame *this, struct IUnknown *a2, unsigned __int16 **a3, bool *a4)
{
  int v5; // ebx
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // edi
  IStream *pstm; // [rsp+30h] [rbp-88h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-68h]

  *a3 = 0LL;
  v5 = CDUIViewFrame::_AdjustLayout(this, a2, &v11, a4);
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))v11->lpVtbl->QueryInterface)(
           v11,
           &GUID_0000000c_0000_0000_c000_000000000046,
           &pstm);
    if ( v5 >= 0 )
    {
      memset_0(v12, 0, 0x50uLL);
      v5 = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64))pstm->lpVtbl->Stat)(pstm, v12, 1LL);
      if ( v5 >= 0 )
      {
        v8 = v13 >> 1;
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, 0, v13 >> 1);
        if ( v5 >= 0 )
          v5 = IStream_Read(pstm, *a3, 2 * v8);
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)v5;
}
