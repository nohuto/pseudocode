/*
 * XREFs of ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x1803FC470
 * Callers:
 *     GetAppIdFromProgId @ 0x1803FC7FC (GetAppIdFromProgId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803FC270 (--$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@-$ComPtr@UIActivatableClassRe.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
        ImmersiveAssociationHelpers *this,
        HSTRING a2,
        HSTRING a3,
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
  ExtensionRegistration = RoGetExtensionRegistration(this, a2, a3, v9);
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
          ExtensionRegistration = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v18 + 72LL))(v18, a4);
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
