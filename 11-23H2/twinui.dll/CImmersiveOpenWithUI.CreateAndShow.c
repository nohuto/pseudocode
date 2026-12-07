/*
 * XREFs of ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CImmersiveOpenWithUI::CreateAndShow(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v7 = CImmersiveOpenWithUI::PopulateShellItem(a1 - 24, a4, a3);
  if ( v7 < 0 )
  {
    v8 = 1096LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      a1 + 312,
                      &v14);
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
  v7 = CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)(a1 - 24), v11, v12);
  if ( v7 < 0 )
  {
    v8 = 1102LL;
    goto LABEL_3;
  }
  return 0LL;
}
