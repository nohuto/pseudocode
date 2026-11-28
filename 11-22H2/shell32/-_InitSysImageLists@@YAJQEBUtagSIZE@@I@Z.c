/*
 * XREFs of ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18031810C
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180071D2C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x18000C730 (--$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x18031719C (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ImageList_CoCreateInstance @ 0x18068C49C (ImageList_CoCreateInstance.c)
 */

__int64 __fastcall _InitSysImageLists(const struct tagSIZE *const a1, __int64 a2)
{
  HRESULT v2; // edi
  unsigned int v3; // r13d
  int v4; // r15d
  const struct tagSIZE *v6; // rsi
  signed __int64 v7; // r14
  __int64 (__fastcall ***v8)(void *, GUID *, __int64 *); // rcx
  int v9; // eax
  const IUnknown *v10; // rdx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  void *v14; // rbx
  const IUnknown *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 (__fastcall *v21)(void *, GUID *, __int64); // rbx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  void (__fastcall *v25)(void *, _QWORD, _BYTE *); // rbx
  DWORD SysColor; // eax
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  void *v29; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v31[8]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v32[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  v3 = a2;
  v4 = 0;
  v6 = a1;
  while ( v4 < 6 )
  {
    v7 = (char *)v6 - (char *)a1;
    v8 = *(__int64 (__fastcall ****)(void *, GUID *, __int64 *))((char *)v6
                                                               - (char *)a1
                                                               + Global_WindowsStorage_Untyped_rgshil(a1, a2));
    ppv = v8;
    if ( v8 )
    {
      v2 = (**v8)(v8, &GUID_e94cc23b_0916_4ba6_93f4_aa52b5355ee8, &v30);
      if ( v2 < 0 )
        goto LABEL_25;
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 24LL))(v30, v3);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 136LL))(
               ppv,
               (unsigned int)v6->cx,
               (unsigned int)v6->cy);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 0xFFFFFFFFLL);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      goto LABEL_20;
    }
    v9 = MulDiv(32, 1024, v6->cx * v6->cy);
    v11 = v9;
    if ( v9 >= 32 )
    {
      v11 = 32;
    }
    else if ( v9 < 1 )
    {
      v11 = 1;
    }
    v2 = ImageList_CoCreateInstance(&CLSID_SparseImageList, v10, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
    if ( v2 < 0
      || (v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)ppv + 328LL))(
                 ppv,
                 (unsigned int)v6->cx,
                 (unsigned int)v6->cy,
                 v3,
                 0,
                 v11),
          v2 < 0) )
    {
      SafeRelease<IImageList2>((__int64 *)&ppv);
      goto LABEL_25;
    }
    v14 = ppv;
    *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v12) + v7) = v14;
    if ( v4 != 4 )
    {
      v24 = Global_WindowsStorage_Untyped_rgshil(v16, v15);
      IUnknown_SetKeepAlive(*(struct IUnknown **)(v7 + v24), 1u);
LABEL_23:
      v25 = *(void (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)ppv + 160LL);
      SysColor = GetSysColor(5);
      v25(ppv, SysColor, v31);
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 280LL))(ppv, 0LL);
      goto LABEL_25;
    }
    v2 = ImageList_CoCreateInstance(&CLSID_LayerImageList, v15, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v29);
    if ( v2 >= 0 )
    {
      v32[0] = *(_QWORD *)(v7 + Global_WindowsStorage_Untyped_rgshil(a1, a2));
      v32[1] = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v32[0], v17) + 16);
      v2 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)v29 + 24LL))(v29, 2LL, v32);
      if ( v2 >= 0 )
      {
        v20 = Global_WindowsStorage_Untyped_rgshil(v19, v18);
        SafeRelease<IImageList2>((__int64 *)(v20 + 32));
        v21 = **(__int64 (__fastcall ***)(void *, GUID *, __int64))v29;
        v23 = Global_WindowsStorage_Untyped_rgshil(*(_QWORD *)v29, v22);
        v2 = v21(v29, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, v23 + 32);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
LABEL_20:
      if ( v2 >= 0 )
        goto LABEL_23;
    }
LABEL_25:
    ++v4;
    ++v6;
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  return (unsigned int)v2;
}
