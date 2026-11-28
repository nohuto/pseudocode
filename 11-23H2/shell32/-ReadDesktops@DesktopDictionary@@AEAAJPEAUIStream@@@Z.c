/*
 * XREFs of ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800CE6E0
 * Callers:
 *     ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x1800CE290 (-Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18009A314 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800CEE38 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800CF57C (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1800CF6BC (-Alloc@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::ReadDesktops(DesktopDictionary *this, struct IStream *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rbx
  int Desktop; // edi
  struct DesktopData *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  struct DesktopData *v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = StreamHelper_Read<unsigned __int64>(&v12);
  if ( v4 < 0 )
  {
    v9 = 189LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v4,
      (int)v11);
    return (unsigned int)v4;
  }
  if ( v12 > 0x100 )
    return 2147942487LL;
  v4 = SimpleList<DesktopData>::Alloc((int)this + 48);
  if ( v4 < 0 )
  {
    v9 = 191LL;
    goto LABEL_12;
  }
  v5 = 0LL;
  if ( !v12 )
  {
LABEL_8:
    v4 = DesktopDictionary::Purge(this, 0LL, 0LL);
    if ( v4 >= 0 )
      return 0LL;
    v9 = 201LL;
    goto LABEL_12;
  }
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v5, &v11);
    if ( Desktop < 0 )
      break;
    v7 = v11;
    *((_QWORD *)v11 + 1) = this;
    Desktop = (*(__int64 (__fastcall **)(struct DesktopData *, struct IStream *))(*(_QWORD *)v7 + 8LL))(v7, a2);
    if ( Desktop < 0 )
    {
      v10 = 199LL;
      goto LABEL_17;
    }
    if ( ++v5 >= v12 )
      goto LABEL_8;
  }
  v10 = 195LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop,
    (int)v11);
  return (unsigned int)Desktop;
}
