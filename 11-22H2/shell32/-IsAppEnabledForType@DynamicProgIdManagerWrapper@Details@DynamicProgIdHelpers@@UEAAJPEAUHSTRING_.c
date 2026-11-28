/*
 * XREFs of ?IsAppEnabledForType@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAJPEAUHSTRING__@@0PEAE@Z @ 0x1802B1720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::IsAppEnabledForType(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this,
        HSTRING a2,
        HSTRING a3,
        unsigned __int8 *a4)
{
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 1;
  v7 = *((_QWORD *)this + 8);
  if ( !v7 || !a2 || !a3 )
    return 0LL;
  v12 = 0LL;
  v8 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  if ( v8(v7, &v12) < 0 || !v12 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    return 0LL;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, unsigned __int8 *))(*(_QWORD *)v12 + 56LL))(
         v12,
         a2,
         a3,
         a4);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8E,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v10;
}
