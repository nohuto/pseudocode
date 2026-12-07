/*
 * XREFs of imp_VfWdfObjectDereferenceActual
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall imp_VfWdfObjectDereferenceActual(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        void *Handle,
        void *Tag,
        __int64 Line,
        const char *File)
{
  WdfVersion.Functions.pfnWdfObjectDereferenceActual(DriverGlobals, Handle, Tag, Line, File);
}
