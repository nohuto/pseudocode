/*
 * XREFs of ??_G?$CComObject@VCProcessSubmix@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCProcessSubmix@@@ATL@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CProcessSubmix *__fastcall ATL::CComObject<CProcessSubmix>::`scalar deleting destructor'(
        CProcessSubmix *Block,
        char a2)
{
  ATL::CComObject<CProcessSubmix>::~CComObject<CProcessSubmix>(Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
