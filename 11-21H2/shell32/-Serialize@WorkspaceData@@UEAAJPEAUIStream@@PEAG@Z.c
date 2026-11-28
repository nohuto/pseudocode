/*
 * XREFs of ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800D4E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180096540 (-WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800D5058 (-WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800D52C0 (-WriteVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::Serialize(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  WorkspaceData *v5; // r15
  __int64 v6; // rbp
  __int64 v7; // r8
  unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  bool v10; // zf
  __int64 v11; // rcx
  unsigned __int16 *v12; // rdx
  __int64 v13; // rax
  char *v14; // r8
  unsigned __int16 v15; // r9
  unsigned __int16 *v16; // rax
  int v17; // esi
  int v18; // eax
  __int64 v19; // rdx
  unsigned __int16 *v20; // rax
  __int64 v21; // r8
  unsigned int v22; // ecx
  unsigned __int16 *v23; // rcx
  __int64 v24; // rbx
  char *v25; // rax
  unsigned __int16 v26; // dx
  unsigned __int16 *v27; // rax
  int v28; // ebx
  __int64 v30; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = this;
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
    this = v7 == 0 ? (WorkspaceData *)0x80070057LL : 0LL;
    if ( v7 )
    {
      v11 = 64000 - v9;
      v10 = v9 == 64000;
      v12 = &a3[v9];
      if ( !v10 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"    Workspace Serialize Begin\r\n" - (char *)v12);
        do
        {
          if ( !v13 )
            break;
          v15 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v12 = v15;
          --v13;
          ++v12;
          --v11;
        }
        while ( v11 );
      }
      v16 = v12 - 1;
      if ( v11 )
        v16 = v12;
      this = v11 == 0 ? (WorkspaceData *)0x8007007ALL : 0LL;
      *v16 = 0;
    }
    v17 = 0;
    if ( (_DWORD)this != -2147024774 )
      v17 = (int)this;
    if ( v17 < 0 )
    {
      v30 = 12LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v17);
      return (unsigned int)v17;
    }
  }
  v17 = WorkspaceData::WriteVersionInfo(this, a2, a3);
  if ( v17 < 0 )
  {
    v30 = 14LL;
    goto LABEL_40;
  }
  v17 = WorkspaceData::WriteShift(v5, a2, a3);
  if ( v17 < 0 )
  {
    v30 = 15LL;
    goto LABEL_40;
  }
  v18 = (**((__int64 (__fastcall ***)(__int64, struct IStream *, unsigned __int16 *))v5 + 2))((__int64)v5 + 16, a2, a3);
  v17 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v18);
    v30 = 16LL;
    goto LABEL_40;
  }
  v17 = WorkspaceData::WriteIcons(v5, a2, a3);
  if ( v17 < 0 )
  {
    v30 = 17LL;
    goto LABEL_40;
  }
  if ( !a3 )
    return 0LL;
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
    if ( 64000 != v21 )
    {
      v25 = (char *)((char *)L"    Workspace Serialize End\r\n" - (char *)v23);
      do
      {
        if ( !v6 )
          break;
        v26 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v25);
        if ( !v26 )
          break;
        *v23 = v26;
        --v6;
        ++v23;
        --v24;
      }
      while ( v24 );
    }
    v27 = v23 - 1;
    if ( v24 )
      v27 = v23;
    v22 = v24 == 0 ? 0x8007007A : 0;
    *v27 = 0;
  }
  v28 = 0;
  if ( v22 != -2147024774 )
    v28 = v22;
  if ( v28 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v28);
  return (unsigned int)v28;
}
