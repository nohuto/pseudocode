/*
 * XREFs of ?OnCommand@NotesManager@@EEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1802CF570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::OnCommand(NotesManager *this, struct IApplicationFrame *a2, const struct _GUID *a3)
{
  __int64 v4; // rax

  if ( *((_BYTE *)this + 536) )
    return 0LL;
  v4 = *(_QWORD *)&a3->Data1 - ApplicationFrameCloseCommand;
  if ( *(_QWORD *)&a3->Data1 == ApplicationFrameCloseCommand )
    v4 = *(_QWORD *)a3->Data4 - 0x575B26E93947F081LL;
  if ( v4 )
    return 2147500037LL;
  else
    return NotesManager::_DismissViewForFrame((NotesManager *)((char *)this - 144), a2);
}
