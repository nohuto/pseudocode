/*
 * XREFs of ?ParsePinnedAppNode@TaskbarLayoutParser@@AEAAJPEAUIXMLDOMNode@@PEAPEAUITaskbarLayoutItem@@@Z
 * Callers:
 *     ?ParseTaskbarLayoutNode@TaskbarLayoutParser@@AEAAJPEAUIXMLDOMNode@@AEAUParsedTaskbarLayout@@@Z
 * Callees:
 *     ??$As@UITaskbarLayoutItemInternal@@@?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITaskbarLayoutItemInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0_bstr_t@@QEAA@PEBG@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ??1_bstr_t@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowEnterpriseUnpin@@@details@wil@@QEAA_NXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetIntAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@PEAH@Z
 *     ?GetStringAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@AEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TaskbarLayoutItem_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall TaskbarLayoutParser::ParsePinnedAppNode(
        const unsigned __int16 **this,
        struct IXMLDOMNode *a2,
        struct ITaskbarLayoutItem **a3)
{
  const struct _GUID *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  HRESULT (__cdecl *QueryInterface)(IXMLDOMNode *, const IID *const, void **); // rbx
  int v11; // eax
  bool v12; // bl
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 (__fastcall *v15)(__int64, _QWORD *); // r9
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  __int64 v20; // rdx
  bool v21; // bl
  _QWORD *v22; // rax
  __int64 v23; // r8
  __int64 (__fastcall *v24)(__int64, _QWORD *); // r9
  bool v25; // bl
  _QWORD *v26; // rax
  __int64 v27; // r8
  __int64 (__fastcall *v28)(__int64, _QWORD *); // r9
  int *v29; // r9
  bool v30; // bl
  __int64 *v32; // [rsp+20h] [rbp-60h] BYREF
  WindowsInternal::Shell::UnifiedTile::CuratedTileCollections *v33; // [rsp+28h] [rbp-58h] BYREF
  __int64 v34; // [rsp+30h] [rbp-50h] BYREF
  void *v35; // [rsp+38h] [rbp-48h] BYREF
  IXMLDOMElement v36; // [rsp+40h] [rbp-40h] BYREF
  __int128 v37; // [rsp+48h] [rbp-38h] BYREF
  __int128 v38; // [rsp+58h] [rbp-28h] BYREF
  __int128 v39; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v35);
  v7 = TaskbarLayoutItem_CreateInstance(v6, &v35);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v34 = 0LL;
    v9 = Microsoft::WRL::ComPtr<ITaskbarLayoutItem>::As<ITaskbarLayoutItemInternal>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v35,
           &v34);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        213LL,
        (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
        (const char *)(unsigned int)v9);
LABEL_25:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v34);
      goto LABEL_26;
    }
    v33 = 0LL;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v33);
    v11 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, GUID *, WindowsInternal::Shell::UnifiedTile::CuratedTileCollections **))QueryInterface)(
            a2,
            &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
            &v33);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        216LL,
        (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
        (const char *)(unsigned int)v11);
LABEL_24:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v33);
      goto LABEL_25;
    }
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    _bstr_t::_bstr_t((_bstr_t *)&v32, this[2]);
    v12 = (int)WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(
                 (__int64)v33,
                 &v32,
                 &v37) >= 0;
    _bstr_t::~_bstr_t((_bstr_t::Data_t **)&v32);
    if ( v12 )
    {
      v13 = std::wstring::c_str((_QWORD *)v37);
      v16 = v15(v14, v13);
      v8 = v16;
      if ( v16 < 0 )
      {
        v20 = 238LL;
        goto LABEL_20;
      }
    }
    else
    {
      _bstr_t::_bstr_t((_bstr_t *)&v32, this[3]);
      v21 = (int)WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(
                   (__int64)v33,
                   &v32,
                   &v37) >= 0;
      _bstr_t::~_bstr_t((_bstr_t::Data_t **)&v32);
      if ( v21 )
      {
        v22 = std::wstring::c_str((_QWORD *)v37);
        v16 = v24(v23, v22);
        v8 = v16;
        if ( v16 < 0 )
        {
          v20 = 242LL;
          goto LABEL_20;
        }
      }
      else
      {
        _bstr_t::_bstr_t((_bstr_t *)&v32, this[4]);
        v25 = (int)WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(
                     (__int64)v33,
                     &v32,
                     &v38) >= 0;
        _bstr_t::~_bstr_t((_bstr_t::Data_t **)&v32);
        if ( !v25 )
        {
          v8 = -2147467259;
          goto LABEL_23;
        }
        v26 = std::wstring::c_str((_QWORD *)v38);
        v16 = v28(v27, v26);
        v8 = v16;
        if ( v16 < 0 )
        {
          v20 = 246LL;
          goto LABEL_20;
        }
      }
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl,
            v17,
            v18,
            v19)
      || (LODWORD(v32) = -1,
          _bstr_t::_bstr_t((_bstr_t *)&v36, this[6]),
          v30 = (int)WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetIntAttributeValue(
                       v33,
                       &v36,
                       (const struct _bstr_t *)&v32,
                       v29) >= 0,
          _bstr_t::~_bstr_t((_bstr_t::Data_t **)&v36),
          !v30)
      || (v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 104LL))(v34, (unsigned int)v32),
          v8 = v16,
          v16 >= 0) )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v35);
      *a3 = (struct ITaskbarLayoutItem *)v35;
      v8 = 0;
      goto LABEL_23;
    }
    v20 = 258LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
      (const char *)(unsigned int)v16);
LABEL_23:
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v39);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v38);
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v37);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    210LL,
    (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
    (const char *)(unsigned int)v7);
LABEL_26:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v35);
  return v8;
}
