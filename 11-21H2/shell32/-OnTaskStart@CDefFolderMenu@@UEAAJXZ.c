/*
 * XREFs of ?OnTaskStart@CDefFolderMenu@@UEAAJXZ @ 0x180278BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::OnTaskStart(CDefFolderMenu *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 309);
  if ( !v1 )
  {
    *((_QWORD *)this + 155) = SetTimer(0LL, 0LL, 0x12Cu, CDefFolderMenu::_TimerProc);
    v1 = *((_DWORD *)this + 309);
  }
  *((_DWORD *)this + 309) = v1 + 1;
  return 0LL;
}
