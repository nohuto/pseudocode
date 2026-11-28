/*
 * XREFs of ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008CA14
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x18008CE60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteWorkspaces(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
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
  __int64 v19; // rdx
  unsigned __int16 *v20; // rax
  __int64 v21; // r8
  unsigned int v22; // ecx
  unsigned __int16 *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  char *v26; // r8
  unsigned __int16 v27; // r9
  unsigned __int16 *v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rbx
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // edi
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  unsigned __int64 v39; // r9
  __int64 v40; // rdi
  int v41; // eax
  int v42; // eax
  unsigned __int16 *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  unsigned int v46; // ecx
  unsigned __int16 *v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  char *v50; // r8
  unsigned __int16 v51; // r9
  unsigned __int16 *v52; // rax
  __int64 v53; // rdx
  unsigned __int16 *v54; // rax
  __int64 v55; // r8
  unsigned int v56; // ecx
  unsigned __int16 *v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  char *v60; // r8
  unsigned __int16 v61; // r9
  unsigned __int16 *v62; // rax
  int v63; // [rsp+20h] [rbp-E0h]
  int v64; // [rsp+20h] [rbp-E0h]
  int v65; // [rsp+20h] [rbp-E0h]
  int v66; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v67; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v68[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v67 = *((_QWORD *)this + 5);
  if ( a2 )
  {
    v6 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))a2->lpVtbl->Write)(a2, &v67, 8LL, &v66);
    v7 = v6;
    if ( v6 < 0 )
    {
      v35 = (unsigned int)v6;
      v36 = 17LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v35,
        v63);
      v37 = 920LL;
      goto LABEL_51;
    }
  }
  if ( !a3 )
    goto LABEL_36;
  v8 = StringCchPrintfW(v68, 0x100uLL, L"    Workspace Count: %d");
  v7 = v8;
  if ( v8 != -2147024774 && v8 < 0 )
  {
    v35 = (unsigned int)v8;
    v36 = 47LL;
    goto LABEL_47;
  }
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
      v16 = (char *)((char *)v68 - (char *)v13);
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
    v36 = 49LL;
LABEL_46:
    v35 = (unsigned int)v7;
    goto LABEL_47;
  }
  v19 = 64000LL;
  v20 = a3;
  do
  {
    if ( !*v20 )
      break;
    ++v20;
    --v19;
  }
  while ( v19 );
  v21 = (64000 - v19) & -(__int64)(v19 != 0);
  v22 = v19 == 0 ? 0x80070057 : 0;
  if ( v19 )
  {
    v23 = &a3[v21];
    v24 = 64000 - v21;
    if ( v21 != 64000 )
    {
      v25 = 2147483646LL;
      v26 = (char *)((char *)L"\r\n" - (char *)v23);
      do
      {
        if ( !v25 )
          break;
        v27 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v26);
        if ( !v27 )
          break;
        *v23 = v27;
        --v25;
        ++v23;
        --v24;
      }
      while ( v24 );
    }
    v28 = v23 - 1;
    if ( v24 )
      v28 = v23;
    v22 = v24 == 0 ? 0x8007007A : 0;
    *v28 = 0;
  }
  v7 = 0;
  if ( v22 != -2147024774 )
    v7 = v22;
  if ( v7 < 0 )
  {
    v36 = 50LL;
    goto LABEL_46;
  }
LABEL_36:
  v29 = *((_QWORD *)this + 5);
  v30 = 0LL;
  if ( v29 )
  {
    while ( v30 < *((_QWORD *)this + 5) )
    {
      v31 = *(_QWORD *)(*((_QWORD *)this + 4) + 8 * v30);
      *(_QWORD *)(v31 + 8) = *((_QWORD *)this + 1);
      v32 = (**(__int64 (__fastcall ***)(__int64, struct IStream *, unsigned __int16 *))v31)(v31, a2, a3);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A0,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v32,
          v63);
        return v33;
      }
      v29 = *((_QWORD *)this + 5);
      if ( ++v30 >= v29 )
        goto LABEL_40;
    }
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v63);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v65);
    v37 = 924LL;
  }
  else
  {
LABEL_40:
    if ( !*((_QWORD *)this + 11) )
      return 0LL;
    if ( *((DesktopData **)this + 11) == this )
      return 0LL;
    v40 = 0LL;
    if ( !v29 )
      return 0LL;
    while ( 1 )
    {
      v66 = *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v40);
      if ( a2 )
      {
        v41 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, __int64 *))a2->lpVtbl->Write)(
                a2,
                &v66,
                4LL,
                &v67);
        v7 = v41;
        if ( v41 < 0 )
          break;
      }
      if ( a3 )
      {
        v42 = StringCchPrintfW(v68, 0x100uLL, L"    Source Link Index: %d");
        v7 = v42;
        if ( v42 != -2147024774 && v42 < 0 )
        {
          v39 = (unsigned int)v42;
          v38 = 47LL;
          goto LABEL_50;
        }
        v43 = a3;
        v44 = 64000LL;
        do
        {
          if ( !*v43 )
            break;
          ++v43;
          --v44;
        }
        while ( v44 );
        v45 = (64000 - v44) & -(__int64)(v44 != 0);
        v46 = v44 == 0 ? 0x80070057 : 0;
        if ( v44 )
        {
          v47 = &a3[v45];
          v48 = 64000 - v45;
          if ( v45 != 64000 )
          {
            v49 = 2147483646LL;
            v50 = (char *)((char *)v68 - (char *)v47);
            do
            {
              if ( !v49 )
                break;
              v51 = *(unsigned __int16 *)((char *)v47 + (_QWORD)v50);
              if ( !v51 )
                break;
              *v47 = v51;
              --v49;
              ++v47;
              --v48;
            }
            while ( v48 );
          }
          v52 = v47 - 1;
          if ( v48 )
            v52 = v47;
          v46 = v48 == 0 ? 0x8007007A : 0;
          *v52 = 0;
        }
        v7 = 0;
        if ( v46 != -2147024774 )
          v7 = v46;
        if ( v7 < 0 )
        {
          v38 = 49LL;
LABEL_49:
          v39 = (unsigned int)v7;
          goto LABEL_50;
        }
        v53 = 64000LL;
        v54 = a3;
        do
        {
          if ( !*v54 )
            break;
          ++v54;
          --v53;
        }
        while ( v53 );
        v55 = (64000 - v53) & -(__int64)(v53 != 0);
        v56 = v53 == 0 ? 0x80070057 : 0;
        if ( v53 )
        {
          v57 = &a3[v55];
          v58 = 64000 - v55;
          if ( v55 != 64000 )
          {
            v59 = 2147483646LL;
            v60 = (char *)((char *)L"\r\n" - (char *)v57);
            do
            {
              if ( !v59 )
                break;
              v61 = *(unsigned __int16 *)((char *)v57 + (_QWORD)v60);
              if ( !v61 )
                break;
              *v57 = v61;
              --v59;
              ++v57;
              --v58;
            }
            while ( v58 );
          }
          v62 = v57 - 1;
          if ( v58 )
            v62 = v57;
          v56 = v58 == 0 ? 0x8007007A : 0;
          *v62 = 0;
        }
        v7 = 0;
        if ( v56 != -2147024774 )
          v7 = v56;
        if ( v7 < 0 )
        {
          v38 = 50LL;
          goto LABEL_49;
        }
      }
      if ( (unsigned __int64)++v40 >= *((_QWORD *)this + 5) )
        return 0LL;
    }
    v39 = (unsigned int)v41;
    v38 = 17LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v39,
      v63);
    v37 = 934LL;
  }
LABEL_51:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v37,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v7,
    v64);
  return (unsigned int)v7;
}
