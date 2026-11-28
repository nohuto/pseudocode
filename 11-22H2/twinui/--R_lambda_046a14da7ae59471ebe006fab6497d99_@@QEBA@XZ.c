/*
 * XREFs of ??R_lambda_046a14da7ae59471ebe006fab6497d99_@@QEBA@XZ @ 0x1802410F0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_046a14da7ae59471ebe006fab6497d99_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802431B0 (-Run@-$CTaskWrapper@V_lambda_046a14da7ae59471ebe006fab6497d99_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x180107AC6 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x180156CC0 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@YAJPEAUIProxyModalWindow@Internal@ShellExperienceHelpers@@PEAVAgileRef@01@@Z @ 0x18023FF88 (--$AsAgile@UIProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@YAJPEAUIProxyModa.c)
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x180240624 (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_046a14da7ae59471ebe006fab6497d99_::operator()(__int64 a1)
{
  struct IPrivilegedForegroundOperations **v2; // rbx
  HWND *v3; // rdi
  HWND *v4; // rsi
  int v5; // eax
  __int64 *v6; // rax
  ShellExperienceHelpers::Internal::ProxyModalWindow *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = *(struct IPrivilegedForegroundOperations ***)(*(_QWORD *)a1 + 16LL);
  v3 = *(HWND **)(*(_QWORD *)a1 + 8LL);
  v4 = **(HWND ***)a1;
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((__int64 *)&v8);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
         &v8,
         v4,
         v3,
         v2);
  **(_DWORD **)(a1 + 16) = v5;
  if ( v5 >= 0 )
  {
    v9 = *(__int64 **)(a1 + 8);
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v9);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<ShellExperienceHelpers::Internal::IProxyModalWindow>(
                               (IUnknown *)(((unsigned __int64)v8 + 32) & -(__int64)(v8 != 0LL)),
                               (IAgileReference **)v6);
  }
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((__int64 *)&v8);
}
