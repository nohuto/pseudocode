/*
 * XREFs of ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x18055FF0C
 * Callers:
 *     _lambda_b54d890229303f020ea9fd3874d7dd12_::operator() @ 0x18012AD7C (_lambda_b54d890229303f020ea9fd3874d7dd12_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1801D1960 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::GetItemPositionInCollection(
        CListViewHost *this,
        struct IObjectCollection *a2,
        __int64 a3,
        struct tagPOINT *a4)
{
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  int ItemPosition; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  v14 = 0LL;
  GetAt = a2->lpVtbl->GetAt;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  ItemPosition = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))GetAt)(
                   a2,
                   0LL,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v14);
  v9 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v12 = v14;
    v13 = -1;
    ItemPosition = CListViewHost::GetItemPosition(
                     (CListViewHost *)((char *)this + 72),
                     (const struct tagLCITEM *)&v12,
                     a4);
    v9 = ItemPosition;
    if ( ItemPosition >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 954LL;
  }
  else
  {
    v10 = 952LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ItemPosition);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return v9;
}
