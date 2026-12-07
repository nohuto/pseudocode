/*
 * XREFs of ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z
 * Callers:
 *     GetAppIdFromProgId
 * Callees:
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
        ImmersiveAssociationHelpers *this,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        HSTRING *a5)
{
  __int64 *v9; // rbx
  int ExtensionRegistration; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING **); // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+28h] [rbp-8h] BYREF
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v17 = 0LL;
  v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v17,
                     &v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  ExtensionRegistration = RoGetExtensionRegistration((__int64)this, a2, a3, (__int64)v9);
  if ( ExtensionRegistration >= 0 )
  {
    v11 = v17;
    a5 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, HSTRING **))(*(_QWORD *)v17 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
    ExtensionRegistration = v12(v11, &a5);
    if ( ExtensionRegistration >= 0 )
    {
      v16 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&a5,
                  &v16) >= 0 )
      {
        v13 = v16;
        v18 = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        ExtensionRegistration = v14(v13, &v18);
        if ( ExtensionRegistration >= 0 )
        {
          ExtensionRegistration = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v18 + 72LL))(v18, a4);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      }
      else
      {
        ExtensionRegistration = -2147024809;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)ExtensionRegistration;
}
