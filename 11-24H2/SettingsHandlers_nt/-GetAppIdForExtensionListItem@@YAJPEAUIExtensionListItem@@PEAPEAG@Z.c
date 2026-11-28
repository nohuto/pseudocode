/*
 * XREFs of ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x18026BBA8
 * Callers:
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18026B7AC (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x18026D578 (-InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIExtensionListIt.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x180271AA8 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A504 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18009386C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1802617FC (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetAppIdForExtensionListItem(struct IExtensionListItem *a1, unsigned __int16 **a2)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(struct IExtensionListItem *, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  HSTRING string[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v17; // [rsp+60h] [rbp+28h] BYREF
  __int64 v18; // [rsp+68h] [rbp+30h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+38h] BYREF
  __int64 v20; // [rsp+78h] [rbp+40h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)a1;
  v20 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IExtensionListItem *, __int64 *))(v3 + 24);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v20);
  v5 = v4(a1, &v20);
  if ( v5 >= 0 )
  {
    v6 = v20;
    v19 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v20 + 80LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
    v5 = v7(v6, &v19);
    if ( v5 >= 0 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
      v18 = 0LL;
      v9 = **v19;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
      v5 = v9(v8, &GUID_9308c3c5_c2ac_49d1_a024_660a2bb5d5ac, &v18);
      if ( v5 >= 0 )
      {
        v10 = v18;
        v17 = 0LL;
        v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 48LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
        v5 = v11(v10, &v17);
        if ( v5 >= 0 )
        {
          string[0] = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 72LL))(v17, string);
          if ( v5 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
            v5 = _AllocString<CTCoAllocPolicy>(v14, v13, (__int64)StringRawBuffer);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(string);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v20);
  return (unsigned int)v5;
}
