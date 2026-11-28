/*
 * XREFs of ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18014D7A4
 * Callers:
 *     ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x18014D010 (--$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z.c)
 *     ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z @ 0x18014D820 (-Delete@-$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

Common::StringBuffer *__fastcall Common::StringBuffer::`scalar deleting destructor'(
        Common::StringBuffer *this,
        char a2)
{
  Common::StringBuffer::~StringBuffer(this);
  if ( (a2 & 1) != 0 )
    Common::GlobalHeap::Free(this);
  return this;
}
