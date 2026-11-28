/*
 * XREFs of ??$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YAPEAUShellExperienceListener@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800539F0
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x1800538D4 (-_Reallocate@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@st.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  _QWORD *v6; // r14
  __int64 v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h]

  v12 = a3;
  v3 = a3;
  v13 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 16;
    do
    {
      *(_QWORD *)v3 = 0LL;
      *(_QWORD *)(v3 + 8) = 0LL;
      *(_QWORD *)(v3 + 16) = 0LL;
      *(_BYTE *)(v3 + 32) = 0;
      v6 = (_QWORD *)(v5 - 16);
      if ( v3 != v5 - 16 )
      {
        WindowsDeleteString(0LL);
        *(_QWORD *)v3 = 0LL;
        *(_QWORD *)v3 = *v6;
        *v6 = 0LL;
        v7 = 0LL;
        v8 = (__int64 *)(v5 - 8);
        if ( &v12 != (__int64 *)(v5 - 8) )
        {
          v7 = *v8;
          *v8 = 0LL;
        }
        v9 = *(_QWORD *)(v3 + 8);
        *(_QWORD *)(v3 + 8) = v7;
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        v10 = 0LL;
        if ( &v12 != (__int64 *)v5 )
        {
          v10 = *(_QWORD *)v5;
          *(_QWORD *)v5 = 0LL;
        }
        v12 = *(_QWORD *)(v3 + 16);
        *(_QWORD *)(v3 + 16) = v10;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v12);
        *(_QWORD *)(v3 + 24) = *(_QWORD *)(v5 + 8);
        *(_BYTE *)(v3 + 32) = *(_BYTE *)(v5 + 16);
      }
      v3 += 40LL;
      v12 = v3;
      v5 += 40LL;
    }
    while ( v5 - 16 != a2 );
  }
  return v3;
}
