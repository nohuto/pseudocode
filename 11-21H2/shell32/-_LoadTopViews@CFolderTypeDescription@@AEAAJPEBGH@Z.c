/*
 * XREFs of ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x18007F464
 * Callers:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800802E4 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x18002B40C (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 *     ??$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z @ 0x18003D34C (--$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z.c)
 *     SHCLSIDFromString @ 0x180081DA0 (SHCLSIDFromString.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x180254D60 (SHGetTopViewDescription.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadTopViews(
        CFolderTypeDescription *this,
        const unsigned __int16 *a2,
        int a3)
{
  unsigned int v6; // edi
  struct _DSA *v7; // rcx
  HDSA v8; // rax
  DWORD v9; // esi
  GUID *v10; // rdx
  unsigned int v11; // edx
  int j; // edi
  struct _DSA *v13; // rcx
  int v14; // eax
  struct _DSA *v16; // rcx
  signed int v17; // eax
  __int128 *ItemPtr; // rax
  int i; // edi
  struct _DSA *v20; // rcx
  int v21; // eax
  PVOID v22; // rax
  __int64 v23; // rcx
  _DWORD *v24; // rax
  const struct _GUID *phkResult; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName[2]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v30; // [rsp+5Ch] [rbp-A4h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-A0h] BYREF
  CLSID pitem; // [rsp+70h] [rbp-90h] BYREF
  __int128 v33; // [rsp+80h] [rbp-80h]
  WCHAR Name[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = 0;
  if ( (int)StringCchPrintfW(
              SubKey,
              0x104uLL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
  {
    v29 = 0;
    SHRegGetDWORD(hKey, 0LL, L"OverrideParentTopViews", &v29);
    if ( v29 )
    {
      while ( 1 )
      {
        v16 = (struct _DSA *)*((_QWORD *)this + 148);
        v17 = v16 ? *(_DWORD *)v16 : 0;
        if ( (int)v6 >= v17 )
          break;
        ItemPtr = (__int128 *)DSA_GetItemPtr(v16, v6);
        pitem = (CLSID)*((_OWORD *)this + 3);
        v33 = *ItemPtr;
        if ( (int)SHGetTopViewDescription(&pitem, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, cchName) >= 0 )
        {
          if ( (***(int (__fastcall ****)(_QWORD, GUID *, IUnknown **))cchName)(
                 *(_QWORD *)cchName,
                 &GUID_f0dc6529_f1a4_4d8c_b199_5cabbc70ad64,
                 &punk) >= 0 )
          {
            ((void (__fastcall *)(IUnknown *, char *))punk->lpVtbl[1].QueryInterface)(punk, (char *)this + 32);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cchName + 16LL))(*(_QWORD *)cchName);
        }
        ++v6;
      }
    }
    else
    {
      v7 = (struct _DSA *)*((_QWORD *)this + 148);
      if ( v7 )
      {
        DSA_DestroyCallback(v7, DSA_ClearTopViewEntry, 0LL);
        *((_QWORD *)this + 148) = 0LL;
      }
      v8 = DSA_Create(32, 5);
      *((_QWORD *)this + 148) = v8;
      if ( !v8 )
      {
        v6 = -2147024882;
LABEL_22:
        RegCloseKey(hKey);
        return v6;
      }
    }
    v9 = 0;
    v6 = 0;
    cchName[0] = 39;
    if ( !RegEnumKeyExW(hKey, 0, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
    {
      do
      {
        cchName[0] = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
        {
          punk = 0LL;
          if ( v29 || (v10 = &GUID_NULL, a3) )
            v10 = (GUID *)((char *)this + 48);
          CTopViewDescription_Create((const struct _GUID *)this + 2, v10, &pclsid, a2, phkResult, (void **)&punk);
          if ( v29 )
          {
            for ( i = 0; ; ++i )
            {
              v20 = (struct _DSA *)*((_QWORD *)this + 148);
              v21 = v20 ? *(_DWORD *)v20 : 0;
              if ( i >= v21 )
                break;
              v22 = DSA_GetItemPtr(v20, i);
              v23 = *(_QWORD *)v22 - *(_QWORD *)&pclsid.Data1;
              if ( *(_QWORD *)v22 == *(_QWORD *)&pclsid.Data1 )
                v23 = *((_QWORD *)v22 + 1) - *(_QWORD *)pclsid.Data4;
              if ( !v23 )
              {
                if ( punk )
                {
                  IUnknown_Set((IUnknown **)v22 + 3, punk);
                }
                else
                {
                  if ( v22 )
                    SafeRelease<ITopViewDescription>((__int64 *)v22 + 3);
                  DSA_DeleteItem(*((HDSA *)this + 148), i);
                }
                break;
              }
            }
          }
          else if ( punk )
          {
            v30 = 0;
            SHRegGetDWORD(hKey, Name, L"Order", &v30);
            v11 = v30;
            for ( j = 0; ; ++j )
            {
              v13 = (struct _DSA *)*((_QWORD *)this + 148);
              if ( v13 )
              {
                v14 = *(_DWORD *)v13;
              }
              else
              {
                v14 = 0;
                v13 = 0LL;
              }
              if ( j >= v14 )
                break;
              v24 = DSA_GetItemPtr(v13, j);
              v11 = v30;
              if ( v24[4] >= v30 )
              {
                v13 = (struct _DSA *)*((_QWORD *)this + 148);
                break;
              }
            }
            LODWORD(v33) = v11;
            pitem = pclsid;
            *((_QWORD *)&v33 + 1) = punk;
            if ( DSA_InsertItem(v13, j, &pitem) != -1 )
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
          }
          SafeRelease<ITopViewDescription>((__int64 *)&punk);
        }
        ++v9;
      }
      while ( !RegEnumKeyExW(hKey, v9, Name, cchName, 0LL, 0LL, 0LL, 0LL) );
      v6 = 0;
    }
    goto LABEL_22;
  }
  return v6;
}
