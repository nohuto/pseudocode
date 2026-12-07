/*
 * XREFs of ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z
 * Callers:
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall StateRepoHelpers::CreateStateRepoProgidArray(unsigned int a1, const WCHAR *a2, CProgidArray *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, void **); // rdi
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // ebx
  int v14; // edi
  const unsigned __int16 *StringRawBuffer; // rdx
  const WCHAR *v17; // [rsp+30h] [rbp-68h] BYREF
  void *v18; // [rsp+38h] [rbp-60h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h] BYREF
  HSTRING_HEADER v20; // [rsp+48h] [rbp-50h] BYREF
  __int64 v21; // [rsp+60h] [rbp-38h] BYREF
  HSTRING string; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v17 = a2;
  if ( *((_QWORD *)a3 + 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    v19 = 0LL;
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v20,
      L"Windows.System.Internal.Launch.LauncherQueryInfo",
      0x31u,
      0x30u);
    v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::ILauncherQueryAssociationStatics>>(
           v21,
           &v19);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        68LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      return v6;
    }
    else
    {
      v18 = 0LL;
      v7 = v19;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **))(*(_QWORD *)v19 + 88LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v20, &v17);
      v10 = v8(v7, a1, *(_QWORD *)(v9 + 24), &v18);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          71LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        return v11;
      }
      else
      {
        v20.Reserved.Reserved1 = v18;
        *(_QWORD *)&v20.Reserved.Reserved2[16] = &v21;
        LODWORD(v21) = 0;
        string = 0LL;
        v12 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v18 + 56LL))(v18, &v20.Reserved.Reserved2[8]);
        **(_DWORD **)&v20.Reserved.Reserved2[16] = v12;
        wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::get_at_current(
          (__int64 *)&v20,
          0);
        v13 = 0;
        v14 = *(_DWORD *)&v20.Reserved.Reserved2[8];
        while ( v13 != v14 && (int)**(_DWORD **)&v20.Reserved.Reserved2[16] >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          CProgidArray::FindOrAdd(a3, StringRawBuffer);
          wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::get_at_current(
            (__int64 *)&v20,
            ++v13);
        }
        WindowsDeleteString(string);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        return 0LL;
      }
    }
  }
}
