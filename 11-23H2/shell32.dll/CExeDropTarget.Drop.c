/*
 * XREFs of ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z
 *     ?_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     memset_0
 *     SHGetUIObjectFromFullPIDL
 *     SHSimulateDropOnClsid
 *     SHTrackPopupMenu
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExeDropTarget::Drop(
        CExeDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  LONG x; // ebx
  unsigned int v8; // edi
  HMENU v9; // r15
  __int64 v10; // rdx
  int v11; // ebx
  int AppDropTarget; // eax
  IUnknown *v13; // rcx
  __int64 v14; // r8
  CExeDropTarget *v15; // rcx
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v21; // [rsp+58h] [rbp-A8h] BYREF
  struct _WIN32_FIND_DATAW v22; // [rsp+70h] [rbp-90h] BYREF

  x = a4.x;
  ppvOut = (void *)a4;
  v8 = 0;
  v18 = 0;
  if ( (*((_BYTE *)this + 40) & 1) == 0 )
  {
    v9 = SHLoadPopupMenu(g_hinst, 0xD0u);
    if ( v9 )
    {
      phwnd = 0LL;
      IUnknown_GetWindow(*((IUnknown **)this + 3), &phwnd);
      v11 = SHTrackPopupMenu(v9, v10, x, SHIDWORD(ppvOut), v17, phwnd);
      DestroyMenu(v9);
      if ( v11 != 1 )
      {
        *a5 = 0;
      }
    }
  }
  if ( *a5 )
  {
    AppDropTarget = GetAppDropTarget((const unsigned __int16 *)this + 22, &v21);
    v13 = (IUnknown *)*((_QWORD *)this + 3);
    if ( AppDropTarget )
    {
      if ( (int)SHSimulateDropOnClsid(&v21, 2u, *((struct IUnknown **)this + 3), a2) >= 0 )
      {
        v8 = 1;
      }
    }
    else
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v13,
             (const GUID *const)&SID_ContextMenuForDropInvoke,
             &GUID_000214e4_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        memset_0(&v22.ftCreationTime, 0, 0x24CuLL);
        v22.dwFileAttributes = 0;
        if ( (int)SHSimpleIDListFromFindDataAndFlags((const WCHAR *)this + 22, &v22, v14, (LPITEMIDLIST *)&phwnd) >= 0 )
        {
          SHGetUIObjectFromFullPIDL(
            (LPCITEMIDLIST)phwnd,
            0LL,
            (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
            &ppvOut);
          CoTaskMemFree(phwnd);
        }
      }
      if ( ppvOut )
      {
        phwnd = 0LL;
        if ( (unsigned int)CExeDropTarget::_GetParameters(
                             (const WCHAR *)this,
                             a2,
                             (unsigned __int16 **)&phwnd,
                             (char *)&v22,
                             v17,
                             &v18) )
        {
          CExeDropTarget::_InvokeContextMenu(
            v15,
            (struct IContextMenu *)ppvOut,
            (const unsigned __int16 *)phwnd,
            (const unsigned __int16 *)&v22);
        }
        CoTaskMemFree(phwnd);
        v8 = v18;
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
    *a5 = v8;
  }
  SafeRelease<IDataObject>((__int64 *)this + 71);
  return 0LL;
}
