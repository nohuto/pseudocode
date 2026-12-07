/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a488130fce0deb51215232155ecdbb02___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a488130fce0deb51215232155ecdbb02___::Run(
        __int64 a1)
{
  Microsoft::WRL::WeakRef *v1; // rbx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = (Microsoft::WRL::WeakRef *)(a1 + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (int)Microsoft::WRL::WeakRef::InternalResolve(v1, &GUID_c4c941a9_72a2_4d66_926d_08df1a365fbc, &v5) >= 0 )
  {
    if ( v5 )
    {
      v2 = ((__int64 (__fastcall *)(struct IInspectable *))v5->lpVtbl[1].QueryInterface)(v5);
      if ( v2 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1365LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v2);
      }
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
