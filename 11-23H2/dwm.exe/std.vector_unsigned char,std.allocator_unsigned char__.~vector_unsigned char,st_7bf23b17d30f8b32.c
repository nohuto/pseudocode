/*
 * XREFs of ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ
 * Callers:
 *     BlackScreenDiagnostics::GetCurrentProcessVersionInfo
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<unsigned char>::~vector<unsigned char>(__int64 a1)
{
  std::vector<unsigned char>::_Tidy(a1);
}
