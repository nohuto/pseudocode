/*
 * XREFs of ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z
 * Callers:
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::_ShouldAddMenu(CPinnedList *this, unsigned int a2)
{
  unsigned int v4; // edi
  int DataAndFlags; // ebx
  IUnknown *v6; // rcx
  struct IShellItem **v7; // r8
  int TaskbarPinnableItem; // eax
  IUnknown *lpVtbl; // rcx
  __int64 v11; // r8
  struct IShellItem v12; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v17; // [rsp+70h] [rbp-90h] BYREF

  if ( (a2 & 1) != 0 || (*(unsigned int (__fastcall **)(CPinnedList *))(*(_QWORD *)this + 112LL))(this) )
  {
    return 1LL;
  }
  v4 = ~(unsigned __int8)(a2 >> 5) & 8 | 2;
  punk = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 7),
         &IID_IShellLinkW,
         &GUID_0000010b_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    DataAndFlags = -2147467259;
    if ( !(*(unsigned int (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v12)
      && v12.lpVtbl )
    {
      memset_0(&v17.ftCreationTime, 0, 0x24CuLL);
      v17.dwFileAttributes = 128;
      DataAndFlags = SHSimpleIDListFromFindDataAndFlags((const WCHAR *)v12.lpVtbl, &v17, v11, (LPITEMIDLIST *)&pv);
      if ( DataAndFlags >= 0 )
      {
        DataAndFlags = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                         ppvOut,
                         &GUID_000214f9_0000_0000_c000_000000000046,
                         &v15);
        if ( DataAndFlags >= 0 )
        {
          DataAndFlags = CPinnedList::_GetPinnableInfoImpl(
                           (__int64)this,
                           (const ITEMIDLIST *)pv,
                           v15,
                           v4,
                           &punk,
                           0LL,
                           0LL,
                           0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v12.lpVtbl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  else
  {
    DataAndFlags = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, IUnknown **, _QWORD, _QWORD, _QWORD))(*((_QWORD *)this + 2) + 32LL))(
                     (char *)this + 16,
                     *((_QWORD *)this + 10),
                     v4,
                     &punk,
                     0LL,
                     0LL,
                     0LL);
  }
  v6 = punk;
  if ( punk )
  {
    if ( !DataAndFlags )
    {
      v12.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
      TaskbarPinnableItem = TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)punk, &v12, v7);
      lpVtbl = punk;
      if ( TaskbarPinnableItem >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        lpVtbl = (IUnknown *)v12.lpVtbl;
        v12.lpVtbl = 0LL;
        punk = lpVtbl;
      }
      DataAndFlags = SHGetIDListFromObject(lpVtbl, (LPITEMIDLIST *)this + 12);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
      v6 = punk;
    }
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  if ( DataAndFlags >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CPinnedList *, _QWORD))(*(_QWORD *)this + 120LL))(this, a2) )
    {
      return 1;
    }
  }
  return (unsigned int)DataAndFlags;
}
