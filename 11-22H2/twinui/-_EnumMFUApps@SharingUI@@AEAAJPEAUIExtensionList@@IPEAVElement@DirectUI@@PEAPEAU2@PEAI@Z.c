/*
 * XREFs of ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180395600
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18039510C (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18010163C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x180392E28 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x180394DD0 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180396B90 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumMFUApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        struct IExtensionList **a5,
        unsigned int *a6)
{
  unsigned int v6; // r14d
  __int64 *v10; // rbx
  __int64 v11; // r8
  int ConditionHelper; // ebx
  __int64 *v13; // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, __int128 *, __int64, int, _QWORD, __int64 *); // rsi
  __int64 *v16; // rdi
  SharingUI *v17; // rcx
  _DWORD *Children; // rdi
  _QWORD *v19; // r8
  SharingUI *v21; // [rsp+40h] [rbp-39h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h] BYREF
  DirectUI::Value *v23; // [rsp+50h] [rbp-29h] BYREF
  __int64 v24; // [rsp+58h] [rbp-21h] BYREF
  __int64 v25; // [rsp+60h] [rbp-19h] BYREF
  __int128 v26; // [rsp+68h] [rbp-11h] BYREF
  int v27; // [rsp+78h] [rbp-1h]
  int v28; // [rsp+7Ch] [rbp+3h]

  v6 = 0;
  v23 = (DirectUI::Value *)a5;
  v24 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v24,
                      &v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  ConditionHelper = SharingUI::_CreateConditionHelper(this, 2u, v11, 1u, (void **)v10);
  if ( ConditionHelper >= 0 )
  {
    v22 = 0LL;
    v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v22,
                        &v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    ConditionHelper = SharingUI::FilterExtensionListForAllowedTargets(this, a2, (struct IExtensionList **)v13);
    if ( ConditionHelper >= 0 )
    {
      v14 = v22;
      v28 = -1;
      v27 = 5;
      v26 = PKEY_AppContract_Relevance;
      v21 = 0LL;
      v15 = *(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64, int, _QWORD, __int64 *))(*(_QWORD *)v22 + 24LL);
      v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v21,
                          &v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
      ConditionHelper = v15(v14, v24, &v26, 1LL, 5, 0LL, v16);
      if ( ConditionHelper >= 0 )
      {
        ConditionHelper = (*(__int64 (__fastcall **)(_QWORD, SharingUI *, __int64, struct DirectUI::Element *))(**((_QWORD **)this + 63) + 64LL))(
                            *((_QWORD *)this + 63),
                            v21,
                            8LL,
                            a4);
        if ( ConditionHelper >= 0 )
        {
          v17 = v21;
          if ( v21 )
          {
            (*(void (__fastcall **)(SharingUI *))(*(_QWORD *)v21 + 8LL))(v21);
            v17 = v21;
          }
          *(_QWORD *)v23 = v17;
          ConditionHelper = SharingUI::_SyncAppSectionVisibility(v17, a4, a6);
          if ( *a6 )
          {
            v23 = 0LL;
            Children = (_DWORD *)DirectUI::Element::GetChildren(a4, &v23);
            if ( Children )
            {
              while ( v6 < (*Children & 0xFFFFFFFu) )
              {
                v19 = Children + 2;
                if ( (*Children & 0x10000000) != 0 )
                  v19 = (_QWORD *)*v19;
                DirectUI::Element::SetID((DirectUI::Element *)v19[v6++], L"MFUAppListTile");
              }
            }
            CValuePtr::Release(&v23);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return (unsigned int)ConditionHelper;
}
