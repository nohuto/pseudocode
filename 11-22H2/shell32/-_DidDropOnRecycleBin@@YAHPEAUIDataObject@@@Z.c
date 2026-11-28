/*
 * XREFs of ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x18037B8BC
 * Callers:
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x18036C610 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180372030 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18005E018 (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall _DidDropOnRecycleBin(struct IDataObject *a1)
{
  int BlobWithIndex; // eax
  unsigned int v2; // r8d
  GUID rguid1; // [rsp+30h] [rbp-28h] BYREF

  BlobWithIndex = DataObj_GetBlobWithIndex(a1, word_180824628, -1, &rguid1, 0x10u);
  v2 = 0;
  if ( BlobWithIndex >= 0 )
    return IsEqualGUID(&rguid1, &CLSID_RecycleBin) != 0;
  return v2;
}
