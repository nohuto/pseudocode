/*
 * XREFs of ?DebuggingStarted@BamoCompObjectDiagnosticsRootProxy@@UEAAJI_KIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?DebuggingStarted@BamoCompObjectDiagnosticsRootProxyImpl@BamoImpl@@QEAAJI_KIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 */

__int64 __fastcall BamoCompObjectDiagnosticsRootProxy::DebuggingStarted(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        int a7)
{
  __int64 v8; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::BamoImpl::BamoImplObject *v15; // [rsp+50h] [rbp+8h] BYREF

  v8 = a1;
  Microsoft::BamoImpl::InternalLock::InternalLock(
    &v15,
    *(struct Microsoft::BamoImpl::ConnectionIndirector **)(*(_QWORD *)(a1 + 24) + 24LL));
  LODWORD(v8) = BamoImpl::BamoCompObjectDiagnosticsRootProxyImpl::DebuggingStarted(
                  v8 + 8,
                  a2,
                  a3,
                  (const char *)a4,
                  a5,
                  a6,
                  a7);
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v15, v11, v12, v13);
  return (unsigned int)v8;
}
