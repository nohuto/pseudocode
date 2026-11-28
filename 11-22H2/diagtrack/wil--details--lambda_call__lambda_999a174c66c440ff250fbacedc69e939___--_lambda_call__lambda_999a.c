/*
 * XREFs of wil::details::lambda_call__lambda_999a174c66c440ff250fbacedc69e939___::_lambda_call__lambda_999a174c66c440ff250fbacedc69e939___ @ 0x18017F6D0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTriggerForAsimov_::_1_::dtor$0 @ 0x18035633A (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTriggerForAsimov_--_1_--dtor$0.c)
 * Callees:
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x18003D314 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_999a174c66c440ff250fbacedc69e939___::_lambda_call__lambda_999a174c66c440ff250fbacedc69e939___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v4; // rax
  struct Microsoft::Diagnostics::UtcWatchdog *UtcWatchdog; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v4 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( !*v4 )
    {
      UtcWatchdog = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      0LL,
                      a3,
                      a4);
      *((_QWORD *)UtcWatchdog + 30) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    }
  }
}
