/*
 * XREFs of ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180402298
 * Callers:
 *     ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z @ 0x18033FE40 (-IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z.c)
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180363928 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803979A8 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180401FE4 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x180402BD4 (-InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIExtensionListIt.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1804055B4 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F9A00 (--$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@-$ComPtr@UIActivatableClassRe.c)
 */

__int64 __fastcall GetAppIdForExtensionListItem(struct IExtensionListItem *a1, unsigned __int16 **a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(struct IExtensionListItem *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v12; // rdx
  void *v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-20h]
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp+38h] BYREF
  __int64 v20; // [rsp+80h] [rbp+40h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  v4 = *(_QWORD *)a1;
  v20 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IExtensionListItem *, __int64 *))(v4 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  v6 = v5(a1, &v20);
  if ( v6 >= 0 )
  {
    v7 = v20;
    v19 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v20 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    v6 = v8(v7, &v19);
    if ( v6 >= 0 )
    {
      v17[0] = 0LL;
      v6 = Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
             &v19,
             v17);
      if ( v6 >= 0 )
      {
        v9 = v17[0];
        v18 = 0LL;
        v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17[0] + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        v6 = v10(v9, &v18);
        if ( v6 >= 0 )
        {
          string = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 72LL))(v18, &string);
          if ( v6 >= 0 )
          {
            StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
            v14 = -1LL;
            do
              ++v14;
            while ( StringRawBuffer[v14] );
            v6 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, StringRawBuffer, v14, v16, (void **)a2);
          }
          if ( string )
            WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return (unsigned int)v6;
}
