/*
 * XREFs of ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1805E8D40
 * Callers:
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z @ 0x180031B60 (-_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x1805EB608 (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumNewItemSubCommands::_CreateSubCommandsFromHMENU(
        CEnumNewItemSubCommands *this,
        struct IObjectCollection *a2,
        struct IContextMenu3 *a3,
        HMENU a4)
{
  int MenuItemCount; // esi
  signed int Error; // ebx
  UINT v9; // edi
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID v13; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v14[264]; // [rsp+E0h] [rbp-20h] BYREF

  MenuItemCount = GetMenuItemCount(a4);
  if ( MenuItemCount == -1 )
    Error = ResultFromKnownLastError();
  else
    Error = 0;
  memset_0(v14, 0, 0x208uLL);
  v9 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      if ( Error < 0 )
        return (unsigned int)Error;
      mii.cbSize = 80;
      mii.fMask = 450;
      memset_0(&mii.fType, 0, 0x48uLL);
      mii.dwTypeData = v14;
      mii.cch = 260;
      if ( GetMenuItemInfoW(a4, v9, 1024, &mii) )
        break;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_9;
LABEL_14:
      if ( (int)++v9 >= MenuItemCount )
        return (unsigned int)Error;
    }
    Error = 0;
LABEL_9:
    if ( (mii.fType & 0x800) == 0 )
    {
      Error = ((__int64 (__fastcall *)(struct IContextMenu3 *, _QWORD, _QWORD, _QWORD))a3->lpVtbl->GetCommandString)(
                a3,
                mii.wID - 1,
                0LL,
                0LL);
      if ( Error >= 0 )
      {
        ppv[0] = 0LL;
        Error = CNewItemSubCommand::s_CreateInstance((const char *)&v13, v14, mii.hbmpItem, mii.wID - 1, &v13, ppv);
        if ( Error >= 0 )
          Error = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddObject)(a2, ppv[0]);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)ppv);
      }
    }
    goto LABEL_14;
  }
  return (unsigned int)Error;
}
