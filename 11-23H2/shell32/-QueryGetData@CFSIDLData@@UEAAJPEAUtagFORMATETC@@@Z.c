/*
 * XREFs of ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180356340
 * Callers:
 *     ?QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18040DCC0 (-QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180577150 (-QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1801A58E0 (-QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18035572C (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180355C6C (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x180355E98 (-HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180356524 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 */

__int64 __fastcall CFSIDLData::QueryGetData(CFSIDLData *this, struct tagFORMATETC *a2)
{
  CLIPFORMAT cfFormat; // ax
  __int64 result; // rax
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2->tymed & 1) != 0 )
  {
    cfFormat = a2->cfFormat;
    if ( a2->cfFormat == 15 || cfFormat == word_180824602 || cfFormat == word_180824618 )
      return 0LL;
    if ( cfFormat == word_180824646 )
    {
      if ( (unsigned int)EdpGetIsManaged(this, a2) )
      {
        CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(this);
        return 0LL;
      }
      goto LABEL_12;
    }
    if ( cfFormat == g_cfFileAttributes )
    {
      result = CFSIDLData::GetFileAttributesW((struct IDataObject *)this, 0LL);
      goto LABEL_11;
    }
    if ( cfFormat == word_180824604 )
    {
      result = CFSIDLData::GetNetResourceArray((struct IDataObject *)this, 0LL);
      goto LABEL_11;
    }
    if ( cfFormat == word_18082461A )
    {
      result = CFSIDLData::HasFolder(this, 0LL, &v6);
      if ( (int)result < 0 )
      {
LABEL_11:
        if ( (_DWORD)result != 1 )
          return result;
        goto LABEL_12;
      }
      if ( !v6 )
        return 0LL;
    }
  }
LABEL_12:
  if ( (a2->tymed & 4) == 0 || a2->cfFormat != word_180824606 )
    return CIDLDataObj::QueryGetData(this, a2);
  result = CFSIDLData::HasFolder(this, 0LL, &v6);
  if ( (int)result >= 0 )
    return v6;
  return result;
}
