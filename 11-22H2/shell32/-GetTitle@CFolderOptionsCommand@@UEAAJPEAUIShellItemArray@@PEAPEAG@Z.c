/*
 * XREFs of ?GetTitle@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800688D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResourceStringCoAllocCopy@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1802467A8 (-ResourceStringCoAllocCopy@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 */

__int64 __fastcall CFolderOptionsCommand::GetTitle(
        CFolderOptionsCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ResourceStringCoAllocCopy(g_hinst, 0x9253u, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15B2,
    (unsigned int)"shell\\shell32\\uitasks.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}
