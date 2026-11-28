/*
 * XREFs of ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18027C2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18027F7F4 (-PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282560 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::CreateAndShow(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rdx
  __int64 *v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v7 = CImmersiveOpenWithUI::PopulateShellItem(a1 - 24, a4);
  if ( v7 < 0 )
  {
    v8 = 1096LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      a1 + 312,
                      &v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  v7 = SHCreateShellItemArrayFromShellItem(
         *(IShellItem **)(a1 + 304),
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         (void **)v10);
  if ( v7 < 0 )
  {
    v8 = 1097LL;
    goto LABEL_3;
  }
  *(_QWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 496) = a4;
  v7 = CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 24));
  if ( v7 < 0 )
  {
    v8 = 1102LL;
    goto LABEL_3;
  }
  return 0LL;
}
