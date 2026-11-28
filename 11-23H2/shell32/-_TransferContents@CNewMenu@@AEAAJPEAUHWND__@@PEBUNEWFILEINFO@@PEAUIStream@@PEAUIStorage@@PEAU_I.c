/*
 * XREFs of ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805EA920
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E7EC8 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x18000FA50 (SHGetPathFromIDListEx.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z @ 0x1805E7AA0 (-_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z.c)
 *     ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z @ 0x1805EA530 (-_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNewMenu::_TransferContents(
        POINT *this,
        unsigned __int16 *a2,
        const struct NEWFILEINFO *a3,
        struct IStream *a4,
        struct IStorage *a5,
        const ITEMIDLIST *pidl)
{
  unsigned int v10; // edi
  HRESULT v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // edx
  int v16; // ecx
  int v17; // ecx
  __int64 v20; // [rsp+40h] [rbp-258h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-250h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v10 = 0;
  switch ( *(_DWORD *)a3 )
  {
    case 1:
      v10 = IStream_Write(a4, *((const void **)a3 + 1), *((_DWORD *)a3 + 4));
      if ( (v10 & 0x80000000) != 0 )
        return v10;
      return ((unsigned int (__fastcall *)(struct IStream *, _QWORD))a4->lpVtbl->Commit)(a4, 0LL);
    case 2:
      return (unsigned int)CNewMenu::_CopyTemplate((CNewMenu *)(unsigned int)(*(_DWORD *)a3 - 2), a4, a3);
    case 3:
      return v10;
  }
  if ( *(_DWORD *)a3 != 4 )
  {
    if ( *(_DWORD *)a3 != 5 )
      return (unsigned int)-2147467259;
    return v10;
  }
  if ( !*((_QWORD *)a3 + 4) )
  {
    if ( !SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
      return v10;
    return (unsigned int)CNewMenu::_RunCommand(this, a2, pszPath, *((const unsigned __int16 **)a3 + 1));
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v11 = CoCreateInstance(
          &GUID_168eb462_775f_42ae_9111_d714b2306c2e,
          0LL,
          1u,
          &GUID_f158268a_d5a5_45ce_99cf_00d6c3f3fc0a,
          &ppv);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 1567LL;
LABEL_23:
    v14 = (unsigned int)v11;
    goto LABEL_24;
  }
  if ( *((_DWORD *)a3 + 10) == 1 )
  {
    v15 = 32;
  }
  else
  {
    if ( *((_DWORD *)a3 + 10) != 2 )
    {
      v12 = -2147418113;
      v14 = 2147549183LL;
      v13 = 1584LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return v12;
    }
    v15 = 128;
  }
  v16 = *((_DWORD *)a3 + 11);
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 != 1 )
      {
        v12 = -2147418113;
        v14 = 2147549183LL;
        v13 = 1604LL;
        goto LABEL_24;
      }
      v15 |= 0x400u;
    }
  }
  else
  {
    v15 |= 0x100u;
  }
  v20 = 0LL;
  v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int, _DWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
          ppv,
          *((_QWORD *)a3 + 3),
          *((_QWORD *)a3 + 4),
          *((_QWORD *)a3 + 1),
          v15,
          0,
          &v20);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 1608LL;
    goto LABEL_23;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v10;
}
