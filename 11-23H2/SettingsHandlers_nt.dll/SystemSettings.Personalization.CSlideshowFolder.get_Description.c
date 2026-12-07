/*
 * XREFs of ?get_Description@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     SimpleToRealIDListWithContext
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::get_Description(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HSTRING *a2)
{
  __int64 v3; // rcx
  HRESULT String; // ebx
  __int64 v6; // rbx
  __int64 v7; // rdx
  void *v8; // rcx
  PWSTR ppszName; // [rsp+60h] [rbp+30h] BYREF
  PWSTR v11; // [rsp+70h] [rbp+40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+48h] BYREF

  v3 = *((_QWORD *)this + 28);
  ppszName = 0LL;
  String = SHGetNameFromIDList(*(LPCITEMIDLIST *)(v3 + 8), SIGDN_NORMALDISPLAY, &ppszName);
  if ( String >= 0 )
  {
    v6 = -1LL;
    if ( CompareStringOrdinal(ppszName, -1, L"SkyDrive", -1, 1) == 2
      && (int)SimpleToRealIDListWithContext(
                v8,
                v7,
                *(const ITEMIDLIST **)(*((_QWORD *)this + 28) + 8LL),
                (LPITEMIDLIST *)&pidl) >= 0 )
    {
      v11 = 0LL;
      if ( SHGetNameFromIDList(pidl, SIGDN_NORMALDISPLAY, &v11) >= 0 )
      {
        CoTaskMemFree(ppszName);
        ppszName = v11;
      }
      ILFree((LPITEMIDLIST)pidl);
    }
    do
    {
      ++v6;
    }
    while ( ppszName[v6] );
    String = WindowsCreateString(ppszName, v6, a2);
    CoTaskMemFree(ppszName);
  }
  return (unsigned int)String;
}
