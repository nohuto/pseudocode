/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802C1EE0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C1C44 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  void *v1; // rax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = &qword_180402958;
  if ( (unsigned __int64)qword_180402970 >= 8 )
    v1 = (void *)qword_180402958;
  v4.m128i_i64[0] = (__int64)v1;
  v4.m128i_i64[1] = qword_180402968;
  Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(this, &v4);
  return this;
}
