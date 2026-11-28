/*
 * XREFs of ?GetComplexAssocInfo@CFTAssocStore@@UEAAJPEBGK0KPEAPEAUIAssocInfo@@@Z @ 0x18053BF70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CFTAssocInfo@@QEAA@XZ @ 0x1805BF6E4 (--0CFTAssocInfo@@QEAA@XZ.c)
 */

__int64 __fastcall CFTAssocStore::GetComplexAssocInfo(
        CFTAssocStore *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IAssocInfo **a6)
{
  CFTAssocInfo *v9; // rax
  struct IAssocInfo *v10; // rax
  int v11; // edi

  v9 = (CFTAssocInfo *)operator new(0x660uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
  {
    *a6 = 0LL;
    return (unsigned int)-2147024882;
  }
  v10 = CFTAssocInfo::CFTAssocInfo(v9);
  *a6 = v10;
  if ( !v10 )
    return (unsigned int)-2147024882;
  v11 = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v10 + 32LL))(
          v10,
          a3,
          a2,
          a5,
          a4);
  if ( v11 < 0 )
  {
    operator delete(*a6);
    *a6 = 0LL;
  }
  return (unsigned int)v11;
}
