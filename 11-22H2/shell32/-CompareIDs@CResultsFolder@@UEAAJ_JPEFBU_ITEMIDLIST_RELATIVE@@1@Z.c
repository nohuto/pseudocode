/*
 * XREFs of ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804BD9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD944 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1802524E4 (ILExpungeRemovedHiddenIDs.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E8F48 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1804BF6D0 (-QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1804C061C (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x1804C0640 (-_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CResultsFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v4; // si
  __int64 v9; // r13
  unsigned int FolderIndex; // ebp
  int v11; // edx
  unsigned __int16 v12; // cx
  int v13; // ebx
  int v14; // eax
  struct _ITEMID_CHILD *v15; // rdi
  unsigned __int16 *v16; // rax
  ITEMIDLIST *v17; // rbp
  unsigned __int16 *v18; // rax
  unsigned int PidlVersion; // edi
  unsigned int v20; // eax
  int v21; // edi
  struct _ITEMID_CHILD *v23; // [rsp+30h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-60h] BYREF
  void *v25; // [rsp+40h] [rbp-58h] BYREF

  v4 = -1;
  v9 = a2 & 0x10000000;
  if ( (a2 & 0x10000000) != 0 )
  {
    FolderIndex = CResultsFolder::_GetFolderIndex(a3);
    v11 = FolderIndex - CResultsFolder::_GetFolderIndex(a4);
    if ( v11 >= 0 )
      v12 = v11 > 0;
    else
      v12 = -1;
    v13 = v12;
    if ( v12 )
      return (unsigned int)v13;
    v13 = CResultsFolder::QueryFolderInterface(
            (CResultsFolder *)(this + 32),
            FolderIndex,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v25);
    if ( v13 >= 0 )
    {
      v13 = SHILCloneFirst((const ITEMIDLIST *)a3, &v23);
      if ( v13 >= 0 )
      {
        v14 = SHILCloneFirst((const ITEMIDLIST *)a4, (struct _ITEMID_CHILD **)&pv);
        v15 = v23;
        v13 = v14;
        if ( v14 >= 0 )
        {
          v16 = ILFindHiddenIDOn((unsigned __int16 *)v23, -1091633138);
          if ( v16 )
          {
            *((_DWORD *)v16 + 1) = -1091633152;
            ILExpungeRemovedHiddenIDs((const ITEMIDLIST *)v15);
          }
          v17 = (ITEMIDLIST *)pv;
          v18 = ILFindHiddenIDOn((unsigned __int16 *)pv, -1091633138);
          if ( v18 )
          {
            *((_DWORD *)v18 + 1) = -1091633152;
            ILExpungeRemovedHiddenIDs(v17);
          }
          v13 = (*(__int64 (__fastcall **)(void *, __int64, struct _ITEMID_CHILD *, ITEMIDLIST *))(*(_QWORD *)v25 + 56LL))(
                  v25,
                  a2,
                  v15,
                  v17);
          CoTaskMemFree(v17);
        }
        CoTaskMemFree(v15);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
    }
  }
  else
  {
    v13 = CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 32)), a2, (ITEMIDLIST *)a3, a4);
  }
  if ( !v13 && (a2 & 0x80000000) != 0 && !v9 )
  {
    PidlVersion = CResultsFolder::_GetPidlVersion(a3);
    v20 = CResultsFolder::_GetPidlVersion(a4);
    if ( PidlVersion )
    {
      if ( v20 )
      {
        v21 = PidlVersion - v20;
        if ( v21 >= 0 )
          return v21 > 0;
        return v4;
      }
    }
  }
  return (unsigned int)v13;
}
