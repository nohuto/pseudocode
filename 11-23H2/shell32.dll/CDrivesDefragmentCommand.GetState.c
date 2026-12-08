/*
 * XREFs of ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDrivesDefragmentCommand::GetState(
        CDrivesDefragmentCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, LPCWSTR *); // rdi
  UINT DriveTypeW; // eax
  int v12; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR lpRootPathName; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF

  v7 = 0;
  *a4 = 1;
  v12 = 0;
  *((_DWORD *)this + 146) = -1;
  if ( a2 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *, __int64))a2->lpVtbl->GetCount)(a2, &v12, a3);
    if ( v7 >= 0 )
    {
      if ( v12 )
      {
        v14 = 0LL;
        v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(a2, 0LL, &v14);
        if ( v7 >= 0 )
        {
          lpRootPathName = 0LL;
          v8 = v14;
          v9 = *(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v14 + 40LL);
          CoTaskMemFree(0LL);
          v7 = v9(v8, 2147844096LL, &lpRootPathName);
          if ( v7 >= 0 )
          {
            DriveTypeW = GetDriveTypeW(lpRootPathName);
            if ( (unsigned int)CDrives_EnablePropertiesTools((WCHAR *)lpRootPathName, DriveTypeW) )
            {
              *((_DWORD *)this + 146) = PathGetDriveNumberW(lpRootPathName);
              *a4 = 0;
            }
          }
          CoTaskMemFree((LPVOID)lpRootPathName);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v14);
      }
    }
  }
  if ( (int)CDrivesDefragmentCommand::_CheckAndGetDefragmentPath((CDrivesDefragmentCommand *)((char *)this - 16)) < 0 )
  {
    *a4 = 1;
  }
  return (unsigned int)v7;
}
