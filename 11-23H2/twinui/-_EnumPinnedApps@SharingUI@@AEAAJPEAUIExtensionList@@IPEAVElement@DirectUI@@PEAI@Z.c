/*
 * XREFs of ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1803952E4
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180394B9C (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1803928B8 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x180394860 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1803F3D74 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall SharingUI::_EnumPinnedApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5)
{
  unsigned int v5; // r14d
  __int64 *v9; // rbx
  __int64 v10; // r8
  int ConditionHelper; // ebx
  __int64 *v12; // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, __int128 *, __int64, int, _QWORD, __int64 *); // rsi
  __int64 *v15; // rdi
  unsigned int ChildElementCount; // eax
  _DWORD *Children; // rdi
  _QWORD *v18; // r8
  DirectUI::Value *v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h] BYREF
  __int128 v24; // [rsp+60h] [rbp-20h] BYREF
  int v25; // [rsp+70h] [rbp-10h]
  int v26; // [rsp+74h] [rbp-Ch]

  v5 = 0;
  v23 = 0LL;
  *a5 = 0;
  v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v23,
                     &v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  ConditionHelper = SharingUI::_CreateConditionHelper(this, 1u, v10, 0, (void **)v9);
  if ( ConditionHelper >= 0 )
  {
    v22 = 0LL;
    v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v22,
                        &v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    ConditionHelper = SharingUI::FilterExtensionListForAllowedTargets(this, a2, (struct IExtensionList **)v12);
    if ( ConditionHelper >= 0 )
    {
      v13 = v22;
      v25 = 4;
      v26 = 1;
      v24 = PKEY_AppContract_PinnedOrder;
      v21 = 0LL;
      v14 = *(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64, int, _QWORD, __int64 *))(*(_QWORD *)v22 + 24LL);
      v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v21,
                          &v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      ConditionHelper = v14(v13, v23, &v24, 1LL, 50, 0LL, v15);
      if ( ConditionHelper >= 0 )
      {
        ConditionHelper = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct DirectUI::Element *))(**((_QWORD **)this + 63) + 64LL))(
                            *((_QWORD *)this + 63),
                            v21,
                            8LL,
                            a4);
        if ( ConditionHelper >= 0 )
        {
          ChildElementCount = DUI_GetChildElementCount(a4);
          *a5 = ChildElementCount;
          if ( ChildElementCount )
          {
            v20 = 0LL;
            Children = (_DWORD *)DirectUI::Element::GetChildren(a4, &v20);
            if ( Children )
            {
              while ( v5 < (*Children & 0xFFFFFFFu) )
              {
                v18 = Children + 2;
                if ( (*Children & 0x10000000) != 0 )
                  v18 = (_QWORD *)*v18;
                DirectUI::Element::SetID((DirectUI::Element *)v18[v5++], L"PinnedAppListTile");
              }
            }
            CValuePtr::Release(&v20);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)ConditionHelper;
}
