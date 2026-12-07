/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z
 * Callers:
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs
 * Callees:
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z
 *     DSA_Create
 */

__int64 __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::Initialize(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        struct IContextMenu **const a2)
{
  int v3; // esi
  int v4; // ebx
  HDSA *i; // rdi
  HDSA v6; // rax

  v3 = CContextMenuOnContextMenuArray::Initialize(this, a2);
  if ( v3 >= 0 )
  {
    v4 = 0;
    for ( i = (HDSA *)((char *)this + 216); ; ++i )
    {
      v6 = DSA_Create(164, 4);
      *i = v6;
      if ( !v6 )
      {
        break;
      }
      if ( (unsigned int)++v4 >= 5 )
      {
        return (unsigned int)v3;
      }
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
