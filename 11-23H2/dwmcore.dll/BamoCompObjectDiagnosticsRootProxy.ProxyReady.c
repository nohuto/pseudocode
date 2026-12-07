/*
 * XREFs of ?ProxyReady@BamoCompObjectDiagnosticsRootProxy@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?ProxyReady@BamoCompObjectDiagnosticsRootProxyImpl@BamoImpl@@QEAAJXZ
 */

__int64 __fastcall BamoCompObjectDiagnosticsRootProxy::ProxyReady(BamoCompObjectDiagnosticsRootProxy *this)
{
  BamoCompObjectDiagnosticsRootProxy *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  Microsoft::BamoImpl::BamoImplObject *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::BamoImpl::InternalLock::InternalLock(
    &v9,
    *(struct Microsoft::BamoImpl::ConnectionIndirector **)(*((_QWORD *)this + 3) + 24LL));
  LODWORD(v1) = BamoImpl::BamoCompObjectDiagnosticsRootProxyImpl::ProxyReady(
                  (BamoCompObjectDiagnosticsRootProxy *)((char *)v1 + 8),
                  v2,
                  v3,
                  v4);
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v9, v5, v6, v7);
  return (unsigned int)v1;
}
