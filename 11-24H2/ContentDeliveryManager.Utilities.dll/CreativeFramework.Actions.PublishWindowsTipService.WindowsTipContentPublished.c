/*
 * XREFs of ?WindowsTipContentPublished@PublishWindowsTipService@Actions@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ?Invoke@PublishWindowsTipService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ?SoftLandingV1Unexpected@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAXXZ
 */

// attributes: thunk
void __fastcall CreativeFramework::Actions::PublishWindowsTipService::WindowsTipContentPublished(__int64 this)
{
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::SoftLandingV1Unexpected(this);
}
