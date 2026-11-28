/*
 * XREFs of ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180096BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x180096F90 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IconNameTable::Serialize(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // rbp
  int v7; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rax
  __int64 v11; // r8
  unsigned int v12; // ecx
  unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // r8
  unsigned __int16 v17; // r9
  unsigned __int16 *v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int16 *v21; // rax
  __int64 v22; // r8
  unsigned int v23; // ecx
  unsigned __int16 *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  char *v27; // r8
  unsigned __int16 v28; // r9
  unsigned __int16 *v29; // rax
  __int64 v30; // rdx
  unsigned __int16 *v31; // rax
  __int64 v32; // r8
  unsigned int v33; // ecx
  unsigned __int16 *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  char *v37; // r8
  unsigned __int16 v38; // r9
  unsigned __int16 *v39; // rax
  __int64 v40; // rdx
  unsigned __int16 *v41; // rax
  __int64 v42; // r8
  unsigned int v43; // ecx
  unsigned __int16 *v44; // rcx
  __int64 v45; // rdi
  char *v46; // rax
  unsigned __int16 v47; // dx
  unsigned __int16 *v48; // rax
  int v49; // eax
  __int64 v50; // rdx
  unsigned __int64 v51; // r9
  __int64 v52; // rdx
  int v53; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v54[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v55[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v6 = 2147483646LL;
  if ( a3 )
  {
    v9 = 64000LL;
    v10 = a3;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v11 = (64000 - v9) & -(__int64)(v9 != 0);
    v12 = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
    {
      v13 = &a3[v11];
      v14 = 64000 - v11;
      if ( v11 != 64000 )
      {
        v15 = 2147483646LL;
        v16 = (char *)((char *)L"  Icon Lookup Table Serialize Begin\r\n" - (char *)v13);
        do
        {
          if ( !v15 )
            break;
          v17 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v16);
          if ( !v17 )
            break;
          *v13 = v17;
          --v15;
          ++v13;
          --v14;
        }
        while ( v14 );
      }
      v18 = v13 - 1;
      if ( v14 )
        v18 = v13;
      v12 = v14 == 0 ? 0x8007007A : 0;
      *v18 = 0;
    }
    v7 = 0;
    if ( v12 != -2147024774 )
      v7 = v12;
    if ( v7 < 0 )
    {
      v50 = 10LL;
      goto LABEL_74;
    }
  }
  v53 = 65537;
  if ( a2 )
  {
    v49 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v53, 4LL, v54);
    v7 = v49;
    if ( v49 < 0 )
    {
      v51 = (unsigned int)v49;
      v52 = 17LL;
LABEL_79:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v52,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v51);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)v7);
      v50 = 12LL;
      goto LABEL_74;
    }
  }
  if ( !a3 )
    goto LABEL_4;
  v19 = StringCchPrintfW(v55, 256LL, L"    Version: %08X");
  v7 = v19;
  if ( v19 != -2147024774 && v19 < 0 )
  {
    v51 = (unsigned int)v19;
    v52 = 47LL;
    goto LABEL_79;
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
    if ( v22 != 64000 )
    {
      v26 = 2147483646LL;
      v27 = (char *)((char *)v55 - (char *)v24);
      do
      {
        if ( !v26 )
          break;
        v28 = *(_WORD *)&v27[(_QWORD)v24];
        if ( !v28 )
          break;
        *v24 = v28;
        --v26;
        ++v24;
        --v25;
      }
      while ( v25 );
    }
    v29 = v24 - 1;
    if ( v25 )
      v29 = v24;
    v23 = v25 == 0 ? 0x8007007A : 0;
    *v29 = 0;
  }
  v7 = 0;
  if ( v23 != -2147024774 )
    v7 = v23;
  if ( v7 < 0 )
  {
    v52 = 49LL;
    goto LABEL_78;
  }
  v30 = 64000LL;
  v31 = a3;
  do
  {
    if ( !*v31 )
      break;
    ++v31;
    --v30;
  }
  while ( v30 );
  v32 = (64000 - v30) & -(__int64)(v30 != 0);
  v33 = v30 == 0 ? 0x80070057 : 0;
  if ( v30 )
  {
    v34 = &a3[v32];
    v35 = 64000 - v32;
    if ( v32 != 64000 )
    {
      v36 = 2147483646LL;
      v37 = (char *)((char *)L"\r\n" - (char *)v34);
      do
      {
        if ( !v36 )
          break;
        v38 = *(_WORD *)&v37[(_QWORD)v34];
        if ( !v38 )
          break;
        *v34 = v38;
        --v36;
        ++v34;
        --v35;
      }
      while ( v35 );
    }
    v39 = v34 - 1;
    if ( v35 )
      v39 = v34;
    v33 = v35 == 0 ? 0x8007007A : 0;
    *v39 = 0;
  }
  v7 = 0;
  if ( v33 != -2147024774 )
    v7 = v33;
  if ( v7 < 0 )
  {
    v52 = 50LL;
LABEL_78:
    v51 = (unsigned int)v7;
    goto LABEL_79;
  }
LABEL_4:
  v7 = IconNameTable::WriteIcons(this, a2, a3);
  if ( v7 < 0 )
  {
    v50 = 13LL;
  }
  else
  {
    if ( !a3 )
      return 0LL;
    v40 = 64000LL;
    v41 = a3;
    do
    {
      if ( !*v41 )
        break;
      ++v41;
      --v40;
    }
    while ( v40 );
    v42 = (64000 - v40) & -(__int64)(v40 != 0);
    v43 = v40 == 0 ? 0x80070057 : 0;
    if ( v40 )
    {
      v44 = &a3[v42];
      v45 = 64000 - v42;
      if ( 64000 != v42 )
      {
        v46 = (char *)((char *)L"  Icon Lookup Table Serialize End\r\n" - (char *)v44);
        do
        {
          if ( !v6 )
            break;
          v47 = *(_WORD *)&v46[(_QWORD)v44];
          if ( !v47 )
            break;
          *v44 = v47;
          --v6;
          ++v44;
          --v45;
        }
        while ( v45 );
      }
      v48 = v44 - 1;
      if ( v45 )
        v48 = v44;
      v43 = v45 == 0 ? 0x8007007A : 0;
      *v48 = 0;
    }
    v7 = 0;
    if ( v43 != -2147024774 )
      v7 = v43;
    if ( v7 >= 0 )
      return 0LL;
    v50 = 17LL;
  }
LABEL_74:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v50,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
