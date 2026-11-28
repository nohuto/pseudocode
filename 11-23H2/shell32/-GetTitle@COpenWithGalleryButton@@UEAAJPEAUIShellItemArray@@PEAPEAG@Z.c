/*
 * XREFs of ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030C500
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ResourceStringCoAllocCopy@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x180246730 (-ResourceStringCoAllocCopy@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18031198C (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenWithGalleryButton::GetTitle(
        COpenWithGalleryButton *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD, LPVOID *); // rdi
  unsigned __int16 *v7; // rax
  void *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v12; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  if ( _GetLinkTargetFromFirstItem(a2, &v12) < 0 )
    goto LABEL_8;
  v11 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v12->lpVtbl->BindToHandler)(
         v12,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v11);
  if ( v4 >= 0 )
  {
    pv = 0LL;
    v5 = v11;
    v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 24LL);
    CoTaskMemFree(0LL);
    v4 = v6(v5, 35061768LL, 0LL, &pv);
    if ( v4 < 0 )
    {
      v8 = pv;
    }
    else
    {
      v7 = (unsigned __int16 *)pv;
      v8 = 0LL;
      pv = 0LL;
      *a3 = v7;
    }
    CoTaskMemFree(v8);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  if ( v4 < 0 )
LABEL_8:
    v4 = ResourceStringCoAllocCopy(g_hinst, 51607LL, a3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
  return (unsigned int)v4;
}
