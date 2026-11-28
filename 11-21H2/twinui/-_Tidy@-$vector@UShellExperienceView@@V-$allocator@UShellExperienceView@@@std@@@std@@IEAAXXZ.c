/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x180040B34
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180040970 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ @ 0x18011E684 (--1-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ.c)
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x18011E690 (--1CShellExperienceDispatcher@@UEAA@XZ.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180049BA4 (--1ShellExperienceView@@QEAA@XZ.c)
 */

void __fastcall std::vector<ShellExperienceView>::_Tidy(__int64 a1)
{
  ShellExperienceView *v1; // rbx
  ShellExperienceView *v3; // rsi

  v1 = *(ShellExperienceView **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(ShellExperienceView **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        ShellExperienceView::~ShellExperienceView(v1);
        v1 = (ShellExperienceView *)((char *)v1 + 24);
      }
      while ( v1 != v3 );
      v1 = *(ShellExperienceView **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
