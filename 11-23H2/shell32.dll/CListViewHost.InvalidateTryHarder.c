/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CListViewHost::InvalidateTryHarder(CListViewHost *this)
{
  CListViewHost *v2; // rsi
  __int64 (__fastcall ***v3)(_QWORD, GUID *, struct IListViewFooter **); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, struct IListViewFooter **); // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  int Host; // eax
  struct IListControlHost *v10; // rbx
  __int64 (__fastcall *v11)(struct IListControlHost *, GUID *, struct IObjectCollection **); // rdi
  __int64 v12; // rdx
  __int64 v14; // rdx
  int inited; // eax
  __int64 v16; // rdx
  __int16 v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h]
  struct IObjectCollection *v19; // [rsp+40h] [rbp-40h] BYREF
  struct IListControlHost *v20; // [rsp+48h] [rbp-38h] BYREF
  struct IListViewFooter *v21; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v2 = (CListViewHost *)((char *)this - 72);
  v17 = 0;
  v18 = 0LL;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v17,
    (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64)),
    0);
  *((_BYTE *)this + 706) = 1;
  v21 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListViewFooter **))*((_QWORD *)this + 103);
  v4 = **v3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  v5 = v4(v3, &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc, &v21);
  v8 = v5;
  if ( v5 < 0 )
  {
    v14 = 4985LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_9;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTraceId_TryHarder_Draw_All_Start, v7, 1u, &v23);
  }
  v5 = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v21 + 64LL))(v21);
  v8 = v5;
  if ( v5 < 0 )
  {
    v14 = 4988LL;
    goto LABEL_12;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  Host = CListViewHost::_GetHost(v2, &v20);
  v8 = Host;
  if ( Host < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4991LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Host);
    goto LABEL_8;
  }
  v19 = 0LL;
  v10 = v20;
  v11 = *(__int64 (__fastcall **)(struct IListControlHost *, GUID *, struct IObjectCollection **))(*(_QWORD *)v20 + 144LL);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v19);
  v8 = v11(v10, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v19);
  if ( v8 >= 0 )
  {
    inited = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v19->lpVtbl->GetCount)(v19, &v22);
    v8 = inited;
    if ( inited >= 0 )
    {
      if ( !v22 )
      {
        goto LABEL_22;
      }
      inited = CListViewHost::_InitLVFooter(v2, v21);
      v8 = inited;
      if ( inited < 0 )
      {
        v16 = 5000LL;
        goto LABEL_17;
      }
      inited = CListViewHost::_ShowTryHarder((IUnknown **)v2, v21, v19, v22);
      v8 = inited;
      if ( inited >= 0 )
      {
LABEL_22:
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v19);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        v8 = 0;
        goto LABEL_9;
      }
      v16 = 5001LL;
    }
    else
    {
      v16 = 4997LL;
    }
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)inited);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v19);
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v17, v12);
  return (unsigned int)v8;
}
