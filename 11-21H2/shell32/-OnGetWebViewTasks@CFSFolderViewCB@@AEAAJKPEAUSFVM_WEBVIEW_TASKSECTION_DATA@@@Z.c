/*
 * XREFs of ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804D6D8C
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18004E4B0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x18004E56C (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x180165B42 (--$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z.c)
 *     EnumCommonTasks @ 0x1802BDF40 (EnumCommonTasks.c)
 *     LegacyEnumSpecialTasksByType @ 0x1802BE390 (LegacyEnumSpecialTasksByType.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18052D334 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetWebViewTasks(
        CFSFolderViewCB *this,
        __int64 a2,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a3)
{
  int v5; // ebx
  __int128 *v6; // rax
  GUID **v7; // r9
  __int128 v8; // xmm0
  int v9; // eax
  int i; // edx
  GUID *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbp
  _BYTE v16[16]; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  if ( !*((_DWORD *)this + 22) )
    CFSFolderViewCB::OnGetFolderType(this, a2, 0LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 96LL))(*((_QWORD *)this + 10), &v17);
  if ( v5 >= 0 )
  {
    if ( v17 )
    {
      return (unsigned int)EnumCDBurnTasks(*((HWND *)this + 7), *((struct IUnknown **)this + 5), a3);
    }
    else
    {
      v6 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 10) + 168LL))(
                         *((_QWORD *)this + 10),
                         v16);
      v7 = &off_18065B350;
      v8 = *v6;
      v9 = -1;
      for ( i = 0; i < 6; ++i )
      {
        v11 = *v7;
        v12 = *(_QWORD *)&(*v7)->Data1 - v8;
        if ( !v12 )
          v12 = *(_QWORD *)v11->Data4 - *((_QWORD *)&v8 + 1);
        if ( !v12 )
        {
          v9 = i;
          goto LABEL_18;
        }
        v13 = *(_QWORD *)&v11->Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
        if ( *(_QWORD *)&v11->Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
          v13 = *(_QWORD *)v11->Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
        if ( !v13 )
          v9 = i;
        v7 += 2;
      }
      if ( v9 == -1 )
        return (unsigned int)-2147024809;
LABEL_18:
      v14 = 2LL * v9;
      v5 = LegacyEnumSpecialTasksByType(*((_DWORD *)&(&off_18065B350)[2 * v9] + 2), (void **)a3);
      if ( v5 >= 0 )
      {
        v5 = EnumCommonTasks(*((struct IUnknown **)this + 5), (void **)a3 + 1);
        if ( v5 < 0 )
          SafeRelease<IEnumUICommand>((__int64 *)a3);
      }
      *((_DWORD *)a3 + 4) = *((_DWORD *)&(&off_18065B350)[v14] + 3);
    }
  }
  return (unsigned int)v5;
}
