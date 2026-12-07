/*
 * XREFs of ?GetTitle@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResourceStringCoAllocCopy@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFolderOptionsCommand::GetTitle(
        CFolderOptionsCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ResourceStringCoAllocCopy(g_hinst, 0x9253u, a3);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    5554LL,
    (__int64)"shell\\shell32\\uitasks.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
