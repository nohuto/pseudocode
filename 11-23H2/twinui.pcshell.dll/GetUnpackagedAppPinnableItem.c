/*
 * XREFs of ?GetUnpackagedAppPinnableItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@AEBVPropertyStoreHelper@wil@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?GetPinnableItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     PropVariantToIDList
 */

// Hidden C++ exception states: #wind=6
void **__fastcall GetUnpackagedAppPinnableItem(void **a1, _QWORD *a2, _QWORD *a3)
{
  int FailIf; // eax
  const struct _GUID *v6; // rdx
  HRESULT Instance; // eax
  LPCITEMIDLIST v8; // rbx
  __int64 (__fastcall *v9)(LPCITEMIDLIST, _QWORD, void **); // rsi
  int v10; // eax
  int ObjectW; // eax
  int v12; // eax
  void *v13; // rcx
  HRESULT v14; // eax
  ITEMIDLIST *v15; // rcx
  int ppv; // [rsp+20h] [rbp-39h]
  int ppva; // [rsp+20h] [rbp-39h]
  __int128 v19; // [rsp+40h] [rbp-19h] BYREF
  int v20; // [rsp+50h] [rbp-9h]
  void **v21; // [rsp+60h] [rbp+7h]
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v21 = a1;
  *a1 = 0LL;
  pvar.vt = 0;
  v19 = PKEY_AppUserModel_BestShortcut;
  v20 = 10;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a2, (__int64)&v19, &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 13 )
    {
      if ( *a1 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)a1);
      }
      ObjectW = wil::PropVariant::GetObjectW((wil::PropVariant *)&pvar, v6, a1);
      if ( ObjectW < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          98LL,
          (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
          (const char *)(unsigned int)ObjectW,
          ppv);
      }
    }
    else
    {
      pidl = 0LL;
      *(_QWORD *)&v19 = &pidl;
      *((_QWORD *)&v19 + 1) = 0LL;
      LOBYTE(v20) = 1;
      v12 = PropVariantToIDList(&pvar.vt, (struct _ITEMIDLIST **)&v19 + 1);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          104LL,
          (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
          (const char *)(unsigned int)v12,
          ppv);
      }
      if ( (_BYTE)v20 )
      {
        v13 = *(void **)v19;
        *(_QWORD *)v19 = *((_QWORD *)&v19 + 1);
        if ( v13 )
        {
          CoTaskMemFree(v13);
        }
      }
      if ( *a1 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)a1);
      }
      v14 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          105LL,
          (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
          (const char *)(unsigned int)v14,
          ppv);
      }
      v15 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v15 )
      {
        CoTaskMemFree(v15);
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      93LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
      (const char *)(unsigned int)FailIf);
    pidl = 0LL;
    Instance = CoCreateInstance(
                 &GUID_660b90c8_73a9_4b58_8cae_355b7f55341b,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)&pidl);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        112LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
        (const char *)(unsigned int)Instance,
        ppva);
    }
    v8 = pidl;
    v9 = *(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, void **))(*(_QWORD *)&pidl->mkid.cb + 64LL);
    if ( *a1 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)a1);
    }
    v10 = v9(v8, *a3, a1);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        113LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinOperationContext.h",
        (const char *)(unsigned int)v10,
        ppva);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pidl);
  }
  PropVariantClear(&pvar);
  return a1;
}
