/*
 * XREFs of ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180484A30
 * Callers:
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180484C10 (-_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x1800472C8 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsModified@CEditElement@@QEAAHXZ @ 0x1804916A0 (-IsModified@CEditElement@@QEAAHXZ.c)
 */

void __fastcall CPreviewMetadataInner::_Remember(CPreviewMetadataInner *this, struct CMetadataElement *a2)
{
  CEditElement *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  HRESULT v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  struct IUnknown *v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF

  v4 = (CEditElement *)*((_QWORD *)a2 + 31);
  if ( v4 && (unsigned int)CEditElement::IsModified(v4) )
  {
    v5 = *((_QWORD *)a2 + 31);
    v6 = *(_QWORD *)(v5 + 376);
    v7 = v6
       ? (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 128LL))(
           v6,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v14)
       : (***(unsigned __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + 360))(
           *(_QWORD *)(v5 + 360),
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v14);
    if ( v7 >= 0 )
    {
      v8 = *((_QWORD *)this + 30);
      if ( v8
        || (v9 = PSCreatePropertyChangeArray(
                   0LL,
                   0LL,
                   0LL,
                   0,
                   &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
                   (void **)this + 30),
            (v8 = *((_QWORD *)this + 30)) != 0) )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, v14);
      }
      if ( v9 >= 0 )
      {
        v10 = *((_QWORD *)a2 + 31);
        v11 = *(_QWORD *)(v10 + 376);
        if ( v11 )
          v12 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v11 + 128LL))(
                  v11,
                  &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v13);
        else
          v12 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))(v10 + 360))(
                  *(_QWORD *)(v10 + 360),
                  &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v13);
        if ( v12 >= 0 )
        {
          CMetadataElement::SetCurrentValue((IUnknown **)a2, v13);
          ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
}
