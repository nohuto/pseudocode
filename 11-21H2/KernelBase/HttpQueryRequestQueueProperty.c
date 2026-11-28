/*
 * XREFs of HttpQueryRequestQueueProperty @ 0x18009B710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall HttpQueryRequestQueueProperty(
        HANDLE RequestQueueProperty,
        HTTP_SERVER_PROPERTY Property,
        PVOID PropertyInformation,
        ULONG PropertyInformationLength,
        ULONG Reserved1,
        PULONG ReturnLength,
        PVOID Reserved2)
{
  return 127;
}
