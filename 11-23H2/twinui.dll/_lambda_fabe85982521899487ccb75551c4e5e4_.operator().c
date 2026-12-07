/*
 * XREFs of _lambda_fabe85982521899487ccb75551c4e5e4_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___
 * Callees:
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z
 *     ??1ShellExperienceView@@QEAA@XZ
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_fabe85982521899487ccb75551c4e5e4_::operator()(HSTRING **a1)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 *v3; // rdi
  unsigned __int64 v4; // rcx
  HSTRING *v6; // rdx
  unsigned __int64 v7; // rbx
  HSTRING v8[2]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  v2 = (RTL_SRWLOCK *)(*a1 + 38);
  AcquireSRWLockExclusive(v2);
  v3 = (__int64 *)(*a1 + 30);
  v8[0] = *a1[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v8);
  v8[1] = 0LL;
  v9 = 0;
  v4 = v3[1];
  if ( (unsigned __int64)v8 < v4 && *v3 <= (unsigned __int64)v8 )
  {
    v7 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v8 - *v3) >> 3);
    if ( v4 == v3[2] )
    {
      std::vector<ShellExperienceView>::_Reserve(v3);
    }
    v6 = (HSTRING *)(*v3 + 24 * v7);
  }
  else
  {
    if ( v4 == v3[2] )
    {
      std::vector<ShellExperienceView>::_Reserve(v3);
    }
    v6 = v8;
  }
  ShellExperienceView::ShellExperienceView(v3[1], (__int64)v6);
  v3[1] += 24LL;
  ShellExperienceView::~ShellExperienceView(v8);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
