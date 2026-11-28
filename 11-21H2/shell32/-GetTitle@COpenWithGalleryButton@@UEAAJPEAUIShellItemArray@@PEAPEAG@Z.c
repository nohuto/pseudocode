/*
 * XREFs of ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802B4B00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1802B9B44 (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenWithGalleryButton::GetTitle(
        COpenWithGalleryButton *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 v4; // r8
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD, LPVOID *); // rdi
  unsigned __int16 *v8; // rax
  void *v9; // rcx
  int *v11; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  int v13[2]; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v14; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  if ( _GetLinkTargetFromFirstItem(a2, &v14) < 0 )
    goto LABEL_8;
  *(_QWORD *)v13 = 0LL;
  v11 = v13;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))v14->lpVtbl->BindToHandler)(
         v14,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v6 = *(_QWORD *)v13;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(**(_QWORD **)v13 + 24LL);
    CoTaskMemFree(0LL);
    v5 = v7(v6, 35061768LL, 0LL, &pv);
    if ( v5 < 0 )
    {
      v9 = pv;
    }
    else
    {
      v8 = (unsigned __int16 *)pv;
      v9 = 0LL;
      pv = 0LL;
      *a3 = v8;
    }
    CoTaskMemFree(v9);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v13);
  if ( v5 < 0 )
LABEL_8:
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           0x920Au,
           v4,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           (int)v11,
           (char *)a3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
  return (unsigned int)v5;
}
