/*
 * XREFs of ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z @ 0x1803D0FB0
 * Callers:
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x1803CFE30 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180049A84 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGetCommandStateTask::SetData(
        CGetCommandStateTask *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IExplorerCommand *a4,
        struct IShellItemArray *a5,
        struct IUnknown *punk,
        const struct _GUID *a7,
        HWND a8,
        unsigned int a9)
{
  __int128 v12; // xmm0
  int v13; // ebx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v16; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-10h] BYREF

  v12 = (__int128)*a7;
  *((_QWORD *)this + 15) = a8;
  *((_DWORD *)this + 36) = a9;
  *(_OWORD *)((char *)this + 104) = v12;
  if ( !punk
    || (v17 = 1,
        ppvOut = punk,
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 12),
        v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (__int64 *)this + 12,
                (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                &ppvOut,
                &v17),
        v13 >= 0) )
  {
    if ( ((__int64 (__fastcall *)(struct IExplorerCommand *, GUID *, void **))a4->lpVtbl->QueryInterface)(
           a4,
           &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
           &ppvOut) < 0
      || (v13 = (*(__int64 (__fastcall **)(void *, char *, char *))(*(_QWORD *)ppvOut + 32LL))(
                  ppvOut,
                  (char *)this + 128,
                  (char *)this + 136),
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
          v13 >= 0) )
    {
      v13 = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)this + 8);
      if ( v13 >= 0 )
      {
        ppvOut = 0LL;
        v13 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
        if ( v13 >= 0 )
        {
          v13 = SHGetIDListFromObject((IUnknown *)ppvOut, (LPITEMIDLIST *)this + 10);
          if ( v13 >= 0 )
          {
            if ( a5 )
            {
              v17 = 1;
              v16 = a5;
              Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 11);
              v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                      (__int64 *)this + 11,
                      (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      &v16,
                      &v17);
            }
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
      }
    }
  }
  return (unsigned int)v13;
}
