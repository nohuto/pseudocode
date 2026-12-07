/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEFAU_ITEMIDLIST@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?IsPinned@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@0@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEFBU_ITEMIDLIST@@PEAPEFAU3@@Z
 * Callees:
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEFBU_ITEMIDLIST@@@Z
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_Create
 *     DSA_GetItemPtr
 */

__int64 __fastcall CPinList::Load(HDSA *this, struct CPinnedList *a2)
{
  HDSA v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  int i; // ebx
  struct _DSA *v8; // rcx
  int v9; // eax
  _DWORD *ItemPtr; // rax
  IStream *v11; // rcx
  _DWORD *v12; // rsi
  int j; // ebx
  struct _DSA *v14; // rcx
  int v15; // eax
  PVOID v16; // rax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  struct IEnumFullIDList *v19; // [rsp+38h] [rbp-18h] BYREF

  v4 = DSA_Create(32, 4);
  *this = v4;
  if ( v4 )
  {
    v5 = CPinnedList::EnumAllObjects(a2, &v19);
    if ( v5 >= 0 )
    {
      while ( !((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPITEMIDLIST *))v19->lpVtbl->Next)(
                 v19,
                 1LL,
                 &pidl) )
      {
        if ( (int)CPinList::AppendPidl(this, a2, pidl) < 0 )
        {
          ILFree(pidl);
          v5 = -2147024882;
          break;
        }
        ILFree(pidl);
      }
      ((void (__fastcall *)(struct IEnumFullIDList *))v19->lpVtbl->Release)(v19);
      if ( v5 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, 0LL);
        this[1] = (HDSA)v6;
        if ( v6 )
        {
          for ( i = 0; ; ++i )
          {
            v8 = *this;
            v9 = *this ? *(_DWORD *)v8 : 0;
            if ( i >= v9 )
            {
              break;
            }
            ItemPtr = DSA_GetItemPtr(v8, i);
            v11 = (IStream *)this[1];
            pidl = 0LL;
            v12 = ItemPtr;
            if ( IStream_Read(v11, &pidl, 4u) < 0
              || (*(int (__fastcall **)(HDSA, _QWORD, __int64, _DWORD *))(*(_QWORD *)this[1] + 40LL))(
                   this[1],
                   0LL,
                   1LL,
                   v12 + 4) < 0
              || (*(int (__fastcall **)(HDSA, LPITEMIDLIST, __int64))(*(_QWORD *)this[1] + 40LL))(this[1], pidl, 1LL) < 0 )
            {
              goto LABEL_18;
            }
            v12[6] = (_DWORD)pidl;
          }
        }
        else
        {
LABEL_18:
          for ( j = 0; ; ++j )
          {
            v14 = *this;
            v15 = *this ? *(_DWORD *)v14 : 0;
            if ( j >= v15 )
            {
              break;
            }
            v16 = DSA_GetItemPtr(v14, j);
            *((_DWORD *)v16 + 6) = 0;
            SafeRelease<IShellLinkW>((__int64 *)v16 + 1);
          }
        }
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
