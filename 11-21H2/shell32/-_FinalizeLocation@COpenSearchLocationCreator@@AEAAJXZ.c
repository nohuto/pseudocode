/*
 * XREFs of ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180577D34
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180577AD4 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     INamedPropertyStore_GetString @ 0x1800EB0DC (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x180576D5C (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x180579134 (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180579418 (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     INamedPropertyStore_SetBool @ 0x18059DB34 (INamedPropertyStore_SetBool.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COpenSearchLocationCreator::_FinalizeLocation(COpenSearchLocationCreator *this)
{
  int String; // edi
  void *v3; // rcx
  void *v4; // rcx
  int v5; // r15d
  __int64 i; // r12
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // r14
  COpenSearchLocationCreator *v10; // rcx
  struct IUnknown *v11; // rdx
  unsigned __int16 *v12; // rbx
  __int64 v13; // rcx
  void (__fastcall ***v14)(_QWORD, GUID *, unsigned __int16 **); // rcx
  __int64 v15; // rcx
  HRESULT v16; // ebx
  __int64 v17; // rcx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v20; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    pv = 0LL;
    String = INamedPropertyStore_GetString(*((__int64 **)this + 4), (__int64)L"OpenSearchQueryTemplate", (PWSTR *)&pv);
    v3 = pv;
    if ( String >= 0 && *(_WORD *)pv )
    {
      String = COpenSearchLocationCreator::_ValidateTemplate(this, (const unsigned __int16 *)pv);
      v3 = pv;
    }
    pv = 0LL;
    CoTaskMemFree(v3);
    if ( String >= 0 )
    {
      pv = 0LL;
      String = INamedPropertyStore_GetString(*((__int64 **)this + 4), (__int64)L"OpenSearchListTemplate", (PWSTR *)&pv);
      v4 = pv;
      if ( String >= 0 && *(_WORD *)pv )
      {
        String = COpenSearchLocationCreator::_ValidateTemplate(this, (const unsigned __int16 *)pv);
        v4 = pv;
      }
      pv = 0LL;
      CoTaskMemFree(v4);
      if ( String >= 0 )
      {
        v5 = 0;
        for ( i = 0LL; ; i += 8LL )
        {
          v7 = *((_QWORD *)this + 6);
          v8 = v7 ? *(_DWORD *)v7 : 0;
          if ( v5 >= v8 )
            break;
          v9 = *(_QWORD *)(i + *(_QWORD *)(v7 + 8));
          if ( !StrCmpCW(*((LPCWSTR *)this + 2), *(LPCWSTR *)v9) )
          {
            v11 = *(struct IUnknown **)(v9 + 8);
            if ( v11 )
            {
              v20 = 0LL;
              String = COpenSearchLocationCreator::_WriteFragmentToString(v10, v11, &v20);
              v12 = v20;
              if ( String >= 0 )
              {
                v13 = *((_QWORD *)this + 4);
                *(_QWORD *)&pvar.vt = 31LL;
                *(_OWORD *)&pvar.decVal.Lo32 = (unsigned __int64)v20;
                String = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v13 + 32LL))(
                           v13,
                           L"PropertyMap",
                           &pvar);
              }
              CoTaskMemFree(v12);
            }
            if ( String >= 0 )
            {
              v14 = *(void (__fastcall ****)(_QWORD, GUID *, unsigned __int16 **))(v9 + 16);
              if ( !v14 )
                goto LABEL_41;
              v20 = 0LL;
              (**v14)(v14, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b, &v20);
              pv = 0LL;
              String = (*(__int64 (__fastcall **)(unsigned __int16 *, GUID *, LPVOID *))(*(_QWORD *)v20 + 24LL))(
                         v20,
                         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                         &pv);
              if ( String >= 0 )
                String = CopyNamedPropertyStore(
                           *((struct INamedPropertyStore **)this + 4),
                           (struct INamedPropertyStore *)pv);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pv);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
              if ( String >= 0 )
              {
LABEL_41:
                if ( *(_DWORD *)(v9 + 24) )
                  INamedPropertyStore_SetBool(*((_QWORD *)this + 4), L"LinkIsFilePath");
              }
            }
          }
          ++v5;
        }
        if ( String >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, PROPVARIANT *))(**((_QWORD **)this + 4) + 24LL))(
                 *((_QWORD *)this + 4),
                 L"DataSourceCLSID",
                 &pvar) >= 0
            && pvar.vt )
          {
            String = -2147286953;
          }
          PropVariantClear(&pvar);
          if ( String >= 0 )
          {
            v15 = *((_QWORD *)this + 4);
            LODWORD(pv) = 0;
            memset(&pvar, 0, sizeof(pvar));
            if ( (*(int (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v15 + 24LL))(
                   v15,
                   L"MaximumResultCount",
                   &pvar) < 0
              || (v16 = PropVariantToUInt32(&pvar, (ULONG *)&pv), PropVariantClear(&pvar), v16 < 0)
              || !(_DWORD)pv )
            {
              v17 = *((_QWORD *)this + 4);
              memset(&pvar, 0, sizeof(pvar));
              pvar.vt = 19;
              pvar.lVal = 100;
              return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v17 + 32LL))(
                                     v17,
                                     L"MaximumResultCount",
                                     &pvar);
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147286953;
  }
  return (unsigned int)String;
}
