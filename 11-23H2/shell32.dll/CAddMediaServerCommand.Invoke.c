/*
 * XREFs of ?Invoke@CAddMediaServerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAddMediaServerCommand::Invoke(
        CAddMediaServerCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v3; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  ppv = 0LL;
  v3 = CoCreateInstance(
         &GUID_7775dec3_6a3e_4c57_bac2_4f1774e54b1b,
         0LL,
         1u,
         &GUID_e2b71183_b72f_496a_8f5a_f1ac0d331471,
         &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, wchar_t **, _DWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
           ppv,
           0LL,
           0LL,
           1LL,
           &off_1807098F0,
           0,
           0LL);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)v3;
}
