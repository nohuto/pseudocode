/*
 * XREFs of ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x1805B5590
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180178F4C (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180179650 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CEnumFolderItems::Next(CEnumFolderItems *this, int a2, struct tagVARIANT *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v8; // esi
  struct CFolder *v11; // rcx
  int v12; // eax
  struct FolderItem *v13; // [rsp+20h] [rbp-58h] BYREF
  struct _ITEMID_CHILD *v14; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  v5 = 0;
  v8 = a2;
  if ( !a4 )
  {
    if ( a2 == 1 )
      goto LABEL_5;
    return 2147500035LL;
  }
  if ( a2 )
  {
LABEL_5:
    while ( !(unsigned int)CFolderItems::_EnsureItem(*((CFolderItems **)this + 2), v8 + *((_DWORD *)this + 6) - 1, &v14) )
    {
      v11 = *(struct CFolder **)(*((_QWORD *)this + 2) + 80LL);
      if ( v11 )
      {
        v13 = 0LL;
        v12 = CFolderItem_Create(v11, v14, &v13);
        ++*((_DWORD *)this + 6);
        v5 = v12;
        if ( v12 < 0 )
          return (unsigned int)v5;
        a3->llVal = (LONGLONG)v13;
        ++v4;
        a3->vt = 9;
        ++a3;
        if ( --v8 )
          continue;
      }
      if ( v5 < 0 )
        return (unsigned int)v5;
      break;
    }
    if ( !a4 )
      return v4 == 0;
  }
  *a4 = v4;
  return v4 == 0;
}
