/*
 * XREFs of ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800D47E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18008A970 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800941FC (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800D49D4 (-WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 */

__int64 __fastcall DesktopDictionary::Serialize(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  DesktopDictionary *v5; // r14
  __int64 v6; // rbp
  __int64 v7; // r8
  unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  bool v10; // zf
  __int64 v11; // rcx
  unsigned __int16 *v12; // rdx
  __int64 v13; // rax
  char *v14; // r9
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // rax
  int v17; // edi
  __int64 v18; // rdx
  unsigned __int16 *v19; // rax
  __int64 v20; // r8
  unsigned int v21; // ecx
  unsigned __int16 *v22; // rcx
  __int64 v23; // rbx
  char *v24; // rax
  unsigned __int16 v25; // dx
  unsigned __int16 *v26; // rax
  int v27; // ebx
  __int64 v29; // rdx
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
    this = v7 == 0 ? (DesktopDictionary *)0x80070057LL : 0LL;
    if ( v7 )
    {
      v11 = 64000 - v9;
      v10 = v9 == 64000;
      v12 = &a3[v9];
      if ( !v10 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"DesktopDictionary Serialize Begin\r\n" - (char *)v12);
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
      this = v11 == 0 ? (DesktopDictionary *)0x8007007ALL : 0LL;
      *v16 = 0;
    }
    v17 = 0;
    if ( (_DWORD)this != -2147024774 )
      v17 = (int)this;
    if ( v17 < 0 )
    {
      v29 = 9LL;
      goto LABEL_40;
    }
  }
  if ( *((_QWORD *)v5 + 7) )
  {
    v17 = DesktopDictionary::WriteVersionInfo(this, a2, a3);
    if ( v17 < 0 )
    {
      v29 = 14LL;
    }
    else
    {
      v17 = DesktopDictionary::WriteIconNameTable(v5, a2, a3);
      if ( v17 < 0 )
      {
        v29 = 15LL;
      }
      else
      {
        v17 = DesktopDictionary::WriteDesktops(v5, a2, a3);
        if ( v17 >= 0 )
          goto LABEL_21;
        v29 = 16LL;
      }
    }
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v17);
    return (unsigned int)v17;
  }
LABEL_21:
  if ( !a3 )
    return 0LL;
  v18 = 64000LL;
  v19 = a3;
  do
  {
    if ( !*v19 )
      break;
    ++v19;
    --v18;
  }
  while ( v18 );
  v20 = (64000 - v18) & -(__int64)(v18 != 0);
  v21 = v18 == 0 ? 0x80070057 : 0;
  if ( v18 )
  {
    v22 = &a3[v20];
    v23 = 64000 - v20;
    if ( 64000 != v20 )
    {
      v24 = (char *)((char *)L"DesktopDictionary Serialize End\r\n" - (char *)v22);
      do
      {
        if ( !v6 )
          break;
        v25 = *(unsigned __int16 *)((char *)v22 + (_QWORD)v24);
        if ( !v25 )
          break;
        *v22 = v25;
        --v6;
        ++v22;
        --v23;
      }
      while ( v23 );
    }
    v26 = v22 - 1;
    if ( v23 )
      v26 = v22;
    v21 = v23 == 0 ? 0x8007007A : 0;
    *v26 = 0;
  }
  v27 = 0;
  if ( v21 != -2147024774 )
    v27 = v21;
  if ( v27 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v27);
  return (unsigned int)v27;
}
