/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ
 * Callers:
 *     ??1?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ
 *     ??1CShellExperienceDispatcher@@UEAA@XZ
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ
 */

__int64 __fastcall std::vector<ShellExperienceView>::_Tidy(__int64 *a1)
{
  HSTRING *v1; // rdi
  HSTRING *v3; // rsi
  __int64 result; // rax

  v1 = (HSTRING *)*a1;
  if ( *a1 )
  {
    v3 = (HSTRING *)a1[1];
    while ( v1 != v3 )
    {
      ShellExperienceView::~ShellExperienceView(v1);
      v1 += 3;
    }
    result = operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
