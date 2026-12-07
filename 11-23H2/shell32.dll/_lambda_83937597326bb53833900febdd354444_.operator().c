/*
 * XREFs of _lambda_83937597326bb53833900febdd354444_::operator()
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHExtCoCreateInstance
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
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&v13);
  Instance = SHExtCoCreateInstance(
               &CLSID_ShellFileDefExt,
               0LL,
               1u,
               2u,
               &GUID_4b770da6_d111_4015_96fd_8c1c56f06c55,
               (LPVOID *)&v13);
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
        1710LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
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
          v9,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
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
    1708LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((__int64 *)&v13);
  return v3;
}
