/*
 * XREFs of ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180514290
 * Callers:
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180514470 (-_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x18050F94C (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?IsModified@CEditElement@@QEAAHXZ @ 0x1805235F4 (-IsModified@CEditElement@@QEAAHXZ.c)
 */

void __fastcall CPreviewMetadataInner::_Remember(CPreviewMetadataInner *this, struct CMetadataElement *a2)
{
  CEditElement *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  HRESULT v7; // eax
  void **ppv; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  struct IUnknown *v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF

  v4 = (CEditElement *)*((_QWORD *)a2 + 31);
  if ( v4 && (unsigned int)CEditElement::IsModified(v4) )
  {
    v5 = *((_QWORD *)a2 + 31);
    v6 = *(_QWORD *)(v5 + 376);
    v7 = v6
       ? (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 128LL))(
           v6,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v13)
       : (***(unsigned __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + 360))(
           *(_QWORD *)(v5 + 360),
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v13);
    if ( v7 >= 0 )
    {
      ppv = (void **)((char *)this + 240);
      if ( !*ppv )
        v7 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, ppv);
      if ( *ppv )
        v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)*ppv + 56LL))(*ppv, v13);
      if ( v7 >= 0 )
      {
        v9 = *((_QWORD *)a2 + 31);
        v10 = *(_QWORD *)(v9 + 376);
        if ( v10 )
          v11 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v10 + 128LL))(
                  v10,
                  &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v12);
        else
          v11 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))(v9 + 360))(
                  *(_QWORD *)(v9 + 360),
                  &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v12);
        if ( v11 >= 0 )
        {
          CMetadataElement::SetCurrentValue((IUnknown **)a2, v12);
          ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
}
