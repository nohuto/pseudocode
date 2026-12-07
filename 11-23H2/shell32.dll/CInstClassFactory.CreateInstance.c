/*
 * XREFs of ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCLSIDFromString
 */

__int64 __fastcall CInstClassFactory::CreateInstance(
        CInstClassFactory *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 *v4; // rsi
  LSTATUS v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  IStream *v13; // rdi
  __int64 v15; // [rsp+40h] [rbp-69h] BYREF
  __int64 v16; // [rsp+48h] [rbp-61h] BYREF
  __int64 v17; // [rsp+50h] [rbp-59h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-51h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-49h] BYREF
  WCHAR psz[40]; // [rsp+70h] [rbp-39h] BYREF

  pcbData = 80;
  v4 = (__int64 *)((char *)this + 32);
  *a4 = 0LL;
  v8 = SHGetValueW(*((HKEY *)this + 4), 0LL, L"CLSID", 0LL, psz, &pcbData);
  v9 = v8;
  if ( v8 > 0 )
  {
    v9 = (unsigned __int16)v8 | 0x80070000;
  }
  if ( v9 >= 0 )
  {
    psz[38] = 0;
    v9 = SHCLSIDFromString(psz, &pclsid);
    if ( v9 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::GetImpl'::`2'::impl,
             v10,
             v11,
             v12) )
      {
        *(CLSID *)((char *)this + 56) = pclsid;
      }
      v9 = _SHCoCreateInstance(&pclsid, 0LL, 1u, 1, 1u, a3, (LPVOID *)&v15);
      if ( v9 >= 0 )
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
               v15,
               &GUID_c2aa8366_6694_47f9_a15b_324d6a75d4cd,
               &v16) >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        v9 = SHCreatePropertyBagOnRegKey(
               *v4,
               (__int64)L"InitPropertyBag",
               0LL,
               (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (__int64)this + 72);
        if ( v9 >= 0 )
        {
          v9 = SHLoadFromPropertyBag(v15, ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
          if ( v9 >= 0 )
          {
            goto LABEL_17;
          }
        }
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
               v15,
               &GUID_00000109_0000_0000_c000_000000000046,
               &v17) >= 0 )
        {
          v13 = SHOpenRegStream2W((HKEY)*v4, L"InitStream", 0LL, 0);
          if ( v13 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v17 + 40LL))(v17, v13);
            ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
          }
          else
          {
            v9 = -2147467259;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( v9 >= 0 )
          {
LABEL_17:
            v9 = (**(__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v15)(v15, a3, a4);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
  return (unsigned int)v9;
}
