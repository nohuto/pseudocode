/*
 * XREFs of ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180404BF4
 * Callers:
 *     ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z @ 0x1803377CC (-IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z.c)
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x18035E5C8 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x180392978 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180404930 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x180405584 (-InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIExtensionListIt.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x180407E7C (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803FC270 (--$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@-$ComPtr@UIActivatableClassRe.c)
 */

__int64 __fastcall GetAppIdForExtensionListItem(struct IExtensionListItem *a1, unsigned __int16 **a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(struct IExtensionListItem *, __int64 *); // rdi
  __int64 *v6; // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-28h]
  __int64 v18[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v19; // [rsp+80h] [rbp+38h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp+40h] BYREF
  HSTRING string; // [rsp+90h] [rbp+48h] BYREF
  __int64 v22; // [rsp+98h] [rbp+50h] BYREF

  *a2 = 0LL;
  v4 = *(_QWORD *)a1;
  v18[0] = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IExtensionListItem *, __int64 *))(v4 + 24);
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)v18,
                     &v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  v7 = v5(a1, v6);
  if ( v7 >= 0 )
  {
    v8 = v18[0];
    v20 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v18[0]
                                                                                                 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    v7 = v9(v8, &v20);
    if ( v7 >= 0 )
    {
      v22 = 0LL;
      v7 = Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
             &v20,
             &v22);
      if ( v7 >= 0 )
      {
        v10 = v22;
        v19 = 0LL;
        v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
        v7 = v11(v10, &v19);
        if ( v7 >= 0 )
        {
          string = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 72LL))(v19, &string);
          if ( v7 >= 0 )
          {
            StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
            v15 = -1LL;
            do
              ++v15;
            while ( StringRawBuffer[v15] );
            v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, StringRawBuffer, v15, v17, a2);
          }
          if ( string )
            WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  return (unsigned int)v7;
}
