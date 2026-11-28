/*
 * XREFs of ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x18009D610
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180095CB0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18009BCC4 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18009D804 (-WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopDictionary::Serialize(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  DesktopDictionary *v5; // r14
  __int64 v6; // rbp
  __int64 v7; // r8
  unsigned __int16 *v8; // rax
  __int64 v9; // r9
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r9
  unsigned __int16 v14; // r8
  unsigned __int16 *v15; // rax
  int v16; // edi
  __int64 v17; // rdx
  unsigned __int16 *v18; // rax
  __int64 v19; // r8
  unsigned int v20; // ecx
  unsigned __int16 *v21; // rcx
  __int64 v22; // rbx
  char *v23; // rax
  unsigned __int16 v24; // dx
  unsigned __int16 *v25; // rax
  int v26; // ebx
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-28h]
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
      v10 = &a3[v9];
      v11 = 64000 - v9;
      if ( v9 != 64000 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"DesktopDictionary Serialize Begin\r\n" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
        v15 = v10;
      this = v11 == 0 ? (DesktopDictionary *)0x8007007ALL : 0LL;
      *v15 = 0;
    }
    v16 = 0;
    if ( (_DWORD)this != -2147024774 )
      v16 = (int)this;
    if ( v16 < 0 )
    {
      v28 = 9LL;
      goto LABEL_40;
    }
  }
  if ( *((_QWORD *)v5 + 7) )
  {
    v16 = DesktopDictionary::WriteVersionInfo(this, a2, a3);
    if ( v16 < 0 )
    {
      v28 = 14LL;
    }
    else
    {
      v16 = DesktopDictionary::WriteIconNameTable(v5, a2, a3);
      if ( v16 < 0 )
      {
        v28 = 15LL;
      }
      else
      {
        v16 = DesktopDictionary::WriteDesktops(v5, a2, a3);
        if ( v16 >= 0 )
          goto LABEL_21;
        v28 = 16LL;
      }
    }
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v16,
      v29);
    return (unsigned int)v16;
  }
LABEL_21:
  if ( !a3 )
    return 0LL;
  v17 = 64000LL;
  v18 = a3;
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v17;
  }
  while ( v17 );
  v19 = (64000 - v17) & -(__int64)(v17 != 0);
  v20 = v17 == 0 ? 0x80070057 : 0;
  if ( v17 )
  {
    v21 = &a3[v19];
    v22 = 64000 - v19;
    if ( 64000 != v19 )
    {
      v23 = (char *)((char *)L"DesktopDictionary Serialize End\r\n" - (char *)v21);
      do
      {
        if ( !v6 )
          break;
        v24 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v23);
        if ( !v24 )
          break;
        *v21 = v24;
        --v6;
        ++v21;
        --v22;
      }
      while ( v22 );
    }
    v25 = v21 - 1;
    if ( v22 )
      v25 = v21;
    v20 = v22 == 0 ? 0x8007007A : 0;
    *v25 = 0;
  }
  v26 = 0;
  if ( v20 != -2147024774 )
    v26 = v20;
  if ( v26 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v26,
    v29);
  return (unsigned int)v26;
}
