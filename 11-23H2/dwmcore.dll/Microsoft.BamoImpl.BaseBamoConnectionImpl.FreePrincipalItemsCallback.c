/*
 * XREFs of ?FreePrincipalItemsCallback@BaseBamoConnectionImpl@BamoImpl@Microsoft@@CAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?Release@BamoImplObject@BamoImpl@Microsoft@@UEAAKXZ
 *     ?RemoveItemIdFromConversation@BaseBamoConnectionImpl@BamoImpl@Microsoft@@AEAAXI@Z
 */

__int64 __fastcall Microsoft::BamoImpl::BaseBamoConnectionImpl::FreePrincipalItemsCallback(
        struct Microsoft::BamoImpl::ConnectionIndirector **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  unsigned int *v5; // rsi
  unsigned int *i; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::BamoImpl::BamoImplObject *v11; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::BamoImpl::InternalLock::InternalLock(&v11, this[12]);
  if ( this[8] )
  {
    v5 = (unsigned int *)this[25];
    for ( i = (unsigned int *)this[24]; i != v5; ++i )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::RemoveItemIdFromConversation(
        (Microsoft::BamoImpl::BaseBamoConnectionImpl *)this,
        *i);
    }
  }
  this[25] = this[24];
  *((_BYTE *)this + 219) = 0;
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v11, v2, v3, v4);
  Microsoft::BamoImpl::BamoImplObject::Release(this[12], v7, v8, v9);
  return 0LL;
}
