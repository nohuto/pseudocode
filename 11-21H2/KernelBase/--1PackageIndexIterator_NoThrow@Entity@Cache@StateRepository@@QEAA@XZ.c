/*
 * XREFs of ??1PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180086A70
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x1800B5B60 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::~PackageIndexIterator_NoThrow(
        StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v1 )
    SRCacheContext_Close(v1);
}
