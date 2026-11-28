/*
 * XREFs of ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x1804BBC10
 * Callers:
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x180529CC0 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18052A7A0 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x18052AB30 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x18052B220 (-GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CFTAssocInfo@@QEAA@XZ @ 0x18052A3D4 (--0CFTAssocInfo@@QEAA@XZ.c)
 */

__int64 __fastcall CFTAssocStore::GetAssocInfo(
        CFTAssocStore *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct IAssocInfo **a4)
{
  CFTAssocInfo *v7; // rax
  struct IAssocInfo *v8; // rax
  int v9; // edi

  v7 = (CFTAssocInfo *)operator new(0x660uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
  {
    *a4 = 0LL;
    return (unsigned int)-2147024882;
  }
  v8 = CFTAssocInfo::CFTAssocInfo(v7);
  *a4 = v8;
  if ( !v8 )
    return (unsigned int)-2147024882;
  v9 = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v8 + 24LL))(
         v8,
         a3,
         a2);
  if ( v9 < 0 )
  {
    operator delete(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
