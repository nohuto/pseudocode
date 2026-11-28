/*
 * XREFs of ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x1800CBBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1806B835C (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall WorkspaceData::Validate(WorkspaceData *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdi
  _QWORD *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebp
  int v15; // ebx
  int v16; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 9) > 0x1000uLL )
  {
    v15 = FailValidation(L"WorkspaceData has too many entries in m_icons", a2, a3, a4);
    if ( v15 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v15,
        v16);
    return (unsigned int)v15;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 16LL))((char *)this + 16);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v8,
        v16);
      return v9;
    }
    else if ( *a4 && (v10 = 0LL, *((_QWORD *)this + 9)) )
    {
      while ( 1 )
      {
        v11 = *(_QWORD **)(*((_QWORD *)this + 8) + 8 * v10);
        v11[5] = *((_QWORD *)this + 1);
        v12 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int16 *, unsigned __int64, bool *))(*v11 + 16LL))(
                v11,
                a2,
                a3,
                a4);
        v13 = v12;
        if ( v12 < 0 )
          break;
        if ( *a4 && (unsigned __int64)++v10 < *((_QWORD *)this + 9) )
          continue;
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v12,
        v16);
      return v13;
    }
    else
    {
      return 0LL;
    }
  }
}
