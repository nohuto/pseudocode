/*
 * XREFs of ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18031791C
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18006FFD8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x180019088 (--$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1803169AC (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ImageList_CoCreateInstance @ 0x18068BA5C (ImageList_CoCreateInstance.c)
 */

__int64 __fastcall _InitSysImageLists(const struct tagSIZE *const a1, unsigned int a2)
{
  HRESULT v2; // edi
  int v4; // r15d
  const struct tagSIZE *v6; // rsi
  signed __int64 v7; // r14
  __int64 (__fastcall ***v8)(void *, GUID *, __int64 *); // rcx
  int v9; // eax
  const IUnknown *v10; // rdx
  int v11; // ebx
  __int64 v12; // rcx
  void *v13; // rbx
  const IUnknown *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 (__fastcall *v18)(void *, GUID *, __int64); // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  void (__fastcall *v21)(void *, _QWORD, _BYTE *); // rbx
  DWORD SysColor; // eax
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  void *v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v27[8]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v28[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  v4 = 0;
  v6 = a1;
  while ( v4 < 6 )
  {
    v7 = (char *)v6 - (char *)a1;
    v8 = *(__int64 (__fastcall ****)(void *, GUID *, __int64 *))((char *)v6
                                                               - (char *)a1
                                                               + Global_WindowsStorage_Untyped_rgshil(a1));
    ppv = v8;
    if ( v8 )
    {
      v2 = (**v8)(v8, &GUID_e94cc23b_0916_4ba6_93f4_aa52b5355ee8, &v26);
      if ( v2 < 0 )
        goto LABEL_25;
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 24LL))(v26, a2);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 136LL))(
               ppv,
               (unsigned int)v6->cx,
               (unsigned int)v6->cy);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 0xFFFFFFFFLL);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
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
                 a2,
                 0,
                 v11),
          v2 < 0) )
    {
      SafeRelease<IImageList2>((__int64 *)&ppv);
      goto LABEL_25;
    }
    v13 = ppv;
    *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v12) + v7) = v13;
    if ( v4 != 4 )
    {
      v20 = Global_WindowsStorage_Untyped_rgshil(v15);
      IUnknown_SetKeepAlive(*(struct IUnknown **)(v7 + v20), 1u);
LABEL_23:
      v21 = *(void (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)ppv + 160LL);
      SysColor = GetSysColor(5);
      v21(ppv, SysColor, v27);
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 280LL))(ppv, 0LL);
      goto LABEL_25;
    }
    v2 = ImageList_CoCreateInstance(&CLSID_LayerImageList, v14, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v25);
    if ( v2 >= 0 )
    {
      v28[0] = *(_QWORD *)(v7 + Global_WindowsStorage_Untyped_rgshil(a1));
      v28[1] = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v28[0]) + 16);
      v2 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)v25 + 24LL))(v25, 2LL, v28);
      if ( v2 >= 0 )
      {
        v17 = Global_WindowsStorage_Untyped_rgshil(v16);
        SafeRelease<IImageList2>((__int64 *)(v17 + 32));
        v18 = **(__int64 (__fastcall ***)(void *, GUID *, __int64))v25;
        v19 = Global_WindowsStorage_Untyped_rgshil(*(_QWORD *)v25);
        v2 = v18(v25, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, v19 + 32);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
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
