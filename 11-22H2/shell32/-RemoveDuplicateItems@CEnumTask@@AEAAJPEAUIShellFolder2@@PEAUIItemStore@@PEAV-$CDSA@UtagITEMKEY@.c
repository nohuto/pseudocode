/*
 * XREFs of ?RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@6@@Z @ 0x18057DC04
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057B3B8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180085CA0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800CC610 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@Z @ 0x1801350F0 (-RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV-$vect.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@QEAA_NXZ @ 0x1801357DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedBackend@@@details@wil@@Q.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18033A328 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180547DD8 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@1@@Z @ 0x18057984C (--$emplace@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@@-$_Hash.c)
 *     ??$emplace_back@U?$pair@HPEBG@std@@@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA?A_T$$QEAU?$pair@HPEBG@1@@Z @ 0x1805799E4 (--$emplace_back@U-$pair@HPEBG@std@@@-$vector@U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??$emplace_back@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA?A_T$$QEAU?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x180579A30 (--$emplace_back@U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@@-$.c)
 *     ?CompareItems@@YAHPEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@2@Z @ 0x18057A764 (-CompareItems@@YAHPEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@2@Z.c)
 *     ?GetBooleanProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEA_N@Z @ 0x18057BB24 (-GetBooleanProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@.c)
 *     ?GetStringProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18057C1D4 (-GetStringProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@P.c)
 *     ?IsFolder@@YA_NPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057D1C8 (-IsFolder@@YA_NPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057D1EC (-IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?IsOneDriveFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057D508 (-IsOneDriveFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?ShouldRemoveLocalItem@@YA_NPEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@2@Z @ 0x18057E2E0 (-ShouldRemoveLocalItem@@YA_NPEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@2@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x18058151C (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CEnumTask::RemoveDuplicateItems(
        CEnumTask *a1,
        struct IShellFolder2 *a2,
        struct IItemStore *a3,
        HDSA *a4,
        float *a5,
        __int64 a6)
{
  struct IItemStore *v6; // r12
  struct IShellFolder2 *v7; // r15
  __int64 *v8; // r13
  int v9; // r14d
  __int64 result; // rax
  int v11; // edi
  DWORD v12; // edi
  int v13; // edx
  struct tagITEMKEY *ItemPtr; // rsi
  int BooleanProperty; // eax
  void **v16; // rax
  const char *v17; // r9
  _WORD *v18; // rdx
  __int64 v19; // rax
  struct tagITEMKEY *v20; // rax
  struct tagITEMKEY *v21; // r13
  __int16 v22; // cx
  __int64 v23; // rax
  float *v24; // r13
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // r13
  const char *v28; // r9
  bool v29[4]; // [rsp+40h] [rbp-128h] BYREF
  int v30; // [rsp+44h] [rbp-124h]
  __int64 v31; // [rsp+48h] [rbp-120h]
  int v32[2]; // [rsp+50h] [rbp-118h]
  HDSA *v33; // [rsp+58h] [rbp-110h]
  struct tagITEMKEY *v34; // [rsp+60h] [rbp-108h]
  float *v35; // [rsp+70h] [rbp-F8h]
  HDSA *v36; // [rsp+80h] [rbp-E8h]
  struct IShellFolder2 *v37; // [rsp+88h] [rbp-E0h]
  struct IItemStore *v38; // [rsp+90h] [rbp-D8h]
  _OWORD v39[2]; // [rsp+98h] [rbp-D0h] BYREF
  DWORD v40; // [rsp+B8h] [rbp-B0h]
  struct tagITEMKEY *v41; // [rsp+C0h] [rbp-A8h]
  DWORD v42; // [rsp+C8h] [rbp-A0h] BYREF
  const wchar_t *v43; // [rsp+D0h] [rbp-98h]
  _QWORD v44[4]; // [rsp+D8h] [rbp-90h] BYREF
  char v45[16]; // [rsp+F8h] [rbp-70h] BYREF
  DWORD v46; // [rsp+108h] [rbp-60h]
  _WORD *v47; // [rsp+110h] [rbp-58h] BYREF
  __int64 v48; // [rsp+118h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v33 = a4;
  v6 = a3;
  v7 = a2;
  v37 = a2;
  v38 = a3;
  v36 = a4;
  v35 = a5;
  v8 = (__int64 *)a6;
  v31 = a6;
  v9 = 0;
  v30 = 0;
  result = 0LL;
  if ( *a4 )
    v11 = *(_DWORD *)*a4;
  else
    v11 = 0;
  v12 = v11 - 1;
  v46 = v12;
  v13 = v12;
  while ( v13 >= 0 && (int)result >= 0 )
  {
    ItemPtr = (struct tagITEMKEY *)DSA_GetItemPtr(*a4, v12);
    v41 = ItemPtr;
    v47 = 0LL;
    if ( !IsFolder(v6, ItemPtr, v7) )
    {
      v29[0] = 0;
      BooleanProperty = GetBooleanProperty(v6, ItemPtr, v7, &PKEY_Home_Recommended, v29);
      if ( BooleanProperty < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x47B,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
          (const char *)(unsigned int)BooleanProperty);
      if ( !v29[0] )
      {
        v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v47);
        if ( (int)GetStringProperty(v6, ItemPtr, v7, &PKEY_StorageProviderFileIdentifier, (unsigned __int16 **)v16) >= 0 )
        {
          v18 = v47;
          v19 = -1LL;
          do
            ++v19;
          while ( v47[v19] );
          v20 = (struct tagITEMKEY *)&v47[v19];
          v34 = v20;
          v21 = (struct tagITEMKEY *)v47;
          *(_QWORD *)v32 = v47;
          try
          {
            while ( v21 != v20 )
            {
              v22 = _o_towlower(*(unsigned __int16 *)v21);
              v23 = *(_QWORD *)v32;
              **(_WORD **)v32 = v22;
              v21 = (struct tagITEMKEY *)((char *)v21 + 2);
              *(_QWORD *)v32 = v23 + 2;
              v18 = v47;
              v20 = v34;
            }
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x53D,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
              v17);
            v12 = v46;
            ItemPtr = v41;
            v18 = v47;
            v9 = v30;
            v33 = v36;
            v7 = v37;
            v6 = v38;
          }
          v24 = v35;
          v25 = std::wstring::wstring(v44, v18);
          std::_Hash<std::_Umap_traits<std::wstring,int,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,int>>,0>>::find<void>(
            v24,
            &v48,
            (__int64)v25);
          std::wstring::_Tidy_deallocate(v44);
          if ( v48 == *((_QWORD *)v24 + 1) )
          {
            v26 = std::wstring::wstring(v44, v47);
            v39[0] = *(_OWORD *)v26;
            v39[1] = *((_OWORD *)v26 + 1);
            v26[2] = 0LL;
            v26[3] = 7LL;
            *(_WORD *)v26 = 0;
            v40 = v12;
            std::_Hash<std::_Umap_traits<std::wstring,int,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,int>>,0>>::emplace<std::pair<std::wstring,int>>(
              v24,
              (__int64)v45,
              (const unsigned __int8 *)v39);
            std::wstring::_Tidy_deallocate(v39);
            std::wstring::_Tidy_deallocate(v44);
LABEL_27:
            v8 = (__int64 *)v31;
            goto LABEL_29;
          }
          v27 = v48 + 16;
          v32[0] = *(_DWORD *)(v48 + 48);
          v34 = (struct tagITEMKEY *)DSA_GetItemPtr(*v33, v32[0]);
          if ( !(unsigned int)CompareItems((struct IShellFolder *)v7, v6, ItemPtr, v34) )
          {
            v8 = (__int64 *)v31;
            goto LABEL_29;
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedBackend>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedBackend>::GetImpl'::`2'::impl) )
          {
            try
            {
              v8 = (__int64 *)v31;
              RemoveDuplicateIfNecessary(v7, v6, v12, ItemPtr, v32[0], v34, v31);
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0x550,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
                v28);
              v12 = v46;
              v9 = v30;
              v33 = v36;
              v7 = v37;
              v8 = (__int64 *)v31;
              v6 = v38;
            }
          }
          else
          {
            if ( ShouldRemoveLocalItem(v7, v6, ItemPtr, v34) )
            {
              LODWORD(v39[0]) = v32[0];
              std::wstring::wstring((_QWORD *)v39 + 1, v27);
              v9 |= 1u;
              v30 = v9;
              std::vector<std::pair<int,std::wstring>>::emplace_back<std::pair<int,std::wstring>>(
                (__int64 *)v31,
                (__int64)v39);
              std::wstring::_Tidy_deallocate((_QWORD *)v39 + 1);
              *(_DWORD *)(v27 + 32) = v12;
              goto LABEL_27;
            }
            LODWORD(v39[0]) = v12;
            std::wstring::wstring((_QWORD *)v39 + 1, v27);
            v9 |= 2u;
            v30 = v9;
            v8 = (__int64 *)v31;
            std::vector<std::pair<int,std::wstring>>::emplace_back<std::pair<int,std::wstring>>(
              (__int64 *)v31,
              (__int64)v39);
            std::wstring::_Tidy_deallocate((_QWORD *)v39 + 1);
          }
        }
        else if ( IsGraphFile(v6, ItemPtr, v7, (const struct _tagpropertykey *)v17) || IsOneDriveFile(v6, ItemPtr, v7) )
        {
          v42 = v12;
          v43 = L"unused";
          std::vector<std::pair<int,std::wstring>>::emplace_back<std::pair<int,unsigned short const *>>(
            v8,
            (__int64)&v42);
        }
      }
    }
LABEL_29:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v47);
    v46 = --v12;
    result = CEnumTask::_ShouldQuit(a1);
    a4 = v33;
  }
  return result;
}
