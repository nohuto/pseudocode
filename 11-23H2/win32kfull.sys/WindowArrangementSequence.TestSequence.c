/*
 * XREFs of ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?ArrangementHotKey@NotifyShell@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@_J@Z
 */

void __fastcall WindowArrangementSequence::TestSequence(
        WindowArrangementSequence *this,
        const struct tagHOTKEY *a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned int a5)
{
  int v6; // eax
  int v7; // ecx
  bool v8; // zf

  if ( this )
  {
    if ( (a4 | ((unsigned __int16)a2 << 16)) == *(_QWORD *)(SGDGetUserSessionState(this, a2, a3) + 13792) )
    {
      return;
    }
    v6 = *(_QWORD *)this == gptiRit && (unsigned int)(*((_DWORD *)this + 10) - 16) <= 8;
    if ( WindowArrangementSequence::fWindowArrangementSequenceInProgress == v6 )
    {
      return;
    }
    WindowArrangementSequence::fWindowArrangementSequenceInProgress = v6;
    v8 = v6 == 0;
    goto LABEL_19;
  }
  if ( a5 )
  {
    if ( !(_DWORD)a3 )
    {
      if ( !WindowArrangementSequence::fWindowArrangementSequenceInProgress )
      {
        return;
      }
      goto LABEL_20;
    }
    if ( !WindowArrangementSequence::fWindowArrangementSequenceInProgress )
    {
      return;
    }
    v8 = (a3 & 0xE) == 0;
LABEL_19:
    if ( !v8 )
    {
      return;
    }
LABEL_20:
    v7 = 1;
    goto LABEL_21;
  }
  if ( (_DWORD)a3 == 8 && WindowArrangementSequence::fWindowArrangementSequenceInProgress )
  {
    v7 = 2;
LABEL_21:
    NotifyShell::ArrangementHotKey(v7, 8LL);
    WindowArrangementSequence::fWindowArrangementSequenceInProgress = 0;
  }
}
