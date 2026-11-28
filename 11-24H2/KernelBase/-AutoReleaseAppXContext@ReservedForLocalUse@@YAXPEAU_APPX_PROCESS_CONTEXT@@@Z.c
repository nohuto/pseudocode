/*
 * XREFs of ?AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180005074
 * Callers:
 *     AppXPreCreationExtension @ 0x180004A90 (AppXPreCreationExtension.c)
 * Callees:
 *     <none>
 */

void __fastcall ReservedForLocalUse::AutoReleaseAppXContext(
        ReservedForLocalUse *this,
        struct _APPX_PROCESS_CONTEXT *a2)
{
  if ( this )
    CreateProcessExtensions::ReleaseAppXContext(this);
}
