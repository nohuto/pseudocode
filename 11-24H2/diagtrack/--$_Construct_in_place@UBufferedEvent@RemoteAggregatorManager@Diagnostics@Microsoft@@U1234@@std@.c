/*
 * XREFs of ??$_Construct_in_place@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x18022BC30
 * Callers:
 *     ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18023025C (-SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Construct_in_place<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  char result; // al

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  v2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = v2;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  result = *(_BYTE *)(a2 + 32);
  *(_BYTE *)(a1 + 32) = result;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_BYTE *)(a2 + 32) = 0;
  return result;
}
