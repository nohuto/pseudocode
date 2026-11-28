/*
 * XREFs of ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x180395388
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18039510C (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18010163C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x180392E28 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x180394DD0 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180396B90 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(struct IExtensionList *, GUID *, __int64 *),
        struct DirectUI::Element *a5,
        unsigned int *a6)
{
  unsigned int v6; // r14d
  __int64 *v10; // rbx
  __int64 v11; // r8
  int ConditionHelper; // ebx
  __int64 *v13; // rbx
  __int64 (__fastcall **v14)(struct IExtensionList *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v15)(struct IExtensionList *, GUID *, __int64 *); // rbx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, _QWORD, _QWORD, int, __int64, __int64 *); // rsi
  __int64 *v18; // rdi
  __int64 v19; // rcx
  SharingUI *v20; // rcx
  _DWORD *Children; // rdi
  _QWORD *v22; // r8
  DirectUI::Value *v24; // [rsp+40h] [rbp-39h] BYREF
  __int64 v25; // [rsp+48h] [rbp-31h] BYREF
  __int64 v26; // [rsp+50h] [rbp-29h] BYREF
  __int64 v27; // [rsp+58h] [rbp-21h] BYREF
  __int64 v28; // [rsp+60h] [rbp-19h] BYREF
  PROPERTYKEY v29; // [rsp+68h] [rbp-11h] BYREF
  int v30; // [rsp+7Ch] [rbp+3h]

  v6 = 0;
  v28 = 0LL;
  *a6 = 0;
  v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v28,
                      &v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  ConditionHelper = SharingUI::_CreateConditionHelper(this, 2u, v11, 0, (void **)v10);
  if ( ConditionHelper >= 0 )
  {
    v27 = 0LL;
    v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v27,
                        &v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    ConditionHelper = SharingUI::FilterExtensionListForAllowedTargets(this, a2, (struct IExtensionList **)v13);
    if ( ConditionHelper >= 0 )
    {
      v14 = *a4;
      v25 = 0LL;
      v15 = *v14;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
      ConditionHelper = v15((struct IExtensionList *)a4, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v25);
      if ( ConditionHelper >= 0 )
      {
        v16 = v27;
        v26 = 0LL;
        v17 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, __int64, __int64 *))(*(_QWORD *)v27 + 24LL);
        v18 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v26,
                            &v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        ConditionHelper = v17(v16, v28, 0LL, 0LL, 500, v25, v18);
        if ( ConditionHelper >= 0 )
        {
          v19 = *((_QWORD *)this + 63);
          v29 = PKEY_ItemNameDisplay;
          v30 = 1;
          ConditionHelper = (*(__int64 (__fastcall **)(__int64, __int64, PROPERTYKEY *, __int64, int, struct DirectUI::Element *))(*(_QWORD *)v19 + 56LL))(
                              v19,
                              v26,
                              &v29,
                              1LL,
                              8,
                              a5);
          if ( ConditionHelper >= 0 )
          {
            ConditionHelper = SharingUI::_SyncAppSectionVisibility(v20, a5, a6);
            if ( *a6 )
            {
              v24 = 0LL;
              Children = (_DWORD *)DirectUI::Element::GetChildren(a5, &v24);
              if ( Children )
              {
                while ( v6 < (*Children & 0xFFFFFFFu) )
                {
                  v22 = Children + 2;
                  if ( (*Children & 0x10000000) != 0 )
                    v22 = (_QWORD *)*v22;
                  DirectUI::Element::SetID((DirectUI::Element *)v22[v6++], L"AToZAppListTile");
                }
              }
              CValuePtr::Release(&v24);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return (unsigned int)ConditionHelper;
}
