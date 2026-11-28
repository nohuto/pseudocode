/*
 * XREFs of EnumShellItemsFromHDROPDataObject @ 0x18025FBF8
 * Callers:
 *     EnumShellItemsFromUnknown @ 0x18025FE74 (EnumShellItemsFromUnknown.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z @ 0x180258490 (-Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z.c)
 *     ?Release@CEnumShellItemsFromHDROP@@UEAAKXZ @ 0x18025A4E0 (-Release@CEnumShellItemsFromHDROP@@UEAAKXZ.c)
 */

__int64 __fastcall EnumShellItemsFromHDROPDataObject(__int64 *a1, void **a2)
{
  __int64 v3; // rax
  int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx
  STGMEDIUM v8; // [rsp+20h] [rbp-48h] BYREF
  __int16 v9; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+4Ch] [rbp-1Ch]
  int v13; // [rsp+50h] [rbp-18h]

  *a2 = 0LL;
  memset(&v8, 0, sizeof(v8));
  v9 = 15;
  v10 = 0LL;
  v12 = -1;
  v3 = *a1;
  v11 = 1;
  v13 = 1;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v3 + 24))(a1, &v9, &v8);
  if ( v4 >= 0 )
  {
    v4 = -2147024882;
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      v5[2] = 0LL;
      v5[3] = 0LL;
      *v5 = &CEnumShellItemsFromHDROP::`vftable';
      *((_DWORD *)v5 + 2) = 1;
      v4 = CEnumShellItemsFromHDROP::Initialize((LPVOID *)v5, (HDROP)v8.hBitmap);
      if ( v4 >= 0 )
        v4 = QISearch(v6, &stru_18062DAB0, &GUID_70629033_e363_4a28_a567_0db78006e6d7, a2);
      CEnumShellItemsFromHDROP::Release((CEnumShellItemsFromHDROP *)v6);
    }
    ReleaseStgMedium(&v8);
  }
  return (unsigned int)v4;
}
