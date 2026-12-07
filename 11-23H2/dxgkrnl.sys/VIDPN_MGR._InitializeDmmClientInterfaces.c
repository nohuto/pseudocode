/*
 * XREFs of ?_InitializeDmmClientInterfaces@VIDPN_MGR@@AEAAJXZ
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?InitializeInterface@DXGDMM_INTERFACE_V1_IMPL@@YAXPEAU_DXGDMM_INTERFACE@@@Z
 *     ?InitializeInterface@DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL@@YAXPEAU_DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE@@@Z
 *     ?InitializeInterface@DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL@@YAXPEAU_DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE@@@Z
 *     ?InitializeInterface@DXGDMM_VIDPN_INTERFACE_V1_IMPL@@YAXPEAU_DXGDMM_VIDPN_INTERFACE@@@Z
 *     ?InitializeInterface@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAXPEAU_DXGDMM_VIDPNSOURCEMODESET_INTERFACE@@@Z
 *     ?InitializeInterface@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAXPEAU_DXGDMM_VIDPNTARGETMODESET_INTERFACE@@@Z
 *     ?InitializeInterface@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAXPEAU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@@Z
 */

__int64 __fastcall VIDPN_MGR::_InitializeDmmClientInterfaces(VIDPN_MGR *this)
{
  DXGDMM_INTERFACE_V1_IMPL *v2; // rax
  struct _DXGDMM_INTERFACE *v3; // rdx
  DXGDMM_INTERFACE_V1_IMPL *v4; // rcx
  DXGDMM_INTERFACE_V1_IMPL *v5; // rdi
  DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL *v6; // rax
  struct _DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE *v7; // rdx
  DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL *v8; // rcx
  DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL *v9; // rdi
  DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL *v10; // rax
  struct _DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE *v11; // rdx
  DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL *v12; // rcx
  DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL *v13; // rdi
  DXGDMM_VIDPN_INTERFACE_V1_IMPL *v14; // rax
  struct _DXGDMM_VIDPN_INTERFACE *v15; // rdx
  DXGDMM_VIDPN_INTERFACE_V1_IMPL *v16; // rcx
  DXGDMM_VIDPN_INTERFACE_V1_IMPL *v17; // rdi
  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v18; // rax
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v19; // rdx
  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v20; // rcx
  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v21; // rdi
  DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v22; // rax
  struct _DXGDMM_VIDPNSOURCEMODESET_INTERFACE *v23; // rdx
  DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v24; // rcx
  DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v25; // rdi
  DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v26; // rax
  struct _DXGDMM_VIDPNTARGETMODESET_INTERFACE *v27; // rdx
  DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v28; // rcx
  DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v29; // rdi

  v2 = (DXGDMM_INTERFACE_V1_IMPL *)operator new[](0x58uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v4 = (DXGDMM_INTERFACE_V1_IMPL *)*((_QWORD *)this + 57);
  v5 = v2;
  if ( v2 != v4 )
  {
    operator delete(v4);
  }
  *((_QWORD *)this + 57) = v5;
  if ( v5 )
  {
    DXGDMM_INTERFACE_V1_IMPL::InitializeInterface(v5, v3);
    v6 = (DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL *)operator new[](0x20uLL, 0x4E506456u, POOL_FLAG_PAGED);
    v8 = (DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL *)*((_QWORD *)this + 58);
    v9 = v6;
    if ( v6 != v8 )
    {
      operator delete(v8);
    }
    *((_QWORD *)this + 58) = v9;
    if ( !v9 )
    {
      if ( *((_QWORD *)this + 1) )
      {
        goto LABEL_25;
      }
      goto LABEL_24;
    }
    DXGDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL::InitializeInterface(v9, v7);
    v10 = (DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL *)operator new[](0x20uLL, 0x4E506456u, POOL_FLAG_PAGED);
    v12 = (DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL *)*((_QWORD *)this + 59);
    v13 = v10;
    if ( v10 != v12 )
    {
      operator delete(v12);
    }
    *((_QWORD *)this + 59) = v13;
    if ( !v13 )
    {
      if ( *((_QWORD *)this + 1) )
      {
        goto LABEL_25;
      }
      goto LABEL_24;
    }
    DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL::InitializeInterface(v13, v11);
    v14 = (DXGDMM_VIDPN_INTERFACE_V1_IMPL *)operator new[](0x38uLL, 0x4E506456u, POOL_FLAG_PAGED);
    v16 = (DXGDMM_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)this + 60);
    v17 = v14;
    if ( v14 != v16 )
    {
      operator delete(v16);
    }
    *((_QWORD *)this + 60) = v17;
    if ( !v17 )
    {
      if ( *((_QWORD *)this + 1) )
      {
        goto LABEL_25;
      }
      goto LABEL_24;
    }
    DXGDMM_VIDPN_INTERFACE_V1_IMPL::InitializeInterface(v17, v15);
    v18 = (DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)operator new[](0x88uLL, 0x4E506456u, POOL_FLAG_PAGED);
    v20 = (DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 61);
    v21 = v18;
    if ( v18 != v20 )
    {
      operator delete(v20);
    }
    *((_QWORD *)this + 61) = v21;
    if ( !v21 )
    {
      if ( *((_QWORD *)this + 1) )
      {
        goto LABEL_25;
      }
      goto LABEL_24;
    }
    DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::InitializeInterface(v21, v19);
    v22 = (DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)operator new[](0x38uLL, 0x4E506456u, POOL_FLAG_PAGED);
    v24 = (DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)this + 62);
    v25 = v22;
    if ( v22 != v24 )
    {
      operator delete(v24);
    }
    *((_QWORD *)this + 62) = v25;
    if ( !v25 )
    {
      if ( *((_QWORD *)this + 1) )
      {
        goto LABEL_25;
      }
      goto LABEL_24;
    }
    DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::InitializeInterface(v25, v23);
    v26 = (DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)operator new[](0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
    v28 = (DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)this + 63);
    v29 = v26;
    if ( v26 != v28 )
    {
      operator delete(v28);
    }
    *((_QWORD *)this + 63) = v29;
    if ( v29 )
    {
      DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::InitializeInterface(v29, v27);
      return 0LL;
    }
    if ( !*((_QWORD *)this + 1) )
    {
LABEL_24:
      WdLogSingleEntry0(1LL);
    }
  }
  else if ( !*((_QWORD *)this + 1) )
  {
    goto LABEL_24;
  }
LABEL_25:
  WdLogSingleEntry1(6LL, *(_QWORD *)(*((_QWORD *)this + 1) + 16LL));
  return 3221225495LL;
}
