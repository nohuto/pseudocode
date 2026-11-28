/*
 * XREFs of ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x18055E1A8
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18055D998 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18055DCFC (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeIDListArrayFull @ 0x18019FEAC (FreeIDListArrayFull.c)
 *     FreeIDListArrayChild @ 0x1802B92C0 (FreeIDListArrayChild.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055B2A0 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055BAEC (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055BBFC (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x18055BD7C (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 *     CloneIDListArray @ 0x18064412C (CloneIDListArray.c)
 */

void __fastcall CFSDropTargetHelper::_MoveSelectIcons(
        CFSDropTargetHelper *this,
        IUnknown *a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int a4,
        HDSA hdsa,
        unsigned __int16 *a6,
        HDROP hMem)
{
  struct _ITEMID_CHILD **v7; // rbx
  __int64 v8; // rdi
  signed int v12; // eax
  signed int v13; // esi
  struct _ITEMIDLIST_ABSOLUTE **v14; // r15
  void *v15; // rcx
  __int64 i; // r14
  const ITEMIDLIST *ID; // rax
  struct _ITEMIDLIST_ABSOLUTE **v18; // [rsp+40h] [rbp-28h] BYREF
  struct _ITEMID_CHILD **v19; // [rsp+48h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-18h] BYREF

  v7 = 0LL;
  ppunk = 0LL;
  v8 = 0LL;
  LODWORD(v18) = 0;
  v19 = 0LL;
  if ( a3 && a2 )
  {
    IUnknown_Set(&ppunk, a2);
    CloneIDListArray(a4, a3, &v18, &v19);
    LODWORD(v8) = (_DWORD)v18;
    v7 = v19;
  }
  else
  {
    v18 = 0LL;
    if ( a6 )
    {
      v12 = FileListToIDArray(a6, hdsa, &v18);
    }
    else if ( hMem )
    {
      v12 = CreateMoveCopyList(hMem, hdsa, &v18);
    }
    else
    {
      v12 = HIDAToIDArray(*((struct IDataObject **)this + 8), &v18);
    }
    v13 = v12;
    if ( v12 )
    {
      v14 = v18;
      if ( v18
        && SHBindToFolderIDListParentEx(
             0LL,
             (LPCITEMIDLIST)*v18,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)&ppunk,
             0LL) >= 0
        && is_mul_ok(v13, 8uLL) )
      {
        if ( (int)CTLocalAllocPolicy::Alloc(v15, 64, 8LL * v13, (void **)&v19) < 0 || v13 <= 0 )
        {
          v7 = v19;
        }
        else
        {
          v7 = v19;
          for ( i = 0LL; i < v13; ++i )
          {
            ID = ILFindLastID((LPCITEMIDLIST)v14[i]);
            if ( (int)SHILCloneFirst(ID, &v7[v8]) >= 0 )
              v8 = (unsigned int)(v8 + 1);
          }
        }
      }
      FreeIDListArrayFull((LPVOID *)v14, v13);
    }
  }
  if ( ppunk && v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 0LL);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    MoveAndPositionItems(
      *((struct IFolderView2 **)this + 9),
      (struct IShellFolder *)ppunk,
      v7,
      v8,
      *((struct IDataObject **)this + 8),
      (const struct tagPOINT *)(((unsigned __int64)this + 36) & -(__int64)(*((_DWORD *)this + 8) != 0)),
      *((_DWORD *)this + 14));
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
  }
  SafeRelease<IShellFolder>((__int64 *)&ppunk);
  FreeIDListArrayChild((LPVOID *)v7, v8);
}
