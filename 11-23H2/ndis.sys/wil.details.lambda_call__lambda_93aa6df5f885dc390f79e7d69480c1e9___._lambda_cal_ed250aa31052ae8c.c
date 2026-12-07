/*
 * XREFs of wil::details::lambda_call__lambda_93aa6df5f885dc390f79e7d69480c1e9___::_lambda_call__lambda_93aa6df5f885dc390f79e7d69480c1e9___
 * Callers:
 *     ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 * Callees:
 *     ?DereferenceKModule@KLoader@@AEAAXPEAUKModule@@@Z
 */

void __fastcall wil::details::lambda_call__lambda_93aa6df5f885dc390f79e7d69480c1e9___::_lambda_call__lambda_93aa6df5f885dc390f79e7d69480c1e9___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    KLoader::DereferenceKModule(*(KPushLockBase **)a1, *(struct KModule **)(a1 + 8));
  }
}
