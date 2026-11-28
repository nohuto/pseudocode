/*
 * XREFs of ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180482230
 * Callers:
 *     ?InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z @ 0x180481140 (-InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z.c)
 *     ?PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z @ 0x1804815F0 (-PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z.c)
 * Callees:
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x180059214 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x180480A1C (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180480E1C (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x180481FC8 (-_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z.c)
 *     SHGetFilterNameForIDList @ 0x1804827B8 (SHGetFilterNameForIDList.c)
 */

__int64 __fastcall CTravelLog::_PopulateTravelLogUI(
        CTravelLog *this,
        struct IUnknown *a2,
        HMENU a3,
        struct IShellTravelLogUI *a4,
        UINT a5,
        int a6,
        unsigned int a7,
        char a8)
{
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rdi
  HMENU v12; // r14
  int v13; // r12d
  int v14; // r15d
  int v15; // r14d
  HMENU v16; // r12
  CTravelLog *v18; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  CTravelLog *v20; // rcx
  LPITEMIDLIST ID; // rax
  struct IShellTravelLogUI *v22; // r12
  int v23; // r14d
  CTravelLog *v24; // rcx
  int v25; // r14d
  int v26; // esi
  struct CTravelEntry *v28; // [rsp+40h] [rbp-C0h] BYREF
  HMENU v29; // [rsp+48h] [rbp-B8h]
  struct IShellTravelLogUI *v30; // [rsp+50h] [rbp-B0h]
  int v31; // [rsp+58h] [rbp-A8h]
  CTravelLog *v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v36[40]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v37[264]; // [rsp+D0h] [rbp-30h] BYREF

  v8 = a7;
  v9 = 0;
  v29 = a3;
  v10 = a7 - a6;
  v12 = a3;
  v30 = a4;
  v13 = a8 & 1;
  v32 = this;
  LODWORD(pidl) = v13;
  if ( (a8 & 1) == 0 )
    v10 = (unsigned int)(v10 + 1);
  v14 = 0;
  v31 = a8 & 0x31;
  if ( v31 == 49 )
  {
    v15 = (int)v10 / 2;
    v10 = (unsigned int)(v10 - (int)v10 / 2);
  }
  else
  {
    if ( (a8 & 0x20) == 0 )
      goto LABEL_15;
    v15 = v10;
    v10 = 0LL;
  }
  LODWORD(v33) = v10;
  if ( v15 > 0 )
  {
    v16 = v29;
    do
    {
      if ( (int)CTravelLog::_FindEntryByOffset(this, a2, v15, &v28) >= 0 )
      {
        CTravelEntry::GetDisplayName(v28, (char *)v36, 0x28u);
        if ( (int)CTravelLog::_InsertTravelLogItem(v18, v16, a4, a5, v8, v36, 4u) >= 0 )
          ++v14;
      }
      this = v32;
      --v15;
      --v8;
    }
    while ( v15 > 0 );
    v10 = (unsigned int)v33;
    v13 = (int)pidl;
  }
  v12 = v29;
LABEL_15:
  if ( v13 )
  {
    lpVtbl = a2->lpVtbl;
    v36[0] = 0;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a2,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v33) >= 0 )
    {
      pidl = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v33 + 112LL))(v33, &pidl) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)v33 + 24LL))(
               v33,
               0LL,
               v37,
               260LL) < 0 )
        {
          if ( pidl )
          {
            ID = ILFindLastID(pidl);
            if ( (int)SHGetFilterNameForIDList(ID, &pv) >= 0 )
            {
              StringCchCopyW((char *)v36, 40LL, (char *)pv);
              CoTaskMemFree(pv);
            }
            if ( !v36[0] )
              GetUnescapedUrlIfAppropriate(pidl, v36, 0x28u);
          }
        }
        else
        {
          StringCchCopyW((char *)v36, 40LL, (char *)v37);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v22 = v30;
    if ( v36[0] && (int)CTravelLog::_InsertTravelLogItem(v20, v12, v30, a5, v8, v36, 1u) >= 0 )
    {
      ++v14;
      --v8;
    }
  }
  else
  {
    v22 = v30;
  }
  if ( v31 == 49 )
  {
    if ( (int)v10 >= 1 )
    {
      v23 = -1;
      do
      {
        if ( (int)CTravelLog::_FindEntryByOffset(v32, a2, v23, &v28) >= 0 )
        {
          CTravelEntry::GetDisplayName(v28, (char *)v36, 0x28u);
          if ( (int)CTravelLog::_InsertTravelLogItem(v24, v29, v22, a5, v8, v36, 2u) >= 0 )
            ++v14;
        }
        --v23;
        --v8;
        --v10;
      }
      while ( v10 );
    }
  }
  else if ( (_DWORD)v10 )
  {
    v25 = -(int)v10;
    v26 = v8 - v10;
    do
    {
      if ( (int)CTravelLog::_FindEntryByOffset(v32, a2, v25, &v28) >= 0 )
      {
        CTravelEntry::GetDisplayName(v28, (char *)v36, 0x28u);
        if ( (int)CTravelLog::_InsertTravelLogItem((CTravelLog *)v36, v29, v22, a5, v26 + (int)v10, v36, 2u) >= 0 )
          ++v14;
      }
      ++v25;
      LODWORD(v10) = v10 - 1;
    }
    while ( (_DWORD)v10 );
  }
  LOBYTE(v9) = v14 <= 0;
  return v9;
}
