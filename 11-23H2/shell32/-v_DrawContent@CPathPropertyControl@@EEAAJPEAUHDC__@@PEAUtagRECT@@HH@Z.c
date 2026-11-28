/*
 * XREFs of ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18004CC20
 * Callers:
 *     <none>
 * Callees:
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x18004CD48 (-PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x18004CDB0 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CPathPropertyControl::v_DrawContent(
        CPathPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        char a4,
        int a5)
{
  UINT v8; // ebx
  unsigned __int16 *v9; // rdx
  const unsigned __int16 *v11; // r8
  int v12; // edi
  unsigned int v13; // r8d
  __int64 v14; // rdx
  UINT format; // [rsp+20h] [rbp-468h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v17[264]; // [rsp+240h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  if ( (a4 & 0x10) != 0 )
    v8 = 43536;
  else
    v8 = PropCtrlToDrawTextFlags(*((_DWORD *)this + 36), a2) | 0x8800;
  if ( a5 )
  {
    v8 = v8 & 0xFFFB7BFF | 0x400;
    v9 = (unsigned __int16 *)*((_QWORD *)this + 41);
LABEL_5:
    DrawTextExW(a2, v9, -1, a3, v8, 0LL);
    return 0LL;
  }
  v11 = (const unsigned __int16 *)*((_QWORD *)this + 41);
  if ( !v11 || !*v11 )
    return 0LL;
  v12 = StringCchCopyW(pszPath, 0x104uLL, v11);
  if ( v12 < 0 )
  {
    v14 = 123LL;
  }
  else
  {
    PathCompactPathW(a2, pszPath, a3->right - a3->left);
    if ( (v8 & 0x20000) != 0 )
      v8 = v8 & 0xFFFDFFFD | 2;
    if ( (int)AddLtrEscapeCharacters(pszPath, v17, v13) >= 0 || (v12 = StringCchCopyW(v17, 0x104uLL, pszPath), v12 >= 0) )
    {
      v9 = v17;
      goto LABEL_5;
    }
    v14 = 135LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v12,
    format);
  return (unsigned int)v12;
}
