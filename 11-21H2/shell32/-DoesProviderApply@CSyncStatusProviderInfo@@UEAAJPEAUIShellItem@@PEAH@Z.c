/*
 * XREFs of ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x1805F0130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180257C68 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     SHCreateFilterFromFullText @ 0x1802626C0 (SHCreateFilterFromFullText.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::DoesProviderApply(
        CSyncStatusProviderInfo *this,
        struct IShellItem *a2,
        int *a3)
{
  const struct _GUID *v3; // rdi
  int DoesItemMatchCondition; // ebx
  __int64 *v7; // rbx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rsi
  __int64 *v10; // rdi
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rdi
  __int64 *v13; // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, GUID *, __int64 *); // rsi
  __int64 *v16; // rdi
  struct CONDITIONEVALPROPS *v17; // r8
  __int64 v19; // [rsp+30h] [rbp-59h] BYREF
  __int64 v20; // [rsp+38h] [rbp-51h] BYREF
  __int64 v21; // [rsp+40h] [rbp-49h] BYREF
  __int64 v22; // [rsp+48h] [rbp-41h] BYREF
  __int64 v23; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v24[2]; // [rsp+60h] [rbp-29h] BYREF
  int v25; // [rsp+70h] [rbp-19h]
  __int64 v26; // [rsp+80h] [rbp-9h]
  int v27; // [rsp+98h] [rbp+Fh]

  *a3 = 1;
  v3 = (const struct _GUID *)((char *)this + 1112);
  DoesItemMatchCondition = 0;
  if ( *((_WORD *)this + 556) )
  {
    v22 = 0LL;
    v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v22, &v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v7);
    DoesItemMatchCondition = SHCreateFilterFromFullText(
                               (__int64)&PKEY_FullText,
                               v3,
                               (const unsigned __int16 *)v3,
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               (void **)v7);
    if ( DoesItemMatchCondition >= 0 )
    {
      v8 = v22;
      v21 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 88LL);
      v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&v21,
                          &v19);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
      DoesItemMatchCondition = v9(v8, v10);
      if ( DoesItemMatchCondition >= 0 )
      {
        lpVtbl = a2->lpVtbl;
        v20 = 0LL;
        QueryInterface = lpVtbl->QueryInterface;
        v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                            (__int64)&v20,
                            &v19);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
        DoesItemMatchCondition = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   v13);
        if ( DoesItemMatchCondition >= 0 )
        {
          v14 = v20;
          v19 = 0LL;
          v15 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v20 + 64LL);
          v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                              (__int64)&v19,
                              &v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v16);
          DoesItemMatchCondition = v15(v14, 8LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v16);
          if ( DoesItemMatchCondition >= 0 )
          {
            memset_0(v24, 0, 0x48uLL);
            v24[0] = v19;
            v24[1] = v21;
            v26 = v20;
            v25 = 1;
            v27 = 1;
            DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct CONDITIONEVALINFO *)v24, a3, v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v19);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  }
  return (unsigned int)DoesItemMatchCondition;
}
