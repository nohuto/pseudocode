/*
 * XREFs of ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x18006A048
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180078C70 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefFolderMenu::_AddToRecentDocs(CDefFolderMenu *this)
{
  __int64 v2; // rsi
  unsigned int v3; // ecx
  __int64 v4; // rcx
  int v5; // esi
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 28) && *((_QWORD *)this + 19) && *((_DWORD *)this + 60) )
  {
    v2 = 0LL;
    while ( 1 )
    {
      v3 = 16;
      if ( *((_DWORD *)this + 60) < 0x10u )
        v3 = *((_DWORD *)this + 60);
      if ( (unsigned int)v2 >= v3 )
        break;
      v12 = 536936448;
      if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**((_QWORD **)this + 19) + 72LL))(
             *((_QWORD *)this + 19),
             1LL,
             *((_QWORD *)this + 29) + 8 * v2,
             &v12) < 0 )
      {
        v2 = (unsigned int)(v2 + 1);
      }
      else
      {
        if ( (v12 & 0x20010000) == 0 )
        {
          STORAGE_SHAddToRecentDocs(1LL, *((_QWORD *)this + 28));
          return;
        }
        v2 = (unsigned int)(v2 + 1);
      }
    }
  }
  else
  {
    v4 = *((_QWORD *)this + 16);
    if ( v4 )
    {
      v14 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(v4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v14) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v12) >= 0 )
      {
        v5 = 0;
        v6 = 0;
        do
        {
          v7 = 16;
          if ( v12 < 0x10 )
            v7 = v12;
          if ( v6 >= v7 )
            break;
          v13 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, v6, &v13) >= 0
            && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(v13, 536936448LL, &v15) >= 0
            && (v15 & 0x20010000) == 0 )
          {
            v16 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v16) >= 0 )
            {
              STORAGE_SHAddToRecentDocs(8LL, v16);
              v5 = 1;
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v16, v10, v11);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13, v8, v9);
          ++v6;
        }
        while ( !v5 );
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v14);
    }
  }
}
