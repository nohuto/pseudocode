/*
 * XREFs of ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z
 * Callers:
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserOobeHostAppManager::RuntimeClassInitialize(
        UserOobeHostAppManager *this,
        const unsigned __int16 *a2,
        char a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_BYTE *)this + 200) = a3;
  v4 = CXHHostAppManagerBase::Initialize(this, &stru_1804E8C48, a3, a2, L"Windows.Internal.ShellExperience.OOBE");
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      557LL,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>((__int64)v7);
    *v8 = off_18047F778;
    v8[2] = this;
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 23) = v8;
  v9 = v8 == 0LL ? 0x8007000E : 0;
  if ( !v8 )
  {
    v10 = 567LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)v9);
    return v9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>((__int64)v11);
    *v12 = off_18047F7A0;
    v12[2] = this;
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)this + 24) = v12;
  v9 = v12 == 0LL ? 0x8007000E : 0;
  if ( !v12 )
  {
    v10 = 573LL;
    goto LABEL_8;
  }
  return 0LL;
}
