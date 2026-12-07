/*
 * XREFs of ??_GMIRACAST_CHUNK_LIST@@QEAAPEAXI@Z
 * Callers:
 *     DpiMiracastTearDownAssociation
 *     DxgkMiracastStartMiracastSession
 * Callees:
 *     ?RemoveHead@MIRACAST_CHUNK_LIST@@QEAAPEAUMIRACAST_CHUNK@@XZ
 */

MIRACAST_CHUNK_LIST *__fastcall MIRACAST_CHUNK_LIST::`scalar deleting destructor'(MIRACAST_CHUNK_LIST *this)
{
  struct MIRACAST_CHUNK *v2; // rax

  while ( 1 )
  {
    v2 = MIRACAST_CHUNK_LIST::RemoveHead(this);
    if ( !v2 )
    {
      break;
    }
    ExFreePoolWithTag(v2, 0);
  }
  if ( this )
  {
    ExFreePoolWithTag(this, 0);
  }
  return this;
}
