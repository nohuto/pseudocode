/*
 * XREFs of NtDCompositionSetMaterialProperty
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     ?Store@MaterialProperty@@QEAAJPEBUResourceObject@DirectComposition@@@Z
 *     CheckShellExperienceComposerAccess
 *     FindOrCreateMaterialProperty
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtDCompositionSetMaterialProperty(__int64 a1, __int64 a2, void *a3)
{
  _ERESOURCE *v3; // rbx
  const struct DirectComposition::ResourceObject *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // edi
  int v12; // eax
  MaterialProperty *v14; // [rsp+20h] [rbp-28h] BYREF
  PVOID Object; // [rsp+68h] [rbp+20h] BYREF

  v3 = Resource;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(v3, 1u);
  v14 = 0LL;
  v7 = 0LL;
  Object = 0LL;
  if ( UserIsCurrentProcessDwm(v9, v8, v10) || (v11 = CheckShellExperienceComposerAccess(), v11 >= 0) )
  {
    v11 = FindOrCreateMaterialProperty(a1, a2, &v14);
    if ( v11 >= 0 )
    {
      if ( !a3
        || (v12 = DirectComposition::ResourceObject::ResolveHandle(
                    a3,
                    1u,
                    1,
                    (struct DirectComposition::ResourceObject **)&Object),
            v7 = (const struct DirectComposition::ResourceObject *)Object,
            v11 = v12,
            v12 >= 0) )
      {
        v11 = MaterialProperty::Store(v14, v7);
      }
      if ( v7 )
      {
        ObfDereferenceObject(v7);
      }
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v11;
}
