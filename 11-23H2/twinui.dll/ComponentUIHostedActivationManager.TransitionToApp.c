/*
 * XREFs of ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ
 * Callers:
 *     _lambda_f5f5644f3d381e3c0e6390ec26aee0a4_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ComponentUIHostedActivationManager::TransitionToApp(ComponentUIHostedActivationManager *this)
{
  __int64 v2; // rdx
  int *v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 150) )
  {
    v7 = (const char *)*((unsigned int *)this + 32);
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        572LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
    }
  }
  else
  {
    v2 = *((_QWORD *)this + 39);
    v3 = (int *)((char *)this + 128);
    *((_BYTE *)this + 150) = 1;
    if ( v2 && *v3 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 136LL))(*((_QWORD *)this + 21));
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          560LL,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v4);
        return v5;
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 24LL))(*((_QWORD *)this + 26));
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 40) + 64LL))(
      *((_QWORD *)this + 40),
      (unsigned int)*v3,
      *((_QWORD *)this + 42));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
    SetEvent(*((HANDLE *)this + 29));
  }
  return 0LL;
}
