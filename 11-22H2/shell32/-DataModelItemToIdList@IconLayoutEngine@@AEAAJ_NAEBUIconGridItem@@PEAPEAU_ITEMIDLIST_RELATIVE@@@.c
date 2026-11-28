/*
 * XREFs of ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180078EC0
 * Callers:
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1800B0B28 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800D7F9C (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18003268C (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180079924 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800799A8 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::DataModelItemToIdList(
        IconLayoutEngine *this,
        struct IBindCtx *a2,
        const struct IconGridItem *a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  char v5; // bl
  int v7; // eax
  int Data; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-2A8h]
  LPBC ppbc[2]; // [rsp+40h] [rbp-288h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+50h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v5 = (char)a2;
  wil::ShellBindContextHelper::ShellBindContextHelper(ppbc, a2);
  if ( v5 )
  {
    v7 = *((_DWORD *)a3 + 6);
    if ( (v7 & 1) != 0 )
    {
      v14.dwFileAttributes = (v7 & 2) != 0 ? 16 : 128;
      memset_0(&v14.ftCreationTime, 0, 0x24CuLL);
      Data = wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)ppbc, &v14);
      v9 = Data;
      if ( Data < 0 )
      {
        v11 = 286LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)Data,
          v12);
        goto LABEL_7;
      }
      if ( (*((_BYTE *)a3 + 24) & 4) != 0 )
      {
        Data = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)ppbc, L"ParseAsCommonItem");
        v9 = Data;
        if ( Data < 0 )
        {
          v11 = 290LL;
          goto LABEL_12;
        }
      }
    }
  }
  v12 = 0;
  Data = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPBC, _QWORD))(**((_QWORD **)this + 23) + 24LL))(
           *((_QWORD *)this + 23),
           0LL,
           ppbc[0],
           *((_QWORD *)a3 + 2));
  v9 = Data;
  if ( Data < 0 )
  {
    v11 = 295LL;
    goto LABEL_12;
  }
  v9 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)ppbc);
  return v9;
}
