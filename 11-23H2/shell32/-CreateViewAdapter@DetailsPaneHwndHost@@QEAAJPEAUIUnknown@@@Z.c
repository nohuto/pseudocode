/*
 * XREFs of ?CreateViewAdapter@DetailsPaneHwndHost@@QEAAJPEAUIUnknown@@@Z @ 0x180538C58
 * Callers:
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x180530480 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DetailsPaneHwndHost::CreateViewAdapter(DetailsPaneHwndHost *this, struct IUnknown *a2)
{
  LPVOID *ppv; // rdi
  HRESULT Instance; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 328);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 41);
  Instance = CoCreateInstance(
               &GUID_20744c4e_ebed_4e1f_adaa_c8b1d36e962d,
               0LL,
               1u,
               &GUID_29ad231f_0442_428c_a88c_d7bdaf5575bd,
               ppv);
  if ( Instance < 0 )
  {
    v6 = 72LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\detailspanehwndhost.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  Instance = IUnknown_SetSite((IUnknown *)*ppv, a2);
  if ( Instance < 0 )
  {
    v6 = 73LL;
    goto LABEL_3;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)*ppv + 24LL))(*ppv, *((_QWORD *)this + 40));
  if ( Instance < 0 )
  {
    v6 = 74LL;
    goto LABEL_3;
  }
  return 0LL;
}
