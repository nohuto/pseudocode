/*
 * XREFs of ??1ApplicationUser_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18015F534
 * Callers:
 *     ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800024EC (-GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::ApplicationUser_NoThrow::~ApplicationUser_NoThrow(
        StateRepository::Cache::Entity::ApplicationUser_NoThrow *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v1 )
    SRCache_Free(v1);
}
