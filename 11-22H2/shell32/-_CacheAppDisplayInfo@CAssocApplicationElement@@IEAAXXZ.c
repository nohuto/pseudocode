/*
 * XREFs of ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180051B38
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180051960 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180051960 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z @ 0x180051A8C (-_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z.c)
 *     ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z @ 0x180051D30 (-_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z @ 0x180051DF4 (-_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180051EC8 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CAssocApplicationElement::_CacheAppDisplayInfo(CAssocApplicationElement *this, int a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  int String; // eax
  unsigned __int16 **v6; // rdi
  unsigned __int16 **v7; // rbx
  void *v8; // [rsp+38h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 201) )
  {
    *((_BYTE *)this + 201) = 1;
    if ( *((_BYTE *)this + 200) )
    {
      v3 = *((_QWORD *)this + 6);
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)(v3 + 2 * v4) );
      String = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, a2, v3, v4);
    }
    else
    {
      String = CAssocApplicationElement::QueryString((__int64)this + 8, 34013210);
    }
    if ( String >= 0 )
    {
      v6 = (unsigned __int16 **)((char *)this + 208);
      _GetMuiStringFromApplicationsRegistration(0LL, L"FriendlyAppName", (unsigned __int16 **)this + 26);
      v7 = (unsigned __int16 **)((char *)this + 216);
      _GetMuiStringFromApplicationsRegistration(0LL, L"ApplicationCompany", v7);
      if ( !*v6 )
        _GetValueFromPersistentAppInfoCache(0LL, L"FriendlyAppName", v6);
      if ( !*v7 )
        _GetValueFromPersistentAppInfoCache(0LL, L"ApplicationCompany", v7);
      if ( !*v6 || !*v7 )
      {
        v8 = 0LL;
        if ( (int)SHSimpleItemFromAttributes(0LL, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v8) >= 0 )
        {
          if ( !*v6
            && (*(int (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v8 + 136LL))(
                 v8,
                 &PKEY_FileDescription,
                 v6) < 0 )
          {
            (*(void (__fastcall **)(void *, _QWORD, unsigned __int16 **))(*(_QWORD *)v8 + 40LL))(v8, 0LL, v6);
          }
          if ( !*v7 )
            (*(void (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v8 + 136LL))(
              v8,
              &PKEY_Company,
              v7);
          _UpdateValueInPersistentAppInfoCache(0LL, L"FriendlyAppName", *v6);
          _UpdateValueInPersistentAppInfoCache(0LL, L"ApplicationCompany", *v7);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
      }
    }
    CoTaskMemFree(0LL);
  }
}
