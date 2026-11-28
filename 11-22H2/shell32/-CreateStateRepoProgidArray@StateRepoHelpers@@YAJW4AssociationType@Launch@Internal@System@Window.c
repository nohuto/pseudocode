/*
 * XREFs of ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x18002FE9C
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180030660 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1801AF306 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802B1F30 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1802B4370 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4AB0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18053C7B0 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002E968 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180030470 (--$GetActivationFactory@V-$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windo.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180030B70 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x1800313B4 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Win.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800646C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall StateRepoHelpers::CreateStateRepoProgidArray(unsigned int a1, const WCHAR *a2, CProgidArray *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, void **); // rdi
  unsigned int v9; // r8d
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // ebx
  int v15; // edi
  const unsigned __int16 *StringRawBuffer; // rdx
  int v18; // [rsp+20h] [rbp-78h]
  const WCHAR *v19; // [rsp+30h] [rbp-68h] BYREF
  void *v20; // [rsp+38h] [rbp-60h] BYREF
  __int64 v21; // [rsp+40h] [rbp-58h] BYREF
  HSTRING_HEADER v22; // [rsp+48h] [rbp-50h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h] BYREF
  HSTRING string; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19 = a2;
  if ( *((_QWORD *)a3 + 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)0x80070057LL,
      v18);
    return 2147942487LL;
  }
  else
  {
    v21 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v22,
      L"Windows.System.Internal.Launch.LauncherQueryInfo",
      0x31u,
      0x30u);
    v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::ILauncherQueryAssociationStatics>>(
           v23,
           &v21);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)v5,
        v18);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      return v6;
    }
    else
    {
      v20 = 0LL;
      v7 = v21;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **))(*(_QWORD *)v21 + 88LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v22, &v19, v9);
      v11 = v8(v7, a1, *(_QWORD *)(v10 + 24), &v20);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
          (const char *)(unsigned int)v11,
          v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
        return v12;
      }
      else
      {
        v22.Reserved.Reserved1 = v20;
        *(_QWORD *)&v22.Reserved.Reserved2[16] = &v23;
        LODWORD(v23) = 0;
        string = 0LL;
        v13 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v20 + 56LL))(v20, &v22.Reserved.Reserved2[8]);
        **(_DWORD **)&v22.Reserved.Reserved2[16] = v13;
        wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::get_at_current(&v22, 0LL);
        v14 = 0;
        v15 = *(_DWORD *)&v22.Reserved.Reserved2[8];
        while ( v14 != v15 && (int)**(_DWORD **)&v22.Reserved.Reserved2[16] >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          CProgidArray::FindOrAdd(a3, StringRawBuffer);
          wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::get_at_current(
            &v22,
            (unsigned int)++v14);
        }
        WindowsDeleteString(string);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
        return 0LL;
      }
    }
  }
}
