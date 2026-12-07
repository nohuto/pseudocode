/*
 * XREFs of CNetFolderViewCB_CreateInstance
 * Callers:
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CNetFolderViewCB@@QEAA@PEAVCNetFolderUI@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNetFolderViewCB_CreateInstance(struct CNetFolderUI *a1, _QWORD *a2)
{
  int IDList; // ebx
  void *v5; // rcx
  __int64 v6; // rdx
  CNetFolderViewCB *v7; // rax
  CNetFolderViewCB *v8; // rax
  CNetFolderViewCB *v9; // rbx
  unsigned int v10; // edi
  void *v11; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v13; // [rsp+28h] [rbp-28h] BYREF
  char v14; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  pv = 0LL;
  v13 = 0LL;
  v14 = 1;
  IDList = CNetFolderUI::GetIDList(a1, &v13);
  if ( v14 )
  {
    v5 = pv;
    pv = v13;
    if ( v5 )
    {
      CoTaskMemFree(v5);
    }
  }
  if ( IDList < 0 )
  {
    v6 = 210LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\netfldrcb.cpp",
      (const char *)(unsigned int)IDList);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    return (unsigned int)IDList;
  }
  v7 = (CNetFolderViewCB *)operator new(0x60uLL);
  if ( !v7
    || (v8 = CNetFolderViewCB::CNetFolderViewCB(v7, a1, (const struct _ITEMIDLIST_ABSOLUTE *)pv), (v9 = v8) == 0LL) )
  {
    IDList = -2147024882;
    v6 = 212LL;
    goto LABEL_12;
  }
  v10 = (**(__int64 (__fastcall ***)(CNetFolderViewCB *, GUID *, _QWORD *))v8)(
          v8,
          &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
          a2);
  (*(void (__fastcall **)(CNetFolderViewCB *))(*(_QWORD *)v9 + 16LL))(v9);
  v11 = pv;
  pv = 0LL;
  if ( v11 )
  {
    CoTaskMemFree(v11);
  }
  return v10;
}
