/*
 * XREFs of ??1?$AutoPtr@U_APPX_PROCESS_CONTEXT@@$1?AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU1@@Z@Common@@QEAA@XZ @ 0x18015EB54
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 * Callees:
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800869DC (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 */

void __fastcall Common::AutoPtr<_APPX_PROCESS_CONTEXT,&void ReservedForLocalUse::AutoReleaseAppXContext(_APPX_PROCESS_CONTEXT *)>::~AutoPtr<_APPX_PROCESS_CONTEXT,&void ReservedForLocalUse::AutoReleaseAppXContext(_APPX_PROCESS_CONTEXT *)>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CreateProcessExtensions::ReleaseAppXContext(v1);
}
