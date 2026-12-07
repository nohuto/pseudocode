/*
 * XREFs of ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 */

__int64 __fastcall CNetFolderDataObj::GetData(
        struct IDataObject *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  struct tagSTGMEDIUM *v3; // rsi
  struct tagFORMATETC *v4; // rbx
  CNetFolderDataObj *v5; // rdi
  __int64 result; // rax

  v3 = a3;
  v4 = a2;
  v5 = (CNetFolderDataObj *)this;
  if ( (a2->tymed & 1) != 0 && a2->cfFormat == 15 )
  {
    result = CNetFolderDataObj::_IsFileSystemDataObject(this);
    if ( (int)result < 0 )
    {
      return result;
    }
    a3 = v3;
    a2 = v4;
    this = (struct IDataObject *)v5;
  }
  return CFSIDLData::GetData((CFSIDLData *)this, a2, a3);
}
