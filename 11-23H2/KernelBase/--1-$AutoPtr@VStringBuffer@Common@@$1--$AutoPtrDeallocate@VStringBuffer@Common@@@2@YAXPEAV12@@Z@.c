/*
 * XREFs of ??1?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAA@XZ @ 0x180150EBC
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 * Callees:
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x1801510B4 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 */

void *__fastcall Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::~AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>(
        void **a1)
{
  void *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return Common::StringBuffer::`scalar deleting destructor'(v1, 1u);
  return result;
}
