/*
 * XREFs of ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x1800C01A0
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800C0510 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x1800C02D8 (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_GetUIFile(CDUIViewFrame *this, struct IUnknown *a2, char **a3, bool *a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v10; // [rsp+20h] [rbp-98h]
  IStream *pstm; // [rsp+30h] [rbp-88h] BYREF
  struct IUnknown *v12; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-68h]

  *a3 = 0LL;
  v5 = CDUIViewFrame::_AdjustLayout(this, a2, &v12, a4);
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))v12->lpVtbl->QueryInterface)(
           v12,
           &GUID_0000000c_0000_0000_c000_000000000046,
           &pstm);
    if ( v5 >= 0 )
    {
      memset_0(v13, 0, 0x50uLL);
      v5 = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64))pstm->lpVtbl->Stat)(pstm, v13, 1LL);
      if ( v5 >= 0 )
      {
        v8 = v14 >> 1;
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, 0LL, v14 >> 1, v10, a3);
        if ( v5 >= 0 )
          v5 = IStream_Read(pstm, *a3, 2 * v8);
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v5;
}
