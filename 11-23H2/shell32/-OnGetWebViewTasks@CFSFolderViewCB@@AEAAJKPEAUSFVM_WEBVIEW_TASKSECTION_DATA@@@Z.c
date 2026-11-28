/*
 * XREFs of ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18056EE2C
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1801D2F70 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x1801A62F4 (--$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z.c)
 *     EnumCommonTasks @ 0x180315C60 (EnumCommonTasks.c)
 *     LegacyEnumSpecialTasksByType @ 0x1803160B0 (LegacyEnumSpecialTasksByType.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x18056EC9C (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1805C4A64 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetWebViewTasks(
        CFSFolderViewCB *this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  int v5; // ebx
  GUID *v6; // rax
  const GUID **v7; // r9
  int v8; // r8d
  const GUID **v9; // r9
  int v10; // eax
  int v11; // r8d
  __int64 v12; // r9
  int v13; // r10d
  int v14; // ecx
  __int64 v15; // rbp
  GUID rguid2; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v18[16]; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  if ( !*((_DWORD *)this + 24) )
    CFSFolderViewCB::OnGetFolderType(this, a2, 0LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 11) + 96LL))(*((_QWORD *)this + 11), &v19);
  if ( v5 >= 0 )
  {
    if ( v19 )
    {
      return (unsigned int)EnumCDBurnTasks(*((HWND *)this + 8), *((struct IUnknown **)this + 6), a3);
    }
    else
    {
      v6 = (GUID *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 11) + 168LL))(
                     *((_QWORD *)this + 11),
                     v18);
      v7 = (const GUID **)&off_18070F160;
      rguid2 = *v6;
      do
      {
        if ( IsEqualGUID(*v7, &rguid2) )
        {
          v14 = v8;
          goto LABEL_14;
        }
        v10 = IsEqualGUID(*v9, &FOLDERTYPEID_Generic);
        v14 = v11;
        if ( !v10 )
          v14 = v13;
        v7 = (const GUID **)(v12 + 16);
      }
      while ( v11 + 1 < 6 );
      if ( v14 == -1 )
        return (unsigned int)-2147024809;
LABEL_14:
      v15 = 2LL * v14;
      v5 = LegacyEnumSpecialTasksByType(*((_DWORD *)&(&off_18070F160)[2 * v14] + 2), (void **)a3);
      if ( v5 >= 0 )
      {
        v5 = EnumCommonTasks(*((struct IUnknown **)this + 6), (void **)a3 + 1);
        if ( v5 < 0 )
          SafeRelease<IEnumUICommand>((__int64 *)a3);
      }
      *((_DWORD *)a3 + 4) = *((_DWORD *)&(&off_18070F160)[v15] + 3);
    }
  }
  return (unsigned int)v5;
}
