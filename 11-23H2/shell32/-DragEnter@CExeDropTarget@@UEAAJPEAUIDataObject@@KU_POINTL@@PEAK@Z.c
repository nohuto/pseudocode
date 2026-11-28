/*
 * XREFs of ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180008580
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x180008900 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x18007A1B8 (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExeDropTarget::DragEnter(
        IUnknown **this,
        IUnknown *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v5; // r15d
  unsigned int v8; // edi
  struct IDataObjectVtbl *lpVtbl; // rax
  __int16 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  int v13; // [rsp+30h] [rbp-40h]
  int v14; // [rsp+34h] [rbp-3Ch]
  int v15; // [rsp+38h] [rbp-38h]
  __int16 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+54h] [rbp-1Ch]
  int v20; // [rsp+58h] [rbp-18h]

  v5 = a3;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IDLData_InitializeClipboardFormats)(this, a2, a3, a4);
  v8 = 0;
  v11 = 15;
  v12 = 0LL;
  v14 = -1;
  v17 = 0LL;
  v16 = word_18082463C;
  lpVtbl = (struct IDataObjectVtbl *)a2->lpVtbl;
  v13 = 1;
  v15 = 1;
  v18 = 1;
  v19 = -1;
  v20 = 1;
  if ( ((unsigned int (__fastcall *)(IUnknown *, __int16 *))lpVtbl->QueryGetData)(a2, &v11)
    && ((unsigned int (__fastcall *)(IUnknown *, __int16 *))a2->lpVtbl[1].Release)(a2, &v16) )
  {
    *a5 = 0;
  }
  else
  {
    *a5 &= 5u;
    v8 = *a5;
  }
  *((_DWORD *)this + 9) = v8;
  *((_DWORD *)this + 10) = v5;
  IUnknown_Set(this + 71, a2);
  CExeDropTarget::_AddDescriptionToDataObject((CExeDropTarget *)this, *a5);
  return 0LL;
}
