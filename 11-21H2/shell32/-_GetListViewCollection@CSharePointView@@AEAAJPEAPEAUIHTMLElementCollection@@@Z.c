/*
 * XREFs of ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x1804D4E30
 * Callers:
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x1804D511C (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x1804D5A8C (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800F9650 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D4C8C (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSharePointView::_GetListViewCollection(CSharePointView *this, struct IHTMLElementCollection **a2)
{
  int Document; // ebx
  __int64 v4; // rax
  VARIANTARG v6; // [rsp+30h] [rbp-39h] BYREF
  __int128 v7; // [rsp+50h] [rbp-19h] BYREF
  __int64 v8; // [rsp+60h] [rbp-9h]
  __int64 *v9; // [rsp+70h] [rbp+7h] BYREF
  __int64 v10; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+80h] [rbp+17h] BYREF
  void *v12; // [rsp+88h] [rbp+1Fh] BYREF
  VARIANTARG pvarg; // [rsp+90h] [rbp+27h] BYREF

  *a2 = 0LL;
  Document = CSharePointView::_GetDocument(this, (const struct _GUID *)a2, &v12);
  if ( Document >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 **))(*(_QWORD *)v12 + 64LL))(v12, &v9) >= 0 && v9 )
    {
      Document = InitVariantFromString(L"FileDialogViewTable", &pvarg);
      if ( Document >= 0 )
      {
        v6.vt = 3;
        memset(&v6.decVal.scale, 0, 22);
        v6.iVal = 0;
        v4 = *v9;
        v7 = *(_OWORD *)&v6.vt;
        v8 = 0LL;
        v6 = pvarg;
        if ( (*(int (__fastcall **)(__int64 *, VARIANTARG *, __int128 *, __int64 *))(v4 + 88))(v9, &v6, &v7, &v11) >= 0
          && v11 )
        {
          Document = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
                       v11,
                       &GUID_3050f21e_98b5_11cf_bb82_00aa00bdce0b,
                       &v10);
          if ( Document >= 0 )
          {
            Document = (*(__int64 (__fastcall **)(__int64, struct IHTMLElementCollection **))(*(_QWORD *)v10 + 256LL))(
                         v10,
                         a2);
            if ( Document >= 0 && !*a2 )
              Document = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        else
        {
          Document = -2147418113;
        }
        VariantClear(&pvarg);
      }
      (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
    }
    else
    {
      Document = -2147418113;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)Document;
}
