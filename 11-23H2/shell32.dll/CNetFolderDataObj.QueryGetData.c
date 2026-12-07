/*
 * XREFs of ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z
 */

__int64 __fastcall CNetFolderDataObj::QueryGetData(struct IDataObject *this, struct tagFORMATETC *a2)
{
  struct tagFORMATETC *v2; // rbx
  CNetFolderDataObj *v3; // rdi
  __int64 result; // rax

  v2 = a2;
  v3 = (CNetFolderDataObj *)this;
  if ( (a2->tymed & 1) != 0 && a2->cfFormat == 15 )
  {
    result = CNetFolderDataObj::_IsFileSystemDataObject(this);
    if ( (int)result < 0 )
    {
      return result;
    }
    a2 = v2;
    this = (struct IDataObject *)v3;
  }
  return CFSIDLData::QueryGetData((CFSIDLData *)this, a2);
}
