/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___ @ 0x18036BA9C
 * Callers:
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18036CF7C (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___ @ 0x18036BE3C (shell--TaskScheduler--CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___--CSimpleRu.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___(__int64 a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx

  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4
    && (v5 = shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___(
               v4,
               a2)) != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v5,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
