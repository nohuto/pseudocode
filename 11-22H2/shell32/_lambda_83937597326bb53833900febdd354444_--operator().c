/*
 * XREFs of _lambda_83937597326bb53833900febdd354444_::operator() @ 0x18010C20C
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800CB718 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180065854 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010D840 (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHExtCoCreateInstance @ 0x1801AF400 (SHExtCoCreateInstance.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_83937597326bb53833900febdd354444_::operator()(__int64 *a1)
{
  int Instance; // eax
  unsigned int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v13);
  Instance = SHExtCoCreateInstance(
               (unsigned int)&CLSID_ShellFileDefExt,
               0,
               1,
               2,
               (__int64)&GUID_4b770da6_d111_4015_96fd_8c1c56f06c55,
               (__int64)&v13);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    v12 = 0LL;
    v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
    v5 = **v13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v6 = v5(v4, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &v12);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6AE,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v6);
LABEL_5:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      goto LABEL_13;
    }
    v7 = *a1;
    ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v11, (__int64 *)(*a1 + 8 * (*(unsigned int *)a1[1] + 98LL)));
    if ( v11 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 1713LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
          (const char *)(unsigned int)v8);
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v11);
        goto LABEL_5;
      }
      v8 = (*v13)[3](
             v13,
             *(GUID **)(*(_QWORD *)(v7 + 1368) + 8LL * *(unsigned int *)a1[2]),
             (__int64 *)(*(_QWORD *)a1[3] + 4LL * *(unsigned int *)a1[2]));
      v3 = v8;
      if ( v8 < 0 )
      {
        v9 = 1714LL;
        goto LABEL_9;
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v3 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6AC,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v13);
  return v3;
}
