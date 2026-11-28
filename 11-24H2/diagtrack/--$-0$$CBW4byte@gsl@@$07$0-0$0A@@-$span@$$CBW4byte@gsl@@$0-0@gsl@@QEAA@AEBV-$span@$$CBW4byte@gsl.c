/*
 * XREFs of ??$?0$$CBW4byte@gsl@@$07$0?0$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEBV?$span@$$CBW4byte@gsl@@$07@1@@Z @ 0x180113E4C
 * Callers:
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x18016217C (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax

  v2 = *a2;
  *a1 = 8LL;
  a1[1] = v2;
  if ( !v2 )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x180113E79LL);
  }
  return a1;
}
