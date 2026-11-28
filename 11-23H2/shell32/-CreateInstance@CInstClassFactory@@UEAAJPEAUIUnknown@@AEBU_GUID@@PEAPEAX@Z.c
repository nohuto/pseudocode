/*
 * XREFs of ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18024E880
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x180055870 (SHCLSIDFromString.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800991A4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180251C64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash@@@d.c)
 */

__int64 __fastcall CInstClassFactory::CreateInstance(
        CInstClassFactory *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  HKEY *v4; // rsi
  LSTATUS v8; // eax
  int v9; // ebx
  IStream *v10; // rdi
  LPVOID v12; // [rsp+40h] [rbp-69h] BYREF
  __int64 v13; // [rsp+48h] [rbp-61h] BYREF
  __int64 v14; // [rsp+50h] [rbp-59h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-51h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-49h] BYREF
  WCHAR psz[40]; // [rsp+70h] [rbp-39h] BYREF

  pcbData = 80;
  v4 = (HKEY *)((char *)this + 32);
  *a4 = 0LL;
  v8 = SHGetValueW(*((HKEY *)this + 4), 0LL, L"CLSID", 0LL, psz, &pcbData);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 >= 0 )
  {
    psz[38] = 0;
    v9 = SHCLSIDFromString(psz, &pclsid);
    if ( v9 >= 0 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::GetImpl'::`2'::impl) )
        *(CLSID *)((char *)this + 56) = pclsid;
      v9 = _SHCoCreateInstance(&pclsid, 0LL, 1u, 1, 1u, a3, &v12);
      if ( v9 >= 0 )
      {
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v12)(
               v12,
               &GUID_c2aa8366_6694_47f9_a15b_324d6a75d4cd,
               &v13) >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v9 = SHCreatePropertyBagOnRegKey(
               *v4,
               L"InitPropertyBag",
               0LL,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (char *)this + 72);
        if ( v9 >= 0 )
        {
          v9 = SHLoadFromPropertyBag(v12, ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
          if ( v9 >= 0 )
            goto LABEL_17;
        }
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v12)(
               v12,
               &GUID_00000109_0000_0000_c000_000000000046,
               &v14) >= 0 )
        {
          v10 = SHOpenRegStream2W(*v4, L"InitStream", 0LL, 0);
          if ( v10 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v14 + 40LL))(v14, v10);
            ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
          }
          else
          {
            v9 = -2147467259;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          if ( v9 >= 0 )
LABEL_17:
            v9 = (**(__int64 (__fastcall ***)(LPVOID, struct _GUID *, void **))v12)(v12, a3, a4);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)v9;
}
