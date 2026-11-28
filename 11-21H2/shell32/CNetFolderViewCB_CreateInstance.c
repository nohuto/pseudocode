/*
 * XREFs of CNetFolderViewCB_CreateInstance @ 0x18052DD58
 * Callers:
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A4E80 (-CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804DDD80 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CNetFolderViewCB@@QEAA@PEAVCNetFolderUI@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18052D670 (--0CNetFolderViewCB@@QEAA@PEAVCNetFolderUI@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNetFolderViewCB_CreateInstance(struct CNetFolderUI *a1, _QWORD *a2)
{
  int IDList; // ebx
  void *v5; // rcx
  __int64 v6; // rdx
  CNetFolderViewCB *v7; // rax
  CNetFolderViewCB *v8; // rax
  CNetFolderViewCB *v9; // rdi
  void *v10; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v12; // [rsp+28h] [rbp-28h] BYREF
  char v13; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  pv = 0LL;
  v12 = 0LL;
  v13 = 1;
  IDList = CNetFolderUI::GetIDList(a1, &v12);
  if ( v13 )
  {
    v5 = pv;
    pv = v12;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( IDList >= 0 )
  {
    v7 = (CNetFolderViewCB *)operator new(0x58uLL);
    if ( v7 )
    {
      v8 = CNetFolderViewCB::CNetFolderViewCB(v7, a1, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
      v9 = v8;
      if ( v8 )
      {
        IDList = (**(__int64 (__fastcall ***)(CNetFolderViewCB *, GUID *, _QWORD *))v8)(
                   v8,
                   &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
                   a2);
        (*(void (__fastcall **)(CNetFolderViewCB *))(*(_QWORD *)v9 + 16LL))(v9);
        goto LABEL_11;
      }
    }
    IDList = -2147024882;
    v6 = 212LL;
  }
  else
  {
    v6 = 210LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\shell32\\netfldrcb.cpp",
    (const char *)(unsigned int)IDList);
LABEL_11:
  v10 = pv;
  pv = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)IDList;
}
