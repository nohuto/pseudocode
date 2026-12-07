/*
 * XREFs of ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z
 * Callers:
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetTopViewDescription
 */

__int64 __fastcall GetTopViewSubKey(const ITEMIDLIST *a1, char *a2, __int64 a3, int *a4)
{
  int v7; // ebx
  struct IBindCtx *v8; // rdx
  const struct _GUID *v9; // r8
  const struct _GUID *v10; // r9
  __int64 v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-49h] BYREF
  __int64 v14; // [rsp+38h] [rbp-41h] BYREF
  void *v15; // [rsp+40h] [rbp-39h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-29h] BYREF
  _DWORD v17[4]; // [rsp+60h] [rbp-19h] BYREF
  struct _GUID v18; // [rsp+70h] [rbp-9h] BYREF
  struct _GUID v19[2]; // [rsp+80h] [rbp+7h] BYREF

  *a4 = 0;
  v18 = FOLDERTYPEID_Generic;
  GetShellFolderType(a1, &v18);
  v7 = SHStringFromGUIDW((__int64)&v18, (__int64)a2, 260LL);
  if ( v7 >= 0 )
  {
    v16 = v18;
    v7 = _GetOrCreateFolderTypeDescription(&v16, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v15);
    if ( v7 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _DWORD *))(*(_QWORD *)v15 + 104LL))(v15, v17) >= 0
        && v17[0] == 1
        && (int)SHBindToHandlerByIDList(a1, v8, v9, v10, (void **)&v16) >= 0 )
      {
        v11 = *(_QWORD *)&v16.Data1;
        *a4 = 1;
        v7 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v11 + 24LL))(v11, v19);
        if ( v7 >= 0 )
        {
          v7 = SHGetTopViewDescription(v19, (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (__int64)&v14);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 104LL))(v14, &pv);
            if ( v7 >= 0 )
            {
              v7 = StringCchCopyW(a2, 260LL, (char *)pv);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v16.Data1 + 16LL))(*(_QWORD *)&v16.Data1);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v7;
}
