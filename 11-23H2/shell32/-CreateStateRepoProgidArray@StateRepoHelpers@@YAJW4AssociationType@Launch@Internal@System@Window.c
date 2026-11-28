/*
 * XREFs of ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x180047E04
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180047620 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1801AF776 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802B1D90 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1802B41D0 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4910 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18053C110 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x1800473F4 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Win.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180047B30 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18004A368 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004ADF0 (--$GetActivationFactory@V-$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windo.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800654B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall StateRepoHelpers::CreateStateRepoProgidArray(unsigned int a1, __int64 a2, CProgidArray *a3)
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
  int v17; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  void *v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  HSTRING_HEADER v21; // [rsp+48h] [rbp-50h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h] BYREF
  HSTRING string; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = a2;
  if ( *((_QWORD *)a3 + 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)0x80070057LL,
      v17);
    return 2147942487LL;
  }
  else
  {
    v20 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v21,
      L"Windows.System.Internal.Launch.LauncherQueryInfo",
      0x31u,
      0x30u);
    v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::ILauncherQueryAssociationStatics>>(
           v22,
           &v20);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)v5,
        v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      return v6;
    }
    else
    {
      v19 = 0LL;
      v7 = v20;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **))(*(_QWORD *)v20 + 88LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v18);
      v10 = v8(v7, a1, *(_QWORD *)(v9 + 24), &v19);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
          (const char *)(unsigned int)v10,
          v17);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        return v11;
      }
      else
      {
        v21.Reserved.Reserved1 = v19;
        *(_QWORD *)&v21.Reserved.Reserved2[16] = &v22;
        LODWORD(v22) = 0;
        string = 0LL;
        v12 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v19 + 56LL))(v19, &v21.Reserved.Reserved2[8]);
        **(_DWORD **)&v21.Reserved.Reserved2[16] = v12;
        wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::get_at_current(
          (__int64 *)&v21,
          0);
        v13 = 0;
        v14 = *(_DWORD *)&v21.Reserved.Reserved2[8];
        while ( v13 != v14 && (int)**(_DWORD **)&v21.Reserved.Reserved2[16] >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          CProgidArray::FindOrAdd(a3, StringRawBuffer);
          wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::get_at_current(
            (__int64 *)&v21,
            ++v13);
        }
        WindowsDeleteString(string);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        return 0LL;
      }
    }
  }
}
