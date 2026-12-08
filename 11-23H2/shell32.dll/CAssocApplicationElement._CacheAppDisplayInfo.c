/*
 * XREFs of ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z
 *     ?_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z
 *     ?_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall CAssocApplicationElement::_CacheAppDisplayInfo(CAssocApplicationElement *this, __int64 a2)
{
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  int String; // eax
  char **v6; // rdi
  char **v7; // rbx
  void *v8; // rcx
  int v9; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *v11; // [rsp+38h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 201) )
  {
    *((_BYTE *)this + 201) = 1;
    pv = 0LL;
    if ( *((_BYTE *)this + 200) )
    {
      v3 = (const WCHAR *)*((_QWORD *)this + 6);
      v4 = -1LL;
      do
      {
        ++v4;
      }
      while ( v3[v4] );
      String = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, v3, v4, v9, (char **)&pv);
    }
    else
    {
      String = CAssocApplicationElement::QueryString((__int64)this + 8, 0x207001Au, 0LL, (PCWSTR *)&pv);
    }
    if ( String >= 0 )
    {
      v6 = (char **)((char *)this + 208);
      _GetMuiStringFromApplicationsRegistration((const unsigned __int16 *)pv, L"FriendlyAppName", (char **)this + 26);
      v7 = (char **)((char *)this + 216);
      _GetMuiStringFromApplicationsRegistration((const unsigned __int16 *)pv, L"ApplicationCompany", v7);
      if ( !*v6 )
      {
        _GetValueFromPersistentAppInfoCache((const unsigned __int16 *)pv, L"FriendlyAppName", v6);
      }
      if ( !*v7 )
      {
        _GetValueFromPersistentAppInfoCache((const unsigned __int16 *)pv, L"ApplicationCompany", v7);
      }
      if ( !*v6 || !*v7 )
      {
        v11 = 0LL;
        if ( (int)SHSimpleItemFromAttributes((PCWSTR)pv, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v11) >= 0 )
        {
          if ( !*v6
            && (*(int (__fastcall **)(void *, const PROPERTYKEY *, char **))(*(_QWORD *)v11 + 136LL))(
                 v11,
                 &PKEY_FileDescription,
                 v6) < 0 )
          {
            (*(void (__fastcall **)(void *, _QWORD, char **))(*(_QWORD *)v11 + 40LL))(v11, 0LL, v6);
          }
          if ( !*v7 )
          {
            (*(void (__fastcall **)(void *, const PROPERTYKEY *, char **))(*(_QWORD *)v11 + 136LL))(
              v11,
              &PKEY_Company,
              v7);
          }
          _UpdateValueInPersistentAppInfoCache(
            (const unsigned __int16 *)pv,
            L"FriendlyAppName",
            (const unsigned __int16 *)*v6);
          _UpdateValueInPersistentAppInfoCache(
            (const unsigned __int16 *)pv,
            L"ApplicationCompany",
            (const unsigned __int16 *)*v7);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
      }
    }
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
}
