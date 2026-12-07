/*
 * XREFs of ??_E?$CComObject@VCStreamGroup@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCStreamGroup@@@ATL@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CStreamGroup *__fastcall ATL::CComObject<CStreamGroup>::`vector deleting destructor'(CStreamGroup *Block, char a2)
{
  ATL::CComObject<CStreamGroup>::~CComObject<CStreamGroup>(Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
