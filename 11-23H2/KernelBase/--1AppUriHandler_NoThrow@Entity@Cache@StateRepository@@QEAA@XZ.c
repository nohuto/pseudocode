/*
 * XREFs of ??1AppUriHandler_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180150F0C
 * Callers:
 *     ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z @ 0x180152914 (-GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV-$A.c)
 *     GetExtensionProgIds @ 0x1801555F0 (GetExtensionProgIds.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::AppUriHandler_NoThrow::~AppUriHandler_NoThrow(
        StateRepository::Cache::Entity::AppUriHandler_NoThrow *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
    SRCache_Free(v2);
  v3 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v3 )
    SRCache_Free(v3);
  v4 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v4 )
    SRCache_Free(v4);
}
