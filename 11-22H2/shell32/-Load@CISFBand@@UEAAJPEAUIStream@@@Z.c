/*
 * XREFs of ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180665490
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x18066C430 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1806661B8 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x180666F80 (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 *     ?LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180675FDC (-LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CISFBand::Load(CISFBand *this, struct IStream *a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  int v5; // eax
  HRESULT PidlAsLink; // esi
  unsigned int v7; // ecx
  __int16 v8; // ax
  int v9; // edx
  int v10; // r8d
  int v12; // eax
  int v13; // eax
  char v14; // al
  __int128 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+50h] [rbp-20h]
  _BYTE v18[8]; // [rsp+58h] [rbp-18h] BYREF

  v16 = 0LL;
  v17 = 0;
  lpVtbl = a2->lpVtbl;
  v15 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IStream *, __int128 *, __int64, _BYTE *))lpVtbl->Read)(a2, &v15, 4LL, v18);
  *((_DWORD *)this + 121) = 1;
  PidlAsLink = v5;
  if ( v5 < 0 )
    return (unsigned int)PidlAsLink;
  if ( WORD1(v15) )
  {
    v10 = WORD1(v15);
    if ( WORD1(v15) <= 0x1Cu )
    {
      if ( WORD1(v15) < 4u )
        v10 = 4;
    }
    else
    {
      v10 = 28;
    }
    PidlAsLink = ((__int64 (__fastcall *)(struct IStream *, char *, _QWORD, _BYTE *))a2->lpVtbl->Read)(
                   a2,
                   (char *)&v15 + 4,
                   (unsigned int)(v10 - 4),
                   v18);
    if ( PidlAsLink < 0 )
      return (unsigned int)PidlAsLink;
    v9 = DWORD2(v15);
    LOWORD(v7) = WORD2(v15);
    v8 = WORD1(v15);
  }
  else
  {
    v7 = (unsigned __int16)v15;
    LODWORD(v15) = 1835042;
    v8 = 28;
    v9 = -1;
    *(_QWORD *)((char *)&v15 + 4) = v7 | 0xFFFFFFFF00000000uLL;
    if ( (v7 & 4) != 0 )
      WORD6(v15) = 2;
    else
      WORD6(v15) = 1;
  }
  if ( v8 == 8 )
  {
    v9 = -1;
    v8 = 12;
    DWORD2(v15) = -1;
    WORD1(v15) = 12;
  }
  if ( v8 == 12 )
  {
    WORD6(v15) = 2;
    if ( (v7 & 4) == 0 )
      WORD6(v15) = 1;
    v8 = 28;
    WORD1(v15) = 28;
  }
  if ( v8 == 20 )
  {
    v8 = 28;
    WORD1(v15) = 28;
  }
  if ( v8 == 16 )
  {
    v8 = 28;
    WORD1(v15) = 28;
  }
  if ( (unsigned __int16)v8 < 0x1Cu )
    return 2147500037LL;
  if ( (v7 & 2) != 0 )
    *((_DWORD *)this + 110) |= 1u;
  if ( (v7 & 0x40) != 0 )
    *((_DWORD *)this + 110) |= 0x100u;
  if ( (v7 & 0x80u) != 0 )
    *((_DWORD *)this + 120) |= 8u;
  if ( (v7 & 0x400) != 0 )
    *((_DWORD *)this + 120) |= 0x80u;
  if ( (v7 & 0x800) != 0 )
    *((_DWORD *)this + 110) |= 0x800u;
  if ( (v7 & 0x1000) != 0 )
    *((_DWORD *)this + 120) |= 0x200u;
  if ( (v7 & 0x200) != 0 )
  {
    v12 = v16;
    *((_DWORD *)this + 120) |= 0x20u;
    *((_DWORD *)this + 124) = v12;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    v13 = HIDWORD(v16);
    *((_DWORD *)this + 120) |= 0x40u;
    *((_DWORD *)this + 125) = v13;
    *((_DWORD *)this + 126) = v17;
  }
  *((_DWORD *)this + 110) &= 0xE7FFFFFF;
  v14 = BYTE12(v15);
  *((_DWORD *)this + 120) |= 2u;
  *((_DWORD *)this + 110) |= (v14 & 3) << 27;
  *((_DWORD *)this + 127) = v9;
  if ( (v7 & 8) == 0 )
    goto LABEL_43;
  PidlAsLink = LoadPidlAsLink(*((struct IUnknown **)this - 3), a2, (struct _ITEMIDLIST_ABSOLUTE **)this + 35);
  CISFBand::_FixupAppDataDirectory((CISFBand *)((char *)this - 32));
  if ( PidlAsLink >= 0 )
  {
    LOBYTE(v7) = BYTE4(v15);
LABEL_43:
    if ( (v7 & 1) != 0 )
      PidlAsLink = OleLoadFromStream(a2, &GUID_000214e6_0000_0000_c000_000000000046, (LPVOID *)this + 36);
    if ( PidlAsLink >= 0 )
    {
      PidlAsLink = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 9) + 376LL))((char *)this + 72);
      if ( PidlAsLink >= 0 && (WORD2(v15) & 0x100) != 0 )
      {
        PidlAsLink = OrderList_LoadFromStream(a2, (struct _DPA **)this + 43, *((struct IShellFolder **)this + 36));
        if ( PidlAsLink >= 0 )
          *((_DWORD *)this + 110) |= 0x400u;
      }
    }
  }
  *((_DWORD *)this + 120) |= 0x2000u;
  return (unsigned int)PidlAsLink;
}
