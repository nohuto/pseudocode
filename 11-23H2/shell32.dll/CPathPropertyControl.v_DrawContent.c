/*
 * XREFs of ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPathPropertyControl::v_DrawContent(
        CPathPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        char a4,
        int a5)
{
  UINT format; // ebx
  unsigned __int16 *v9; // rdx
  char *v11; // r8
  int v12; // edi
  __int64 v13; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v15[264]; // [rsp+240h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  if ( (a4 & 0x10) != 0 )
  {
    format = 43536;
  }
  else
  {
    format = PropCtrlToDrawTextFlags(*((_DWORD *)this + 36), a2) | 0x8800;
  }
  if ( a5 )
  {
    format = format & 0xFFFB7BFF | 0x400;
    v9 = (unsigned __int16 *)*((_QWORD *)this + 41);
LABEL_5:
    DrawTextExW(a2, v9, -1, a3, format, 0LL);
    return 0LL;
  }
  v11 = (char *)*((_QWORD *)this + 41);
  if ( !v11 || !*(_WORD *)v11 )
  {
    return 0LL;
  }
  v12 = StringCchCopyW((char *)pszPath, 260LL, v11);
  if ( v12 < 0 )
  {
    v13 = 123LL;
  }
  else
  {
    PathCompactPathW(a2, pszPath, a3->right - a3->left);
    if ( (format & 0x20000) != 0 )
    {
      format = format & 0xFFFDFFFD | 2;
    }
    if ( (int)AddLtrEscapeCharacters(pszPath, v15) >= 0
      || (v12 = StringCchCopyW((char *)v15, 260LL, (char *)pszPath), v12 >= 0) )
    {
      v9 = v15;
      goto LABEL_5;
    }
    v13 = 135LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
