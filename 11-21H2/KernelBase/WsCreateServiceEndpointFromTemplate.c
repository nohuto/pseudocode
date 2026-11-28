/*
 * XREFs of WsCreateServiceEndpointFromTemplate @ 0x1800AA3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WsCreateServiceEndpointFromTemplate(
        WS_CHANNEL_TYPE channelType,
        const WS_SERVICE_ENDPOINT_PROPERTY *properties,
        ULONG propertyCount,
        const WS_STRING *addressUrl,
        const WS_SERVICE_CONTRACT *contract,
        WS_SERVICE_SECURITY_CALLBACK authorizationCallback,
        WS_HEAP *heap,
        WS_BINDING_TEMPLATE_TYPE templateType,
        void *templateValue,
        ULONG templateSize,
        const void *templateDescription,
        ULONG templateDescriptionSize,
        WS_SERVICE_ENDPOINT **serviceEndpoint,
        WS_ERROR *error)
{
  return 1285;
}
