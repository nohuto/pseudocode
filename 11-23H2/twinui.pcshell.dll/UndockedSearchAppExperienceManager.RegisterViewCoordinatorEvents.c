/*
 * XREFs of ?RegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?HasRegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d1ff7bb2acfe3360b50ca45b6d833a46___
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::RegisterViewCoordinatorEvents(
        UndockedSearchAppExperienceManager *this)
{
  __int64 *v2; // rax
  signed int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  signed int v6; // ebx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  if ( !UndockedSearchAppExperienceManager::HasRegisterViewCoordinatorEvents((RTL_SRWLOCK *)this) )
  {
    v8 = 0LL;
    v9 = &v8;
    v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v9);
    v3 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, v2);
    if ( v3 < 0 )
    {
      winrt::throw_hresult(v3);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::com_ptr_t<IDataObject,wil::err_exception_policy>(v7, &v8);
    v7[1] = (__int64)this;
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_d1ff7bb2acfe3360b50ca45b6d833a46___(
           v5,
           v4,
           *((_DWORD *)this + 40),
           (volatile signed __int32 *)v7);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(v7);
    if ( v6 < 0 )
    {
      winrt::throw_hresult(v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v8);
  }
}
