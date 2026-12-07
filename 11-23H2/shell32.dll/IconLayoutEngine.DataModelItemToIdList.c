/*
 * XREFs of ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::DataModelItemToIdList(
        IconLayoutEngine *this,
        struct IBindCtx *a2,
        const struct IconGridItem *a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  char v6; // bl
  int v8; // eax
  int Data; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  LPBC ppbc[2]; // [rsp+40h] [rbp-288h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+50h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v6 = (char)a2;
  wil::ShellBindContextHelper::ShellBindContextHelper(ppbc, a2);
  if ( v6 )
  {
    v8 = *((_DWORD *)a3 + 6);
    if ( (v8 & 1) != 0 )
    {
      v14.dwFileAttributes = (v8 & 2) != 0 ? 16 : 128;
      memset_0(&v14.ftCreationTime, 0, 0x24CuLL);
      Data = wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)ppbc, &v14);
      v10 = Data;
      if ( Data < 0 )
      {
        v12 = 286LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)Data);
        goto LABEL_7;
      }
      if ( (*((_BYTE *)a3 + 24) & 4) != 0 )
      {
        Data = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)ppbc, L"ParseAsCommonItem");
        v10 = Data;
        if ( Data < 0 )
        {
          v12 = 290LL;
          goto LABEL_12;
        }
      }
    }
  }
  Data = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPBC, _QWORD, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**((_QWORD **)this + 23) + 24LL))(
           *((_QWORD *)this + 23),
           0LL,
           ppbc[0],
           *((_QWORD *)a3 + 2),
           0LL,
           a4,
           0LL);
  v10 = Data;
  if ( Data < 0 )
  {
    v12 = 295LL;
    goto LABEL_12;
  }
  v10 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)ppbc);
  return v10;
}
