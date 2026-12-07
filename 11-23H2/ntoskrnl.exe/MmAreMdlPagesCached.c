/*
 * XREFs of MmAreMdlPagesCached
 * Callers:
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     <none>
 */

LOGICAL MmAreMdlPagesCached(PMDL MemoryDescriptorList)
{
  PMDL v1; // r8
  struct _MDL *Next; // rax

  v1 = MemoryDescriptorList + 1;
  do
  {
    Next = v1->Next;
    if ( v1->Next > (struct _MDL *)qword_140C65C60
      || ((*(_QWORD *)(48LL * (_QWORD)Next - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0
      || (*(_BYTE *)(48LL * (_QWORD)Next - 0x21FFFFFFFFDELL) & 0xC0) != 0x40 )
    {
      return 0;
    }
    v1 = (PMDL)((char *)v1 + 8);
  }
  while ( v1 < (struct _MDL *)((char *)&MemoryDescriptorList[1]
                             + 8
                             * ((((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
                               + (unsigned __int64)MemoryDescriptorList->ByteCount
                               + 4095) >> 12)) );
  return 1;
}
