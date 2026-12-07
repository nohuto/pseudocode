/*
 * XREFs of ??R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_69a5828deaba8899876eb1b8b82959c1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$AsAgile@UIUnknown@@@WRL@Microsoft@@YAJPEAUIUnknown@@PEAVAgileRef@01@@Z
 *     ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_69a5828deaba8899876eb1b8b82959c1_::operator()(__int64 a1)
{
  int *v2; // rbx
  int v3; // eax
  int *v4; // rbx
  __int64 *v5; // rax
  __int64 *v7; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-20h] BYREF

  pUnk = 0LL;
  v2 = **(int ***)a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<LocalSTAServerWrapper,LocalSTAServerWrapper,int &>(
         (__int64 *)&pUnk,
         v2);
  v4 = *(int **)(a1 + 16);
  *v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = *(__int64 **)(a1 + 8);
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v7);
    *v4 = Microsoft::WRL::AsAgile<IUnknown>(pUnk, (IAgileReference **)v5);
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
}
