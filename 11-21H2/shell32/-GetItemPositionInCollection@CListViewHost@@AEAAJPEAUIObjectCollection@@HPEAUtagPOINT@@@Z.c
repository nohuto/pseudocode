/*
 * XREFs of ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x1804AB330
 * Callers:
 *     _lambda_ec60a03d834c8ed5506c28691464a66a_::operator() @ 0x180120360 (_lambda_ec60a03d834c8ed5506c28691464a66a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1801734F0 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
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
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v14);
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
    v10 = 937LL;
  }
  else
  {
    v10 = 935LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ItemPosition);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v14);
  return v9;
}
