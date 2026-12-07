/*
 * XREFs of ??0?$vector@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$allocator@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@@std@@QEAA@V?$initializer_list@W4ShellView@Shell@UI@WindowsUdk@winrt@@@1@AEBV?$allocator@W4ShellView@Shell@UI@WindowsUdk@winrt@@@1@@Z
 * Callers:
 *     ??0EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAA@AEBUShellAnimationCoordinator@23456@@Z
 * Callees:
 *     ?_Buy_nonzero@?$vector@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$allocator@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

void **__fastcall std::vector<enum winrt::WindowsUdk::UI::Shell::ShellView>::vector<enum winrt::WindowsUdk::UI::Shell::ShellView>(
        void **a1,
        __int64 a2)
{
  const void *v2; // r14
  signed __int64 v4; // rbp
  char *v5; // rbx

  v2 = *(const void **)a2;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 >> 2 )
  {
    std::vector<enum winrt::WindowsUdk::UI::Shell::ShellView>::_Buy_nonzero(a1, v4 >> 2);
    v5 = (char *)*a1;
    memmove_0(*a1, v2, v4);
    a1[1] = &v5[4 * (v4 >> 2)];
  }
  return a1;
}
