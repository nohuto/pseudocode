/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        CExtensionList *this,
        struct ICondition *a2,
        struct SORTCOLUMN *a3,
        int a4,
        unsigned int a5,
        struct IObjectArray *a6,
        struct IExtensionList **a7)
{
  __int64 v11; // r8
  _QWORD *v12; // rbx
  int v13; // edi
  int v15[2]; // [rsp+40h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+48h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Start,
      (__int64)a3,
      1u,
      &v16);
  }
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>((__int64 *)v15);
  v12 = *(_QWORD **)v15;
  if ( *(_QWORD *)v15 )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v16, (RTL_SRWLOCK *)this + 15);
    v13 = CExtensionList::_InitializeWithFilterAndSortOptions(
            v12,
            (__int64 *)this + 4,
            (__int64)a2,
            (__int64)a3,
            a4,
            a5,
            (HSTRING)a6);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v16);
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v12 + 8);
      v13 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>>(
              (__int64)this,
              &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a,
              v12 + 8);
      if ( v13 >= 0 )
      {
        v13 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>>(
                (__int64)v12,
                &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                a7);
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Stop,
      v11,
      1u,
      &v16);
  }
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease((volatile int **)v15);
  return (unsigned int)v13;
}
