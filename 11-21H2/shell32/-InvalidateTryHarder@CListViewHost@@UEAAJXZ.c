/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800620F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18006227C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800626E4 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180062970 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x1804B03F0 (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x1804B1C9C (-_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z.c)
 */

// Hidden C++ exception states: #wind=4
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
  __int64 v13; // rdx
  int inited; // eax
  __int64 v15; // rdx
  _BYTE v16[16]; // [rsp+30h] [rbp-50h] BYREF
  struct IListViewFooter *v17; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-38h] BYREF
  struct IObjectCollection *v19; // [rsp+50h] [rbp-30h] BYREF
  struct IListControlHost *v20; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v2 = (CListViewHost *)((char *)this - 72);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v16,
    (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64)),
    0);
  *((_BYTE *)this + 706) = 1;
  v17 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListViewFooter **))*((_QWORD *)this + 103);
  v4 = **v3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  v5 = v4(v3, &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc, &v17);
  v8 = v5;
  if ( v5 < 0 )
  {
    v13 = 4490LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_9;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTraceId_TryHarder_Draw_All_Start, v7, 1LL, v21);
  v5 = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v17 + 64LL))(v17);
  v8 = v5;
  if ( v5 < 0 )
  {
    v13 = 4493LL;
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
      (void *)0x1190,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Host);
    goto LABEL_8;
  }
  v19 = 0LL;
  v10 = v20;
  v11 = *(__int64 (__fastcall **)(struct IListControlHost *, GUID *, struct IObjectCollection **))(*(_QWORD *)v20 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v19);
  v8 = v11(v10, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v19);
  if ( v8 >= 0 )
  {
    inited = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v19->lpVtbl->GetCount)(v19, &v18);
    v8 = inited;
    if ( inited < 0 )
    {
      v15 = 4502LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)inited);
      goto LABEL_7;
    }
    if ( v18 )
    {
      inited = CListViewHost::_InitLVFooter(v2, v17);
      v8 = inited;
      if ( inited < 0 )
      {
        v15 = 4505LL;
        goto LABEL_21;
      }
      inited = CListViewHost::_ShowTryHarder(v2, v17, v19, v18);
      v8 = inited;
      if ( inited < 0 )
      {
        v15 = 4506LL;
        goto LABEL_21;
      }
    }
    v8 = 0;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v19);
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v16);
  return (unsigned int)v8;
}
