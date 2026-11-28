/*
 * XREFs of _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180034FAC
 * Callers:
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___ @ 0x1800411A8 (wil--ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x1800704B0 (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180070558 (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180070740 (--1ShellExperienceView@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_fabe85982521899487ccb75551c4e5e4_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v3; // rdi
  __int64 *Ptr; // rcx
  __int64 *v6; // rdx
  unsigned __int64 v7; // rbx
  __int64 v8[2]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  v2 = *a1 + 38;
  AcquireSRWLockExclusive(v2);
  v3 = *a1 + 30;
  v8[0] = (__int64)a1[1]->Ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
  v8[1] = 0LL;
  v9 = 0;
  Ptr = (__int64 *)v3[1].Ptr;
  if ( v8 < Ptr && v3->Ptr <= v8 )
  {
    v7 = 0xAAAAAAAAAAAAAAABuLL * (((char *)v8 - (char *)v3->Ptr) >> 3);
    if ( Ptr == v3[2].Ptr )
      std::vector<ShellExperienceView>::_Reserve(v3);
    v6 = (__int64 *)((char *)v3->Ptr + 24 * v7);
  }
  else
  {
    if ( Ptr == v3[2].Ptr )
      std::vector<ShellExperienceView>::_Reserve(v3);
    v6 = v8;
  }
  ShellExperienceView::ShellExperienceView(v3[1].Ptr, v6);
  v3[1].Ptr = (char *)v3[1].Ptr + 24;
  ShellExperienceView::~ShellExperienceView((ShellExperienceView *)v8);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
