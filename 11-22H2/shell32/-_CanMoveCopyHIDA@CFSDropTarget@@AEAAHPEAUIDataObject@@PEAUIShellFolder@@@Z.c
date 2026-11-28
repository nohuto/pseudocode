/*
 * XREFs of ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x180020714
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18001FF60 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_CanDestTransferHIDA@CFSDropTarget@@AEAAHPEAUIShellFolder@@@Z @ 0x1800207CC (-_CanDestTransferHIDA@CFSDropTarget@@AEAAHPEAUIShellFolder@@@Z.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180020990 (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_CanMoveCopyHIDA(
        CFSDropTarget *this,
        struct IDataObject *a2,
        struct IShellFolder *a3)
{
  unsigned int v3; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  CFSDropTarget *v7; // rcx
  CFSDropTarget *v8; // rcx
  __int16 v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+34h] [rbp-24h]
  int v14; // [rsp+38h] [rbp-20h]

  v3 = 0;
  if ( a2 )
  {
    v10 = word_18082460E;
    lpVtbl = a2->lpVtbl;
    v11 = 0LL;
    v13 = -1;
    v12 = 1;
    v14 = 1;
    if ( !((unsigned int (__fastcall *)(struct IDataObject *, __int16 *))lpVtbl->QueryGetData)(a2, &v10) )
    {
      if ( (unsigned int)CFSDropTarget::_CanDestTransferHIDA(v7, a3) )
        return CFSDropTarget::_CanSourceTransferHIDA(v8, a2) != 0;
    }
  }
  return v3;
}
