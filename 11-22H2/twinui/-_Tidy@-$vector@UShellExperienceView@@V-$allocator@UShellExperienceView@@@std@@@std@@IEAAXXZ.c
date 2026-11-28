/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x18003A210
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180039640 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ @ 0x18014C3AC (--1-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ.c)
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x18014C3B8 (--1CShellExperienceDispatcher@@UEAA@XZ.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180070850 (--1ShellExperienceView@@QEAA@XZ.c)
 */

void __fastcall std::vector<ShellExperienceView>::_Tidy(__int64 a1)
{
  ShellExperienceView *v1; // rdi
  ShellExperienceView *v3; // rsi

  v1 = *(ShellExperienceView **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(ShellExperienceView **)(a1 + 8);
    while ( v1 != v3 )
    {
      ShellExperienceView::~ShellExperienceView(v1);
      v1 = (ShellExperienceView *)((char *)v1 + 24);
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
