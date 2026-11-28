/*
 * XREFs of ??0?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800D0F60
 * Callers:
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC3F8 (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@.c)
 * Callees:
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG@Z @ 0x1800D1278 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG@Z.c)
 */

_QWORD *__fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::DurableTestManager<tip2::details::TipRegistryStorage>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rcx

  v2 = a1 + 1;
  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = a1 + 4;
  v2[1] = 0LL;
  v2[2] = 0LL;
  *v4 = 0LL;
  v4[1] = 0LL;
  v4[2] = 0LL;
  *((_DWORD *)v4 + 6) = 0;
  *(_OWORD *)((char *)v4 + 28) = 0LL;
  v4[6] = v4;
  tip2::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(
    (tip2::details::PersistedRegistryKeyPath *)(v4 + 7),
    L"TestResults");
  if ( a2 )
    *(_QWORD *)(a2 + 16) = v2;
  return a1;
}
