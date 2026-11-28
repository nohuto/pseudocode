/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x18003A270
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180039640 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ @ 0x18014C3A0 (--1-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ.c)
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x18014C3B8 (--1CShellExperienceDispatcher@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<ShellExperienceListener>::_Tidy(__int64 a1)
{
  HSTRING *v2; // rbx
  HSTRING *v3; // rsi
  HSTRING v4; // rcx
  HSTRING v5; // rcx

  v2 = *(HSTRING **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(HSTRING **)(a1 + 8);
    while ( v2 != v3 )
    {
      v4 = v2[2];
      if ( v4 )
      {
        v2[2] = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v4 + 16LL))(v4);
      }
      v5 = v2[1];
      if ( v5 )
      {
        v2[1] = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v5 + 16LL))(v5);
      }
      WindowsDeleteString(*v2);
      *v2 = 0LL;
      v2 += 5;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
