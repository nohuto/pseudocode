/*
 * XREFs of _anonymous_namespace_::ScaleDialogTemplate_1 @ 0x1801259AC
 * Callers:
 *     _anonymous_namespace_::TextScaleDialogTemplate_1 @ 0x180125B30 (_anonymous_namespace_--TextScaleDialogTemplate_1.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::details::GetDialogFont @ 0x180112338 (_anonymous_namespace_--details--GetDialogFont.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_1 @ 0x1801257A8 (_anonymous_namespace_--details--GetDialogTemplate_1.c)
 */

__int64 __fastcall anonymous_namespace_::ScaleDialogTemplate_1(HMODULE a1, __int64 a2, int a3, char **a4)
{
  int DialogTemplate_1; // ebx
  __int64 v7; // rdx
  __int64 v9; // rdx
  char *DialogFont; // rax
  int v11; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  DialogTemplate_1 = anonymous_namespace_::details::GetDialogTemplate_1(a1, a2, a4);
  if ( DialogTemplate_1 < 0 )
  {
    v7 = 157LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
      (const char *)(unsigned int)DialogTemplate_1);
    return (unsigned int)DialogTemplate_1;
  }
  if ( !*a4 )
  {
    v9 = 113LL;
LABEL_10:
    DialogTemplate_1 = -2147024809;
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
