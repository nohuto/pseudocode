/*
 * XREFs of ?_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z
 * Callers:
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ShellConstructMessageStringW
 */

PWSTR __fastcall CInsertDiscDialog::_AppendHelpLink(CInsertDiscDialog *this, const unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rbx
  char *v5; // rdi
  void *v7; // [rsp+20h] [rbp-18h]

  v3 = 0LL;
  if ( a2 )
  {
    v5 = (char *)this + 56;
    if ( *((_QWORD *)this + 7)
      || (int)TResourceStringAllocCopyEx<unsigned short *>(
                g_hinst,
                0xC3CFu,
                a3,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                v7,
                v5) >= 0 )
    {
      return ShellConstructMessageStringW(g_hinst, L"%1\n\n%2", a2, *(_QWORD *)v5);
    }
  }
  return (PWSTR)v3;
}
