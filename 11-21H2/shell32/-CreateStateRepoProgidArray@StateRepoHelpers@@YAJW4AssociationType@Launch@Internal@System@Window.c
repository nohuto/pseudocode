/*
 * XREFs of ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x18001269C
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800120A4 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x18026E7C8 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180270C70 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180271708 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802EE298 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1804BC0D0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x180012834 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Win.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013AF4 (--$GetActivationFactory@V-$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windo.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180013B38 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall StateRepoHelpers::CreateStateRepoProgidArray(unsigned int a1, __int64 a2, CProgidArray *a3)
{
  HRESULT v5; // eax
  int v6; // edx
  unsigned int v7; // r8d
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, void **); // rdi
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // ebx
  int v17; // edi
  const unsigned __int16 *StringRawBuffer; // rdx
  int v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+30h] [rbp-68h] BYREF
  void *v22; // [rsp+38h] [rbp-60h] BYREF
  __int64 v23; // [rsp+40h] [rbp-58h] BYREF
  HSTRING_HEADER v24; // [rsp+48h] [rbp-50h] BYREF
  HSTRING v25; // [rsp+60h] [rbp-38h] BYREF
  HSTRING string; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v21 = a2;
  if ( *((_QWORD *)a3 + 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)0x80070057LL,
      v20);
    return 2147942487LL;
  }
  else
  {
    v23 = 0LL;
    v25 = 0LL;
    v5 = WindowsCreateStringReference(L"Windows.System.Internal.Launch.LauncherQueryInfo", 0x30u, &v24, &v25);
    if ( v5 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
      __debugbreak();
    }
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::ILauncherQueryAssociationStatics>>(
           v25,
           &v23);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)v8,
        v20);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      return v9;
    }
    else
    {
      v22 = 0LL;
      v10 = v23;
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **))(*(_QWORD *)v23 + 88LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v21);
      v13 = v11(v10, a1, *(_QWORD *)(v12 + 24), &v22);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
          (const char *)(unsigned int)v13,
          v20);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        return v14;
      }
      else
      {
        v24.Reserved.Reserved1 = v22;
        *(_QWORD *)&v24.Reserved.Reserved2[16] = &v25;
        LODWORD(v25) = 0;
        string = 0LL;
        v15 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v22 + 56LL))(v22, &v24.Reserved.Reserved2[8]);
        **(_DWORD **)&v24.Reserved.Reserved2[16] = v15;
        wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::get_at_current(&v24, 0LL);
        v16 = 0;
        v17 = *(_DWORD *)&v24.Reserved.Reserved2[8];
        while ( v16 != v17 && (int)**(_DWORD **)&v24.Reserved.Reserved2[16] >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          CProgidArray::FindOrAdd(a3, StringRawBuffer);
          wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::get_at_current(
            &v24,
            (unsigned int)++v16);
        }
        WindowsDeleteString(string);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        return 0LL;
      }
    }
  }
}
