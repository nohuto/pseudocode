/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800DB6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A9910 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800B1DF4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::SetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT a3)
{
  HWND *v5; // rsi
  int Item; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  bool v12; // dl
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  int v15; // [rsp+2Ch] [rbp-24h]
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  struct IItem *v17; // [rsp+38h] [rbp-18h] BYREF
  struct tagPOINT v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v18 = a3;
  v17 = 0LL;
  v5 = (HWND *)((char *)this - 16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  Item = CListViewHost::_GetItem((CListViewHost *)v5, a2, &v17);
  v7 = Item;
  if ( Item < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1737,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Item);
    goto LABEL_15;
  }
  v16 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 113);
  v9 = **v8;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v10 = v9(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v16);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 5946LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    goto LABEL_15;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, struct IItem *, struct tagPOINT *))(*(_QWORD *)v16 + 40LL))(v16, v17, &v18);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 5948LL;
    goto LABEL_5;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)v5) )
  {
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v14, v12);
    *((_BYTE *)v5 + 778) = 1;
    if ( *((_BYTE *)v5 + 776) && !*((_BYTE *)v5 + 785) )
    {
      SetTimer(v5[106], 1uLL, 0xFAu, 0LL);
      *((_BYTE *)v5 + 777) = 1;
    }
    if ( v14 )
      *(_DWORD *)(v14 + 16) = v15;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v7 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return v7;
}
