/*
 * XREFs of _anonymous_namespace_::ScaleDialogTemplate_3 @ 0x1801286E4
 * Callers:
 *     _anonymous_namespace_::TextScaleDialogTemplate_3 @ 0x1801287A4 (_anonymous_namespace_--TextScaleDialogTemplate_3.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::details::GetDialogFont @ 0x180113D48 (_anonymous_namespace_--details--GetDialogFont.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_3 @ 0x1801285AC (_anonymous_namespace_--details--GetDialogTemplate_3.c)
 */

__int64 __fastcall anonymous_namespace_::ScaleDialogTemplate_3(HMODULE a1, __int64 a2, int a3, char **a4)
{
  int DialogTemplate_3; // ebx
  __int64 v7; // rdx
  __int64 v9; // rdx
  char *DialogFont; // rax
  int v11; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  DialogTemplate_3 = anonymous_namespace_::details::GetDialogTemplate_3(a1, a2, a4);
  if ( DialogTemplate_3 < 0 )
  {
    v7 = 157LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
      (const char *)(unsigned int)DialogTemplate_3);
    return (unsigned int)DialogTemplate_3;
  }
  if ( !*a4 )
  {
    v9 = 113LL;
LABEL_10:
    DialogTemplate_3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
      (const char *)0x80070057LL);
    v7 = 158LL;
    goto LABEL_3;
  }
  DialogFont = anonymous_namespace_::details::GetDialogFont(*a4);
  if ( !DialogFont )
  {
    v9 = 116LL;
    goto LABEL_10;
  }
  v11 = *(__int16 *)DialogFont;
  if ( v11 == 0x7FFF )
  {
    v9 = 121LL;
    goto LABEL_10;
  }
  *(_WORD *)DialogFont = MulDiv(v11, a3, 100);
  return 0LL;
}
