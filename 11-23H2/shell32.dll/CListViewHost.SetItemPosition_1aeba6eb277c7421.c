/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+2Ch] [rbp-24h]
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  struct IItem *v16; // [rsp+38h] [rbp-18h] BYREF
  struct tagPOINT v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v17 = a3;
  v16 = 0LL;
  v5 = (HWND *)((char *)this - 16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  Item = CListViewHost::_GetItem((CListViewHost *)v5, a2, &v16);
  v7 = Item;
  if ( Item < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5890LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Item);
    goto LABEL_15;
  }
  v15 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 113);
  v9 = **v8;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v10 = v9(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v15);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 5893LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    goto LABEL_15;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, struct IItem *, struct tagPOINT *))(*(_QWORD *)v15 + 40LL))(v15, v16, &v17);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 5895LL;
    goto LABEL_5;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)v5) )
  {
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v13);
    *((_BYTE *)v5 + 778) = 1;
    if ( *((_BYTE *)v5 + 776) && !*((_BYTE *)v5 + 785) )
    {
      SetTimer(v5[106], 1uLL, 0xFAu, 0LL);
      *((_BYTE *)v5 + 777) = 1;
    }
    if ( v13 )
    {
      *(_DWORD *)(v13 + 16) = v14;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v7 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return v7;
}
