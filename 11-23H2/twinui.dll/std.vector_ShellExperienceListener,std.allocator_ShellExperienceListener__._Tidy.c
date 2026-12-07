/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ
 * Callers:
 *     ??1?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ
 *     ??1CShellExperienceDispatcher@@UEAA@XZ
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<ShellExperienceListener>::_Tidy(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    while ( v2 != v3 )
    {
      v4 = *(_QWORD *)(v2 + 16);
      if ( v4 )
      {
        *(_QWORD *)(v2 + 16) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      v5 = *(_QWORD *)(v2 + 8);
      if ( v5 )
      {
        *(_QWORD *)(v2 + 8) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      WindowsDeleteString(*(HSTRING *)v2);
      *(_QWORD *)v2 = 0LL;
      v2 += 40LL;
    }
    result = operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
