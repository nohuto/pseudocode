/*
 * XREFs of ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z @ 0x18004D880
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x180027DA0 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18002AF10 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180039510 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x18003F834 (-GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180040B60 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044770 (-InternalRelease@-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThemeSettingItem@Personalization@SystemSettings@@QEAA@XZ @ 0x18004E024 (--0ThemeSettingItem@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18004E148 (-reset@-$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009B580 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@12@$$QEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x180152648 (--$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationM.c)
 *     ??$com_weak_query_nothrow@AEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@PEAPEAUIWeakReference@@@Z @ 0x180152D70 (--$com_weak_query_nothrow@AEAV-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsof.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180157470 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
        int a1,
        const unsigned __int16 *a2,
        int a3,
        char a4,
        const unsigned __int16 *a5,
        char *a6,
        unsigned int a7,
        bool a8,
        bool a9,
        bool a10,
        bool a11,
        struct SystemSettings::Personalization::ThemeSettingItem **a12)
{
  const unsigned __int16 *v13; // r15
  SystemSettings::Personalization::ThemeSettingItem *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rsi
  unsigned __int64 v18; // r9
  LPVOID *v19; // rdi
  int v20; // r12d
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // rcx
  _WORD *v24; // rax
  int v25; // ebx
  int v26; // eax
  char *v27; // rcx
  __int64 v28; // rcx
  unsigned __int64 v29; // r15
  LPVOID v30; // rax
  signed __int64 v31; // r15
  __int16 v32; // ax
  char *v33; // rax
  __int64 v34; // rdx
  LPVOID *v35; // rdi
  const unsigned __int16 *v36; // r14
  unsigned __int64 v37; // r15
  unsigned __int64 v38; // r13
  unsigned __int64 v39; // rcx
  _WORD *v40; // rax
  int v41; // eax
  unsigned __int64 v42; // rdx
  char *v43; // rcx
  __int64 v44; // rcx
  unsigned __int64 v45; // r14
  LPVOID v46; // rax
  signed __int64 v47; // r14
  __int16 v48; // ax
  char *v49; // rax
  LPVOID *v50; // rbx
  unsigned __int64 v51; // r14
  unsigned __int64 v52; // r15
  unsigned __int64 v53; // rcx
  _WORD *v54; // rax
  int v55; // eax
  unsigned __int64 v56; // rdx
  char *v57; // rcx
  __int64 v58; // rcx
  unsigned __int64 v59; // rdi
  LPVOID v60; // rax
  char *v61; // r13
  __int16 v62; // ax
  char *v63; // rax
  __int64 v64; // rcx
  __int64 (__fastcall *v65)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **); // rax
  struct IInspectable *v66; // rax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap **v67; // rdx
  int HandlersResourceMap; // eax
  __int64 v69; // rdi
  __int64 v70; // r9
  __int64 v71; // rdx
  int v72; // eax
  unsigned __int64 v74; // [rsp+20h] [rbp-30h] BYREF
  __int64 v75; // [rsp+28h] [rbp-28h] BYREF
  struct IInspectable *v76; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v77; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v78; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v13 = a2;
  *a12 = 0LL;
  v76 = 0LL;
  v15 = (SystemSettings::Personalization::ThemeSettingItem *)operator new(
                                                               0x150uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( !v15
    || (v16 = SystemSettings::Personalization::ThemeSettingItem::ThemeSettingItem(v15),
        v17 = v16,
        v76 = (struct IInspectable *)v16,
        v18 = 0LL,
        !v16) )
  {
    v25 = -2147024882;
    v34 = 45LL;
    goto LABEL_145;
  }
  *(_DWORD *)(v16 + 296) = a1;
  *(_DWORD *)(v16 + 288) = a7;
  *(_DWORD *)(v16 + 292) = a3;
  v19 = (LPVOID *)(v16 + 216);
  v20 = -2147024362;
  if ( v13 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v13[v21] );
    v22 = v21 + 1;
    if ( v21 + 1 >= v21 )
    {
      v23 = *(_QWORD *)(v16 + 232);
      if ( v23 == -1LL )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v16 + 216);
        if ( *v19 == (LPVOID)v18 )
          v23 = v18;
        else
          v23 = *(_QWORD *)(v17 + 224) + 1LL;
        *(_QWORD *)(v17 + 232) = v23;
      }
      if ( v23 )
      {
        v26 = v18;
        if ( v22 > v23 )
        {
          v77 = v18;
          v26 = ULongLongMult(v23, 2uLL, &v77);
          v25 = v26;
          if ( v26 >= 0 )
          {
            v29 = v77;
            if ( v77 - v28 > 0x800 )
              v29 = v28 + 2048;
            if ( v22 > v29 )
              v29 = v21 + 1;
            v30 = CoTaskMemRealloc(*v19, 2 * v29);
            v18 = 0LL;
            if ( !v30 )
            {
              v25 = -2147024882;
              goto LABEL_40;
            }
            *(_QWORD *)(v17 + 232) = v29;
            *v19 = v30;
            v13 = a2;
            goto LABEL_18;
          }
        }
        goto LABEL_17;
      }
      v78 = v18;
      if ( is_mul_ok(v22, 2uLL) )
      {
        v24 = CoTaskMemAlloc(2 * v22);
        v18 = 0LL;
        if ( v24 )
        {
          *(_QWORD *)(v17 + 232) = v22;
          *v19 = v24;
          *v24 = 0;
          v25 = 0;
LABEL_18:
          v27 = (char *)*v19;
          if ( v21 != -1LL )
          {
            if ( v22 <= 0x7FFFFFFF && v21 <= 0x7FFFFFFE )
            {
              v31 = (char *)v13 - v27;
              while ( v22 != 1 )
              {
                v32 = *(_WORD *)&v27[v31];
                if ( !v32 )
                  break;
                *(_WORD *)v27 = v32;
                v27 += 2;
                --v22;
              }
              v33 = v27 - 2;
              if ( v22 )
                v33 = v27;
              *(_WORD *)v33 = v18;
            }
            else
            {
              *(_WORD *)v27 = v18;
            }
          }
          *(_QWORD *)(v17 + 224) = v21;
LABEL_40:
          if ( v25 < 0 )
          {
            v34 = 49LL;
LABEL_145:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v34,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
              (const char *)(unsigned int)v25,
              v74);
            goto LABEL_146;
          }
          goto LABEL_43;
        }
        v26 = -2147024882;
LABEL_17:
        v25 = v26;
        if ( v26 < 0 )
          goto LABEL_40;
        goto LABEL_18;
      }
    }
    v25 = -2147024362;
    goto LABEL_40;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16 + 216);
  v18 = 0LL;
LABEL_43:
  v35 = (LPVOID *)(v17 + 240);
  v36 = a5;
  if ( !a5 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17 + 240);
    v18 = 0LL;
    goto LABEL_83;
  }
  v37 = -1LL;
  do
    ++v37;
  while ( a5[v37] != (_WORD)v18 );
  v38 = v37 + 1;
  if ( v37 + 1 < v37 )
    goto LABEL_79;
  v39 = *(_QWORD *)(v17 + 256);
  if ( v39 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v17 + 240);
    if ( *v35 == (LPVOID)v18 )
      v39 = v18;
    else
      v39 = *(_QWORD *)(v17 + 248) + 1LL;
    *(_QWORD *)(v17 + 256) = v39;
  }
  if ( v39 )
  {
    v41 = v18;
    if ( v38 > v39 )
    {
      v77 = v18;
      v41 = ULongLongMult(v39, 2uLL, &v77);
      v25 = v41;
      if ( v41 >= 0 )
      {
        v45 = v77;
        if ( v77 - v44 > 0x800 )
          v45 = v44 + 2048;
        if ( v38 > v45 )
          v45 = v37 + 1;
        v46 = CoTaskMemRealloc(*v35, 2 * v45);
        v18 = 0LL;
        if ( !v46 )
        {
          v25 = -2147024882;
          goto LABEL_80;
        }
        *(_QWORD *)(v17 + 256) = v45;
        *v35 = v46;
        v36 = a5;
        goto LABEL_58;
      }
    }
    goto LABEL_57;
  }
  v78 = v18;
  if ( !is_mul_ok(v38, 2uLL) )
  {
LABEL_79:
    v25 = -2147024362;
    goto LABEL_80;
  }
  v40 = CoTaskMemAlloc(2 * v38);
  v18 = 0LL;
  if ( !v40 )
  {
    v41 = -2147024882;
LABEL_57:
    v25 = v41;
    if ( v41 < 0 )
      goto LABEL_80;
    goto LABEL_58;
  }
  *(_QWORD *)(v17 + 256) = v38;
  *v35 = v40;
  *v40 = 0;
  v25 = 0;
LABEL_58:
  v42 = v37 + 1;
  v43 = (char *)*v35;
  if ( v37 != -1LL )
  {
    if ( v42 <= 0x7FFFFFFF && v37 <= 0x7FFFFFFE )
    {
      v47 = (char *)v36 - v43;
      while ( v42 != 1 )
      {
        v48 = *(_WORD *)&v43[v47];
        if ( !v48 )
          break;
        *(_WORD *)v43 = v48;
        v43 += 2;
        --v42;
      }
      v49 = v43 - 2;
      if ( v42 )
        v49 = v43;
      *(_WORD *)v49 = v18;
    }
    else
    {
      *(_WORD *)v43 = v18;
    }
  }
  *(_QWORD *)(v17 + 248) = v37;
LABEL_80:
  if ( v25 < 0 )
  {
    v34 = 50LL;
    goto LABEL_145;
  }
LABEL_83:
  v50 = (LPVOID *)(v17 + 264);
  if ( !a6 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17 + 264);
    v18 = 0LL;
    goto LABEL_122;
  }
  v51 = -1LL;
  do
    ++v51;
  while ( *(_WORD *)&a6[2 * v51] != (_WORD)v18 );
  v52 = v51 + 1;
  if ( v51 + 1 >= v51 )
  {
    v53 = *(_QWORD *)(v17 + 280);
    if ( v53 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v17 + 264);
      if ( *v50 == (LPVOID)v18 )
        v53 = v18;
      else
        v53 = *(_QWORD *)(v17 + 272) + 1LL;
      *(_QWORD *)(v17 + 280) = v53;
    }
    if ( v53 )
    {
      v55 = v18;
      if ( v52 > v53 )
      {
        v77 = v18;
        v55 = ULongLongMult(v53, 2uLL, &v77);
        v20 = v55;
        if ( v55 >= 0 )
        {
          v59 = v77;
          if ( v77 - v58 > 0x800 )
            v59 = v58 + 2048;
          if ( v52 > v59 )
            v59 = v51 + 1;
          v60 = CoTaskMemRealloc(*v50, 2 * v59);
          v18 = 0LL;
          if ( !v60 )
          {
            v20 = -2147024882;
            goto LABEL_119;
          }
          *(_QWORD *)(v17 + 280) = v59;
          *v50 = v60;
          goto LABEL_98;
        }
      }
    }
    else
    {
      v78 = v18;
      if ( !is_mul_ok(v52, 2uLL) )
        goto LABEL_119;
      v54 = CoTaskMemAlloc(2 * v52);
      v18 = 0LL;
      if ( v54 )
      {
        *(_QWORD *)(v17 + 280) = v52;
        *v50 = v54;
        *v54 = 0;
        v20 = 0;
LABEL_98:
        v56 = v51 + 1;
        v57 = (char *)*v50;
        if ( v51 != -1LL )
        {
          if ( v56 <= 0x7FFFFFFF && v51 <= 0x7FFFFFFE )
          {
            v61 = (char *)(a6 - v57);
            while ( v56 != 1 )
            {
              v62 = *(_WORD *)&v61[(_QWORD)v57];
              if ( !v62 )
                break;
              *(_WORD *)v57 = v62;
              v57 += 2;
              --v56;
            }
            v63 = v57 - 2;
            if ( v56 )
              v63 = v57;
            *(_WORD *)v63 = v18;
          }
          else
          {
            *(_WORD *)v57 = v18;
          }
        }
        *(_QWORD *)(v17 + 272) = v51;
        goto LABEL_119;
      }
      v55 = -2147024882;
    }
    v20 = v55;
    if ( v55 < 0 )
      goto LABEL_119;
    goto LABEL_98;
  }
LABEL_119:
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)v20,
      v74);
    v25 = v20;
LABEL_146:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
    return (unsigned int)v25;
  }
LABEL_122:
  *(_BYTE *)(v17 + 300) = a8;
  *(_BYTE *)(v17 + 301) = a4;
  *(_BYTE *)(v17 + 302) = a9;
  *(_BYTE *)(v17 + 303) = a10;
  v64 = *(_QWORD *)(v17 + 208);
  if ( v64 )
  {
    *(_QWORD *)(v17 + 208) = v18;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable,Microsoft::WRL::FtmBase>::Release(v64);
    v18 = 0LL;
  }
  *(_QWORD *)(v17 + 208) = v18;
  AcquireSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
  v77 = (unsigned __int64)&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock;
  if ( SystemSettings::DataModel::Details::s_handlersResourceMapCache )
  {
    v76 = 0LL;
    v65 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::Details::s_handlersResourceMapCache + 24LL);
    if ( v65 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        SystemSettings::DataModel::Details::s_handlersResourceMapCache,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &v76);
    else
      v65(
        SystemSettings::DataModel::Details::s_handlersResourceMapCache,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &v76);
    v66 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      *(_QWORD *)(v17 + 208) = v66;
      ReleaseSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
LABEL_140:
      v25 = 0;
      goto LABEL_141;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v76);
    wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
  }
  v74 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
  HandlersResourceMap = SystemSettings::DataModel::Details::GetHandlersResourceMap(
                          (SystemSettings::DataModel::Details *)&v74,
                          v67);
  v25 = HandlersResourceMap;
  if ( HandlersResourceMap >= 0 )
  {
    v78 = v74;
    Microsoft::WRL::Details::Make<SystemSettings::DataModel::ResourceMapCache,Windows::ApplicationModel::Resources::Core::IResourceMap *>(
      &v75,
      &v78);
    v69 = v75;
    if ( v75 )
    {
      wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
      v72 = wil::com_weak_query_nothrow<Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache> &>(
              &v75,
              &SystemSettings::DataModel::Details::s_handlersResourceMapCache);
      v25 = v72;
      if ( v72 >= 0 )
      {
        v75 = 0LL;
        *(_QWORD *)(v17 + 208) = v69;
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(&v75);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v77);
        goto LABEL_140;
      }
      v70 = (unsigned int)v72;
      v71 = 467LL;
    }
    else
    {
      v25 = -2147024882;
      v70 = 2147942414LL;
      v71 = 465LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v71,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
      (const char *)v70,
      v74);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(&v75);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CD,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
      (const char *)(unsigned int)HandlersResourceMap,
      v74);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v77);
LABEL_141:
  if ( v25 >= 0 )
  {
    v76 = 0LL;
    *a12 = (struct SystemSettings::Personalization::ThemeSettingItem *)v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3E,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
    (const char *)(unsigned int)v25,
    v74);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  return (unsigned int)v25;
}
