/*
 * XREFs of ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x18005A890
 * Callers:
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x18005A7A0 (-Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18005AB28 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x18005AC74 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x18005AF68 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::ReadIcons(WorkspaceData *this, struct IStream *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  int PtrAt; // edi
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = StreamHelper_Read<unsigned __int64>(&v12);
  if ( v4 < 0 )
  {
    v9 = 129LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v12 > 0x1000 )
    return 2147942487LL;
  v4 = SimpleList<IconGridItemWorker>::Alloc((char *)this + 64);
  if ( v4 < 0 )
  {
    v9 = 131LL;
    goto LABEL_11;
  }
  v5 = 0LL;
  if ( !v12 )
    return 0LL;
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((char *)this + 64, v5, &v11);
    if ( PtrAt < 0 )
      break;
    v7 = v11;
    *(_QWORD *)(v11 + 40) = *((_QWORD *)this + 1);
    PtrAt = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v7 + 8LL))(v7, a2);
    if ( PtrAt < 0 )
    {
      v10 = 139LL;
      goto LABEL_15;
    }
    if ( ++v5 >= v12 )
      return 0LL;
  }
  v10 = 135LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt);
  return (unsigned int)PtrAt;
}
