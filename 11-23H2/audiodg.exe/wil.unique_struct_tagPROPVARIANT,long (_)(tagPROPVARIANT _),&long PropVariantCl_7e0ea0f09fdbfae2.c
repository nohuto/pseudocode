/*
 * XREFs of ??1?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@QEAA@XZ
 * Callers:
 *     _CAPOProcessNode::CreateAPOProcessNode_::_1_::dtor$0
 *     _CAudioSystemEffectsPropertyChangeNotificationsHandler::RegisterPropertyChangeNotification_::_1_::dtor$0
 *     _GetEffectPackDevNodeId_::_1_::dtor$1
 *     _GetModuleName_::_1_::dtor$1
 *     _PublishApoTelemetry_::_1_::dtor$44
 *     _PublishApoTelemetry_::_1_::dtor$45
 *     _PublishApoTelemetry_::_1_::dtor$46
 *     _PublishApoTelemetry_::_1_::dtor$47
 *     _PublishApoTelemetry_::_1_::dtor$48
 *     _PublishApoTelemetry_::_1_::dtor$49
 *     _PublishApoTelemetry_::_1_::dtor$50
 *     _PublishApoTelemetry_::_1_::dtor$51
 *     _PublishApoTelemetry_::_1_::dtor$52
 *     _PublishApoTelemetry_::_1_::dtor$53
 *     _PublishApoTelemetry_::_1_::dtor$54
 *     _PublishApoTelemetry_::_1_::dtor$55
 *     _PublishApoTelemetry_::_1_::dtor$56
 *     _TryGetApoDeviceIdPKey_::_1_::dtor$1
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::~unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>(
        PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
