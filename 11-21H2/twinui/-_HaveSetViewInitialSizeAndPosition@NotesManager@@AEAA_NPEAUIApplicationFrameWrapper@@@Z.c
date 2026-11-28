/*
 * XREFs of ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1802E68A0
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1800EC500 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall NotesManager::_HaveSetViewInitialSizeAndPosition(
        RTL_SRWLOCK *this,
        struct IApplicationFrameWrapper *a2)
{
  RTL_SRWLOCK *v2; // rbx
  char *i; // rcx
  _DWORD *v6; // rax
  char v7; // di

  v2 = this + 44;
  AcquireSRWLockShared(this + 44);
  for ( i = (char *)this[46].Ptr; ; i += 16 )
  {
    if ( i == this[47].Ptr )
      goto LABEL_5;
    v6 = *(_DWORD **)i;
    if ( a2 == *(struct IApplicationFrameWrapper **)(*(_QWORD *)i + 32LL) )
      break;
  }
  if ( !v6[12] && !v6[13] && !v6[10] && !v6[11] )
  {
LABEL_5:
    v7 = 0;
    goto LABEL_6;
  }
  v7 = 1;
LABEL_6:
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v7;
}
