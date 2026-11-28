/*
 * XREFs of ??1?$unique_ptr@VTransientContext@PackageDependency@ARI@@U?$default_delete@VTransientContext@PackageDependency@ARI@@@wistd@@@wistd@@QEAA@XZ @ 0x18014EF6C
 * Callers:
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x18014EFD0 (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_.c)
 * Callees:
 *     ??_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z @ 0x18014EFA0 (--_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z.c)
 */

void *__fastcall wistd::unique_ptr<ARI::PackageDependency::TransientContext,wistd::default_delete<ARI::PackageDependency::TransientContext>>::~unique_ptr<ARI::PackageDependency::TransientContext,wistd::default_delete<ARI::PackageDependency::TransientContext>>(
        void **a1,
        unsigned int a2)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return ARI::PackageDependency::TransientContext::`scalar deleting destructor'(result, a2);
  return result;
}
