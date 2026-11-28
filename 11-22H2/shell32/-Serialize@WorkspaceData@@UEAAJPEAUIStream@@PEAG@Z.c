/*
 * XREFs of ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800CB0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800A5684 (-WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800CB4B0 (-WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::Serialize(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // rbp
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  char *v14; // r8
  unsigned __int16 v15; // r9
  unsigned __int16 *v16; // rax
  int v17; // ebx
  int v18; // eax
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
  int v40; // eax
  __int64 v41; // rdx
  unsigned __int16 *v42; // rax
  __int64 v43; // r8
  unsigned int v44; // ecx
  unsigned __int16 *v45; // rcx
  __int64 v46; // rdi
  char *v47; // rax
  unsigned __int16 v48; // dx
  unsigned __int16 *v49; // rax
  __int64 v51; // rdx
  unsigned __int64 v52; // r9
  __int64 v53; // rdx
  int v54; // [rsp+20h] [rbp-268h]
  int v55; // [rsp+20h] [rbp-268h]
  int v56; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v57[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v58[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v6 = 2147483646LL;
  if ( a3 )
  {
    v7 = 64000LL;
    v8 = a3;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = (64000 - v7) & -(__int64)(v7 != 0);
    v10 = v7 == 0 ? 0x80070057 : 0;
    if ( v7 )
    {
      v11 = &a3[v9];
      v12 = 64000 - v9;
      if ( v9 != 64000 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"    Workspace Serialize Begin\r\n" - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(_WORD *)&v14[(_QWORD)v11];
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      v10 = v12 == 0 ? 0x8007007A : 0;
      *v16 = 0;
    }
    v17 = 0;
    if ( v10 != -2147024774 )
      v17 = v10;
    if ( v17 < 0 )
    {
      v51 = 12LL;
      goto LABEL_74;
    }
  }
  v56 = 65538;
  if ( a2 )
  {
    v18 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v56, 4LL, v57);
    v17 = v18;
    if ( v18 < 0 )
    {
      v52 = (unsigned int)v18;
      v53 = 17LL;
LABEL_80:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v53,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)v52,
        v54);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v17,
        v55);
      v51 = 14LL;
      goto LABEL_74;
    }
  }
  if ( !a3 )
    goto LABEL_52;
  v19 = StringCchPrintfW(v58, 256LL, L"      Version: %08X");
  v17 = v19;
  if ( v19 != -2147024774 && v19 < 0 )
  {
    v52 = (unsigned int)v19;
    v53 = 47LL;
    goto LABEL_80;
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
      v27 = (char *)((char *)v58 - (char *)v24);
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
  v17 = 0;
  if ( v23 != -2147024774 )
    v17 = v23;
  if ( v17 < 0 )
  {
    v53 = 49LL;
LABEL_79:
    v52 = (unsigned int)v17;
    goto LABEL_80;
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
  v17 = 0;
  if ( v33 != -2147024774 )
    v17 = v33;
  if ( v17 < 0 )
  {
    v53 = 50LL;
    goto LABEL_79;
  }
LABEL_52:
  v17 = WorkspaceData::WriteShift(this, a2, a3);
  if ( v17 < 0 )
  {
    v51 = 15LL;
  }
  else
  {
    v40 = (**((__int64 (__fastcall ***)(char *, struct IStream *, unsigned __int16 *))this + 2))(
            (char *)this + 16,
            a2,
            a3);
    v17 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v40,
        v54);
      v51 = 16LL;
    }
    else
    {
      v17 = WorkspaceData::WriteIcons(this, a2, a3);
      if ( v17 < 0 )
      {
        v51 = 17LL;
      }
      else
      {
        if ( !a3 )
          return 0LL;
        v41 = 64000LL;
        v42 = a3;
        do
        {
          if ( !*v42 )
            break;
          ++v42;
          --v41;
        }
        while ( v41 );
        v43 = (64000 - v41) & -(__int64)(v41 != 0);
        v44 = v41 == 0 ? 0x80070057 : 0;
        if ( v41 )
        {
          v45 = &a3[v43];
          v46 = 64000 - v43;
          if ( 64000 != v43 )
          {
            v47 = (char *)((char *)L"    Workspace Serialize End\r\n" - (char *)v45);
            do
            {
              if ( !v6 )
                break;
              v48 = *(_WORD *)&v47[(_QWORD)v45];
              if ( !v48 )
                break;
              *v45 = v48;
              --v6;
              ++v45;
              --v46;
            }
            while ( v46 );
          }
          v49 = v45 - 1;
          if ( v46 )
            v49 = v45;
          v44 = v46 == 0 ? 0x8007007A : 0;
          *v49 = 0;
        }
        v17 = 0;
        if ( v44 != -2147024774 )
          v17 = v44;
        if ( v17 >= 0 )
          return 0LL;
        v51 = 21LL;
      }
    }
  }
LABEL_74:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v51,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v17,
    v54);
  return (unsigned int)v17;
}
