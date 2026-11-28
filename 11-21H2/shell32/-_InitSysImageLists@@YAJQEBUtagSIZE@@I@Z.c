/*
 * XREFs of ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800CE008
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ImageList_CoCreateInstance @ 0x1800CE2B0 (ImageList_CoCreateInstance.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1800CE330 (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x1800CE3D0 (--$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _InitSysImageLists(const struct tagSIZE *const a1, unsigned int a2)
{
  HRESULT v2; // edi
  int v4; // r15d
  const struct tagSIZE *v6; // rsi
  signed __int64 v7; // r14
  __int64 (__fastcall ***v8)(void *, GUID *, void **); // rcx
  int v9; // eax
  const IUnknown *v10; // rdx
  int v11; // ebx
  __int64 v12; // rcx
  void *v13; // rbx
  const IUnknown *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  void (__fastcall *v17)(void *, _QWORD, char *); // rbx
  DWORD SysColor; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(void *, GUID *, __int64); // rbx
  __int64 v23; // rax
  void *v24; // rcx
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  void *v26; // [rsp+48h] [rbp-38h] BYREF
  void *v27; // [rsp+50h] [rbp-30h] BYREF
  char v28[8]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  v4 = 0;
  v6 = a1;
  while ( v4 < 6 )
  {
    v7 = (char *)v6 - (char *)a1;
    v8 = *(__int64 (__fastcall ****)(void *, GUID *, void **))((char *)v6
                                                             - (char *)a1
                                                             + Global_WindowsStorage_Untyped_rgshil(a1));
    ppv = v8;
    if ( v8 )
    {
      v2 = (**v8)(v8, &GUID_e94cc23b_0916_4ba6_93f4_aa52b5355ee8, &v27);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v27 + 24LL))(v27, a2);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 136LL))(
                 ppv,
                 (unsigned int)v6->cx,
                 (unsigned int)v6->cy);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 0xFFFFFFFFLL);
        }
        v24 = v27;
LABEL_20:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
LABEL_12:
        if ( v2 >= 0 )
        {
          v17 = *(void (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)ppv + 160LL);
          SysColor = GetSysColor(5);
          v17(ppv, SysColor, v28);
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 280LL))(ppv, 0LL);
        }
      }
    }
    else
    {
      v9 = MulDiv(32, 1024, v6->cx * v6->cy);
      v11 = v9;
      if ( v9 < 32 )
      {
        if ( v9 < 1 )
          v11 = 1;
      }
      else
      {
        v11 = 32;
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
        SafeRelease<IImageList2>(&ppv);
      }
      else
      {
        v13 = ppv;
        *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v12) + v7) = v13;
        if ( v4 != 4 )
        {
          v16 = Global_WindowsStorage_Untyped_rgshil(v15);
          IUnknown_SetKeepAlive(*(struct IUnknown **)(v7 + v16), 1);
          goto LABEL_12;
        }
        v2 = ImageList_CoCreateInstance(&CLSID_LayerImageList, v14, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v26);
        if ( v2 >= 0 )
        {
          v29[0] = *(_QWORD *)(v7 + Global_WindowsStorage_Untyped_rgshil(a1));
          v29[1] = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v29[0]) + 16);
          v2 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)v26 + 24LL))(v26, 2LL, v29);
          if ( v2 >= 0 )
          {
            v21 = Global_WindowsStorage_Untyped_rgshil(v20);
            SafeRelease<IImageList2>(v21 + 32);
            v22 = **(__int64 (__fastcall ***)(void *, GUID *, __int64))v26;
            v23 = Global_WindowsStorage_Untyped_rgshil(*(_QWORD *)v26);
            v2 = v22(v26, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, v23 + 32);
          }
          v24 = v26;
          goto LABEL_20;
        }
      }
    }
    ++v4;
    ++v6;
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  return (unsigned int)v2;
}
