/*
 * XREFs of ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x18038E114
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18038B9E0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18025A59C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     DataObj_GetHIDA @ 0x180594674 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CBitBucketDropTarget::_CheckWebFoldersOverride(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  __int64 HIDA; // rax
  const void *v6; // rcx
  const ITEMIDLIST *v7; // rdx
  __int64 v8; // rax
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-40h] BYREF
  struct tagSTGMEDIUM v12; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  if ( (*((_BYTE *)this + 68) & 2) != 0 )
  {
    HIDA = DataObj_GetHIDA(a2, &v12, a3);
    if ( HIDA )
    {
      v7 = (const ITEMIDLIST *)(HIDA + *(unsigned int *)(HIDA + 4));
      if ( v7 && SHBindToFolderIDListParentEx(0LL, v7, 0LL, &GUID_0000010c_0000_0000_c000_000000000046, &ppv, 0LL) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, v11) >= 0 )
        {
          v8 = v11[0] - *(_QWORD *)&CLSID_WebFolders.Data1;
          if ( v11[0] == *(_QWORD *)&CLSID_WebFolders.Data1 )
            v8 = v11[1] - *(_QWORD *)CLSID_WebFolders.Data4;
          if ( !v8 )
          {
            if ( ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2707, (LPCWSTR)0x2304, 0x10034u) == 7 )
              *a3 = 0;
            else
              v3 = 1;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ReleaseStgMediumHGLOBAL(v6, &v12);
    }
  }
  return v3;
}
