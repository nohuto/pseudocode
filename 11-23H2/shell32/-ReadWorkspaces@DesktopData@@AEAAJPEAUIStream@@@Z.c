/*
 * XREFs of ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1800CF32C
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x1800CE3E0 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x1800CE120 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800CE498 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800CF428 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800CF57C (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x1800CF974 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::ReadWorkspaces(DesktopData *this, struct IStream *a2)
{
  int v4; // edi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdx
  int PtrAt; // esi
  void *v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 *unique; // rax
  __int64 v13; // rdx
  void *v14; // rcx
  void *v15; // rcx
  unsigned __int64 v16; // rdi
  int v17; // eax
  void *v18; // rcx
  int v19; // [rsp+20h] [rbp-30h]
  unsigned __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  void *lpMem; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v4 = StreamHelper_Read<unsigned __int64>(&v20);
  if ( v4 < 0 )
  {
    v10 = 967LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4,
      v19);
    return (unsigned int)v4;
  }
  if ( v20 > 0x10 )
    return 2147942487LL;
  v4 = SimpleList<WorkspaceData>::Alloc((int)this + 32);
  if ( v4 < 0 )
  {
    v10 = 969LL;
    goto LABEL_13;
  }
  v5 = 0LL;
  v6 = v20;
  if ( v20 )
  {
    while ( 1 )
    {
      PtrAt = SimpleList<WorkspaceData>::GetPtrAt((char *)this + 32, v5, &lpMem);
      if ( PtrAt < 0 )
        break;
      v8 = lpMem;
      *((_QWORD *)lpMem + 1) = *((_QWORD *)this + 1);
      PtrAt = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)v8 + 8LL))(v8, a2);
      if ( PtrAt < 0 )
      {
        v11 = 977LL;
        goto LABEL_17;
      }
      ++v5;
      v6 = v20;
      if ( v5 >= v20 )
        goto LABEL_8;
    }
    v11 = 973LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt,
      v19);
    return (unsigned int)PtrAt;
  }
LABEL_8:
  if ( *((int *)this + 24) < 65538 || !*((_QWORD *)this + 2) )
    return 0LL;
  unique = wil::make_unique_nothrow<int [0]>(&lpMem, v6);
  v13 = *unique;
  *unique = 0LL;
  v14 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v13;
  if ( v14 )
    CZeroInitNew::operator delete(v14);
  v15 = lpMem;
  lpMem = 0LL;
  if ( v15 )
    CZeroInitNew::operator delete(v15);
  if ( *((_QWORD *)this + 8) )
  {
    v16 = 0LL;
    if ( v20 )
    {
      while ( 1 )
      {
        v17 = StreamHelper_Read<int>((__int64)&lpMem, (__int64)a2);
        PtrAt = v17;
        if ( v17 < 0 )
          break;
        *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v16++) = (_DWORD)lpMem;
        if ( v16 >= v20 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E0,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v17,
        (int)this);
      v18 = (void *)*((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = 0LL;
      if ( v18 )
        CZeroInitNew::operator delete(v18);
      return (unsigned int)PtrAt;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3D8,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL,
    v19);
  return 2147942414LL;
}
