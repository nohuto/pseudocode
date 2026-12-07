/*
 * XREFs of ??0ExclusiveEndpointInfo@@QEAA@PEBG0K@Z
 * Callers:
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@PEBG1KPEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJPEBG0KKW4AUDIO_DIRECTION@@HK@Z
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 *     ?ReleaseResource@CConstraintModelResourceManager@@UEAAJPEA_K@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memset_0
 */

ExclusiveEndpointInfo *__fastcall ExclusiveEndpointInfo::ExclusiveEndpointInfo(
        ExclusiveEndpointInfo *this,
        char *a2,
        char *a3,
        int a4)
{
  *((_DWORD *)this + 232) = 0;
  *((_DWORD *)this + 233) = -1;
  *((_DWORD *)this + 231) = a4;
  if ( a2 )
  {
    StringCchCopyW((char *)this, 201LL, a2);
  }
  else
  {
    memset_0(this, 0, 0x192uLL);
  }
  StringCchCopyW((char *)this + 402, 261LL, a3);
  return this;
}
