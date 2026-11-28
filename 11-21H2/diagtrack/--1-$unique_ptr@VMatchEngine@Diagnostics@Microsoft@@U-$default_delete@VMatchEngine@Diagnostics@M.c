/*
 * XREFs of ??1?$unique_ptr@VMatchEngine@Diagnostics@Microsoft@@U?$default_delete@VMatchEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019EAD4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FDFC (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::MatchEngine>::~unique_ptr<Microsoft::Diagnostics::MatchEngine>(
        Microsoft::Diagnostics::MatchEngine **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::MatchEngine *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(v2, a2);
  return result;
}
