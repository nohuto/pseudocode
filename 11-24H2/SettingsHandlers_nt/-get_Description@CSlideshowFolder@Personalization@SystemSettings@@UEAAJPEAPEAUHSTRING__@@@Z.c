/*
 * XREFs of ?get_Description@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EEC50
 * Callers:
 *     <none>
 * Callees:
 *     SimpleToRealIDListWithContext @ 0x180261D1C (SimpleToRealIDListWithContext.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::get_Description(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HSTRING *a2)
{
  __int64 v3; // rcx
  HRESULT String; // ebx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  PWSTR ppszName; // [rsp+60h] [rbp+30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp+40h] BYREF
  PWSTR v13; // [rsp+78h] [rbp+48h] BYREF

  v3 = *((_QWORD *)this + 28);
  ppszName = 0LL;
  String = SHGetNameFromIDList(*(LPCITEMIDLIST *)(v3 + 8), SIGDN_NORMALDISPLAY, &ppszName);
  if ( String >= 0 )
  {
    v6 = -1LL;
    if ( CompareStringOrdinal(ppszName, -1, L"SkyDrive", -1, 1) == 2 )
    {
      v9 = *((_QWORD *)this + 28);
      pidl = 0LL;
      if ( (int)SimpleToRealIDListWithContext(v8, v7, *(_QWORD *)(v9 + 8), &pidl) >= 0 )
      {
        v13 = 0LL;
        if ( SHGetNameFromIDList(pidl, SIGDN_NORMALDISPLAY, &v13) >= 0 )
        {
          CoTaskMemFree(ppszName);
          ppszName = v13;
        }
        ILFree((LPITEMIDLIST)pidl);
      }
    }
    do
      ++v6;
    while ( ppszName[v6] );
    String = WindowsCreateString(ppszName, v6, a2);
    CoTaskMemFree(ppszName);
  }
  return (unsigned int)String;
}
