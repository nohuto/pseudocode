/*
 * XREFs of IterateOverStorageProviderCustomStatesPropDesc__lambda_ae283d314ff7ef7a5903a9300e635fb7___ @ 0x18010FB98
 * Callers:
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x1802DE428 (-GetAggregatedCustomStatePropertyText@@YAJAEBV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _lambda_ae283d314ff7ef7a5903a9300e635fb7_::operator() @ 0x1801100A0 (_lambda_ae283d314ff7ef7a5903a9300e635fb7_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A5EE2 (--$As@UIPropertyStore@@@-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x1801A5F3E (-ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IterateOverStorageProviderCustomStatesPropDesc__lambda_ae283d314ff7ef7a5903a9300e635fb7_(
        __int64 a1,
        __int64 a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  unsigned __int16 v9; // dx
  const struct tagPROPVARIANT *v10; // r8
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int v13; // edi
  __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+28h] [rbp-38h] BYREF
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( *(_WORD *)a1 == 4113 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v5 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
             ppv,
             *(_QWORD *)(a1 + 16),
             *(unsigned int *)(a1 + 8));
      v4 = v5;
      if ( v5 >= 0 )
      {
        v16 = 0LL;
        v7 = Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(&ppv, &v16);
        v4 = v7;
        if ( v7 >= 0 )
        {
          pvar.vt = 0;
          v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
                 v16,
                 &PKEY_ItemCustomState_StateList,
                 &pvar);
          v4 = v8;
          if ( v8 >= 0 )
          {
            v8 = wil::PropVariant::ChangeType(&pvar, v9, v10);
            v4 = v8;
            if ( v8 >= 0 )
            {
              v12 = 0;
              if ( pvar.lVal )
              {
                while ( 1 )
                {
                  v17 = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
                  v13 = CustomStatePropertyDescription_CreateWithItemPropertyStore(
                          v16,
                          v12,
                          &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                          &v17);
                  if ( v13 < 0 )
                    break;
                  v13 = lambda_ae283d314ff7ef7a5903a9300e635fb7_::operator()(a2, &v17);
                  if ( v13 < 0 )
                  {
                    v15 = 106LL;
                    goto LABEL_25;
                  }
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
                  if ( ++v12 >= pvar.lVal )
                    goto LABEL_20;
                }
                v15 = 104LL;
LABEL_25:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v15,
                  (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
                  (const char *)(unsigned int)v13);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
                PropVariantClear(&pvar);
                Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v16);
                v4 = v13;
              }
              else
              {
LABEL_20:
                PropVariantClear(&pvar);
                Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v16);
                v4 = 0;
              }
              goto LABEL_21;
            }
            v11 = 98LL;
          }
          else
          {
            v11 = 97LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
            (const char *)(unsigned int)v8);
          PropVariantClear(&pvar);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5E,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
            (const char *)(unsigned int)v7);
        }
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v16);
LABEL_21:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return v4;
      }
      v6 = 91LL;
    }
    else
    {
      v6 = 90LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
      (const char *)(unsigned int)v5);
    goto LABEL_21;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x57,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\syncrootcommon.h",
    (const char *)0x8000FFFFLL);
  return v4;
}
