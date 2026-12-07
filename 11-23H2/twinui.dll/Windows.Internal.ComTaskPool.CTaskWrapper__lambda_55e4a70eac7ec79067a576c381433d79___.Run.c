/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run(
        __int64 a1)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  __int64 *v4[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = (__int64 *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v2 + 16), &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, &v5) >= 0 )
  {
    v4[1] = v1;
    v4[0] = (__int64 *)&v5;
    v4[2] = v1 + 2;
    wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(v4);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
