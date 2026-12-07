/*
 * XREFs of IoGetDeviceInterfacePropertyData
 * Callers:
 *     <none>
 * Callees:
 *     PnpGetDeviceInterfacePropertyData
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS IoGetDeviceInterfacePropertyData(
        PUNICODE_STRING SymbolicLinkName,
        const DEVPROPKEY *PropertyKey,
        LCID Lcid,
        ULONG Flags,
        ULONG Size,
        PVOID Data,
        PULONG RequiredSize,
        PDEVPROPTYPE Type)
{
  return PnpGetDeviceInterfacePropertyData(
           (__int64)SymbolicLinkName,
           (__int64)PropertyKey,
           Lcid,
           *(__int64 *)&Flags,
           Size,
           (__int64 *)Data,
           RequiredSize,
           (int *)Type);
}
