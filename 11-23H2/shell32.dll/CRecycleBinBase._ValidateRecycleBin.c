/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ
 * Callers:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z
 *     ?PurgeItems@CRecycleBinBase@@UEAAJPEBGPEAUIFileOperation@@@Z
 * Callees:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z
 */

__int64 __fastcall CRecycleBinBase::_ValidateRecycleBin(CRecycleBinBase *this)
{
  int v1; // edi
  unsigned int v3; // edx
  signed int v5; // eax

  v1 = 0;
  v3 = -2147467259;
  if ( *((_DWORD *)this + 14) )
  {
    if ( *((_DWORD *)this + 32) )
    {
      return *((_DWORD *)this + 33) == 0 ? 0x80004005 : 0;
    }
    else
    {
      v5 = EnsureRecycleBinLocation(*((WCHAR **)this + 5));
      *((_DWORD *)this + 32) = 1;
      v3 = v5;
      LOBYTE(v1) = v5 >= 0;
      *((_DWORD *)this + 33) = v1;
    }
  }
  return v3;
}
