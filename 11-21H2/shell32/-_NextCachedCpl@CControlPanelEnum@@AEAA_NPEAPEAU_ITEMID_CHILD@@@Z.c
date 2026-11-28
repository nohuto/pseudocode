/*
 * XREFs of ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180102B18
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180102A60 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180255F50 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x180338B00 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18042A900 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CControlPanelEnum::_NextCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  char v4; // di
  unsigned int *Ptr; // r14
  const WCHAR *FileNameW; // r13
  LPCWSTR *v8; // rbx
  int v9; // r12d
  struct _DSA *v10; // rcx
  LPCWSTR *ItemPtr; // rax
  const unsigned __int16 *v12; // r12
  HANDLE FirstFileW; // rcx
  const FILETIME *v14; // r12
  __int64 v15; // rcx
  unsigned __int16 *v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v4 = 0;
  while ( *((_DWORD *)this + 9) < *((_DWORD *)this + 28) )
  {
    Ptr = (unsigned int *)DPA_GetPtr(*((HDPA *)this + 13), *((int *)this + 9));
    memset_0(pszPath, 0, 0x208uLL);
    StringCchCopyW((char *)pszPath, 260LL, (char *)Ptr + 36);
    FileNameW = PathFindFileNameW(pszPath);
    v8 = 0LL;
    v9 = 0;
    v10 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( *(int *)v10 > 0 )
    {
      do
      {
        ItemPtr = (LPCWSTR *)DSA_GetItemPtr(v10, v9);
        v8 = ItemPtr;
        if ( ItemPtr && !lstrcmpiW(FileNameW, ItemPtr[1]) )
          break;
        ++v9;
        v10 = (struct _DSA *)*((_QWORD *)this + 11);
      }
      while ( v9 < *(_DWORD *)v10 );
    }
    if ( v9 < **((_DWORD **)this + 11) && v8 )
    {
      IDControlCreate(
        *v8,
        -Ptr[6],
        (const unsigned __int16 *)Ptr + Ptr[7] + 18,
        (const unsigned __int16 *)Ptr + Ptr[8] + 18,
        0,
        a2);
      if ( (unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) || (unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
      {
        v16 = (unsigned __int16 *)Ptr + Ptr[7] + 18;
        v12 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        LOWORD(v18) = 0;
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
               *((_QWORD *)this + 6),
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v17) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v17 + 136LL))(
                 v17,
                 *a2,
                 &PKEY_ApplicationName,
                 &v18) >= 0 )
            v12 = (const unsigned __int16 *)*((_QWORD *)&v18 + 1);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( CPL_DoesPolicyAllow(v16, FileNameW, v12) )
        {
          ATL::CComVariant::Clear((ATL::CComVariant *)&v18);
          goto LABEL_19;
        }
        CoTaskMemFree(*a2);
        *a2 = 0LL;
        ++*((_DWORD *)this + 9);
        *((_DWORD *)v8 + 4) |= 2u;
        ATL::CComVariant::Clear((ATL::CComVariant *)&v18);
      }
      else
      {
LABEL_19:
        if ( ((_BYTE)v8[2] & 1) != 0 )
        {
          v14 = (const FILETIME *)((char *)v8 + 20);
        }
        else
        {
          FirstFileW = FindFirstFileW(*v8, &FindFileData);
          if ( FirstFileW == (HANDLE)-1LL )
            goto LABEL_31;
          *((_DWORD *)v8 + 4) |= 1u;
          v14 = (const FILETIME *)((char *)v8 + 20);
          *(LPCWSTR *)((char *)v8 + 20) = (LPCWSTR)FindFileData.ftCreationTime;
          *((_DWORD *)v8 + 7) = FindFileData.nFileSizeHigh;
          *((_DWORD *)v8 + 8) = FindFileData.nFileSizeLow;
          FindClose(FirstFileW);
        }
        if ( CompareFileTime(v14, (const FILETIME *)Ptr + 1)
          || *((_DWORD *)v8 + 7) != Ptr[4]
          || *((_DWORD *)v8 + 8) != Ptr[5] )
        {
          *((_DWORD *)v8 + 4) |= 8u;
          goto LABEL_31;
        }
        *((_DWORD *)v8 + 4) |= 2u;
        ++*((_DWORD *)this + 9);
        v20 = 0;
        v15 = *((_QWORD *)this + 6);
        if ( !v15
          || (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v15 + 24LL))(
               v15,
               *a2,
               0x100000LL,
               0LL,
               &v20) < 0
          || (v20 & 0x100000) == 0 )
        {
          return 1;
        }
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
    }
    else
    {
LABEL_31:
      if ( (Ptr[1] & 1) == 0 )
        LocalFree(Ptr);
      DPA_DeletePtr(*((HDPA *)this + 13), *((_DWORD *)this + 9));
      --*((_DWORD *)this + 28);
      *((_DWORD *)this + 29) = 1;
    }
  }
  return v4;
}
