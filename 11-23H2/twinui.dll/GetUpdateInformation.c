/*
 * XREFs of ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z
 * Callees:
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 */

__int64 __fastcall GetUpdateInformation(IUnknown *a1, HSTRING *a2, HSTRING *a3, ITEMIDLIST *a4)
{
  int UpdateInformationFromBuffer; // ebx
  const struct _HIDDENITEMID *v7; // rax
  __int64 v8; // rcx
  const void *v9; // r10
  unsigned int v10; // eax
  LPITEMIDLIST v11; // rcx
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  ppidl = a4;
  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  ppidl = 0LL;
  UpdateInformationFromBuffer = SHGetIDListFromObject(a1, &ppidl);
  if ( UpdateInformationFromBuffer >= 0 )
  {
    v7 = ILFindHiddenIDOn(ppidl, -1091633117);
    if ( v7 )
    {
      v8 = *(unsigned __int16 *)v7;
      v9 = (char *)v7 + 8;
      if ( v8 == 8 )
      {
        v10 = 0;
      }
      else
      {
        v10 = v8 - 8;
      }
      UpdateInformationFromBuffer = GetUpdateInformationFromBuffer(v9, v10, a2, a3);
    }
    else
    {
      UpdateInformationFromBuffer = -2147023728;
    }
  }
  v11 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v11);
  return (unsigned int)UpdateInformationFromBuffer;
}
