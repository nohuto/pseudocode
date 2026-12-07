/*
 * XREFs of ?SetNumberOfReaders@BamoDataProviderProxy@@UEAAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?UpdateNumberOfReadersRemoteCache@BamoDataProviderProxyImpl@BamoImpl@@AEAAXXZ
 */

void __fastcall BamoDataProviderProxy::SetNumberOfReaders(BamoDataProviderProxy *this, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rax
  Microsoft::BamoImpl::BamoImplObject *v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::BamoImpl::InternalLock::InternalLock(
    &v8,
    *(struct Microsoft::BamoImpl::ConnectionIndirector **)(*((_QWORD *)this + 3) + 24LL));
  v7 = *((_QWORD *)this + 3);
  *((_DWORD *)this + 12) = a2;
  if ( !*(_DWORD *)(v7 + 44) )
  {
    BamoImpl::BamoDataProviderProxyImpl::UpdateNumberOfReadersRemoteCache((Microsoft::BamoImpl::BaseBamoPeerImpl **)this + 1);
  }
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v8, v4, v5, v6);
}
