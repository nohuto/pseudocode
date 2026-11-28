/*
 * XREFs of _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180049D04
 * Callers:
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___ @ 0x180062CDC (wil--ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___.c)
 * Callees:
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180049A18 (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180049BA4 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x180049C3C (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_fabe85982521899487ccb75551c4e5e4_::operator()(HSTRING **a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rsi
  __int64 *v4; // rbx
  HSTRING *Ptr; // rcx
  HSTRING *v7; // rdx
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  HSTRING v11[2]; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(*a1 + 38);
  AcquireSRWLockExclusive(v2);
  v13 = v2;
  v3 = (RTL_SRWLOCK *)*a1;
  v4 = (__int64 *)(*a1 + 30);
  v11[0] = *a1[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v11);
  v11[1] = 0LL;
  v12 = 0;
  Ptr = (HSTRING *)v4[1];
  if ( v11 < Ptr && *v4 <= (unsigned __int64)v11 )
  {
    v9 = *v4;
    v10 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v11 - *v4) >> 3);
    if ( Ptr == (HSTRING *)v4[2] )
    {
      std::vector<ShellExperienceView>::_Reserve(v4);
      v9 = *v4;
      Ptr = (HSTRING *)v4[1];
    }
    v7 = (HSTRING *)(v9 + 24 * v10);
  }
  else
  {
    if ( Ptr == (HSTRING *)v4[2] )
    {
      std::vector<ShellExperienceView>::_Reserve(v4);
      Ptr = (HSTRING *)v3[31].Ptr;
    }
    v7 = v11;
  }
  ShellExperienceView::ShellExperienceView((__int64)Ptr, (__int64)v7);
  v4[1] += 24LL;
  ShellExperienceView::~ShellExperienceView(v11);
  return wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
}
