/*
 * XREFs of ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18009CD9C
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x18009D230 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::WriteIcons(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  unsigned __int16 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r11
  __int64 v12; // r9
  unsigned int v13; // ecx
  unsigned __int16 *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  char *v17; // r9
  unsigned __int16 v18; // r10
  unsigned __int16 *v19; // rax
  __int64 v20; // r8
  unsigned __int16 *v21; // rax
  __int64 v22; // r9
  unsigned int v23; // ecx
  unsigned __int16 *v24; // rcx
  __int64 v25; // rdx
  char *v26; // rax
  unsigned __int16 v27; // r8
  unsigned __int16 *v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rcx
  int v31; // eax
  unsigned int v32; // edi
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // [rsp+20h] [rbp-268h]
  int v37; // [rsp+20h] [rbp-268h]
  __int64 v38; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v39[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v40[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v38 = *((_QWORD *)this + 9);
  if ( a2 )
  {
    v6 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v38, 8LL, v39);
    v7 = v6;
    if ( v6 < 0 )
    {
      v34 = (unsigned int)v6;
      v35 = 17LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v34,
        v36);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v7,
        v37);
      return (unsigned int)v7;
    }
  }
  if ( !a3 )
    goto LABEL_36;
  v8 = StringCchPrintfW(v40, 256LL, L"      Icon Count: %d");
  v7 = v8;
  if ( v8 != -2147024774 && v8 < 0 )
  {
    v34 = (unsigned int)v8;
    v35 = 47LL;
    goto LABEL_45;
  }
  v9 = a3;
  v10 = 64000LL;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v10;
  }
  while ( v10 );
  v11 = 2147483646LL;
  v12 = (64000 - v10) & -(__int64)(v10 != 0);
  v13 = v10 == 0 ? 0x80070057 : 0;
  if ( v10 )
  {
    v14 = &a3[v12];
    v15 = 64000 - v12;
    if ( v12 != 64000 )
    {
      v16 = 2147483646LL;
      v17 = (char *)((char *)v40 - (char *)v14);
      do
      {
        if ( !v16 )
          break;
        v18 = *(unsigned __int16 *)((char *)v14 + (_QWORD)v17);
        if ( !v18 )
          break;
        *v14 = v18;
        --v16;
        ++v14;
        --v15;
      }
      while ( v15 );
    }
    v19 = v14 - 1;
    if ( v15 )
      v19 = v14;
    v13 = v15 == 0 ? 0x8007007A : 0;
    *v19 = 0;
  }
  v7 = 0;
  if ( v13 != -2147024774 )
    v7 = v13;
  if ( v7 < 0 )
  {
    v35 = 49LL;
LABEL_44:
    v34 = (unsigned int)v7;
    goto LABEL_45;
  }
  v20 = 64000LL;
  v21 = a3;
  do
  {
    if ( !*v21 )
      break;
    ++v21;
    --v20;
  }
  while ( v20 );
  v22 = (64000 - v20) & -(__int64)(v20 != 0);
  v23 = v20 == 0 ? 0x80070057 : 0;
  if ( v20 )
  {
    v24 = &a3[v22];
    v25 = 64000 - v22;
    if ( 64000 != v22 )
    {
      v26 = (char *)((char *)L"\r\n" - (char *)v24);
      do
      {
        if ( !v11 )
          break;
        v27 = *(unsigned __int16 *)((char *)v24 + (_QWORD)v26);
        if ( !v27 )
          break;
        *v24 = v27;
        --v11;
        ++v24;
        --v25;
      }
      while ( v25 );
    }
    v28 = v24 - 1;
    if ( v25 )
      v28 = v24;
    v23 = v25 == 0 ? 0x8007007A : 0;
    *v28 = 0;
  }
  v7 = 0;
  if ( v23 != -2147024774 )
    v7 = v23;
  if ( v7 < 0 )
  {
    v35 = 50LL;
    goto LABEL_44;
  }
LABEL_36:
  v29 = 0LL;
  if ( !*((_QWORD *)this + 9) )
    return 0LL;
  while ( 1 )
  {
    v30 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v29);
    *(_QWORD *)(v30 + 40) = *((_QWORD *)this + 1);
    v31 = (**(__int64 (__fastcall ***)(__int64, struct IStream *, unsigned __int16 *))v30)(v30, a2, a3);
    v32 = v31;
    if ( v31 < 0 )
      break;
    if ( (unsigned __int64)++v29 >= *((_QWORD *)this + 9) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5D,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v31,
    v36);
  return v32;
}
