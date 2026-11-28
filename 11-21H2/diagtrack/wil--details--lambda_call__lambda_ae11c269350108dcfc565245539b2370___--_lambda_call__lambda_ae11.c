/*
 * XREFs of wil::details::lambda_call__lambda_ae11c269350108dcfc565245539b2370___::_lambda_call__lambda_ae11c269350108dcfc565245539b2370___ @ 0x18019E5DC
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::dtor$1 @ 0x18031C0FB (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--dtor$1.c)
 * Callees:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A8A38 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_ae11c269350108dcfc565245539b2370___::_lambda_call__lambda_ae11c269350108dcfc565245539b2370___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(*(Microsoft::Diagnostics::LifetimeManager **)a1);
  }
  return result;
}
