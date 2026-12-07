/*
 * XREFs of ??1CAceList@@QEAA@XZ
 * Callers:
 *     ??_GCAceList@@QEAAPEAXI@Z
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

void __fastcall CAceList::~CAceList(struct _DPA **this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  v2 = *this;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_DeleteCB<CAce>, 0LL);
    *this = 0LL;
  }
  v3 = this[1];
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_DeleteCB<CAce>, 0LL);
    this[1] = 0LL;
  }
  v4 = this[2];
  if ( v4 )
  {
    DPA_DestroyCallback(v4, DPA_DeleteCB<CAce>, 0LL);
    this[2] = 0LL;
  }
  v5 = this[1];
  if ( v5 )
  {
    DPA_DestroyCallback(v5, CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::_StandardDestroyCB, 0LL);
    this[1] = 0LL;
    DPA_Destroy(0LL);
    this[1] = 0LL;
  }
  if ( *this )
  {
    DPA_DestroyCallback(*this, CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::_StandardDestroyCB, 0LL);
    *this = 0LL;
    DPA_Destroy(0LL);
    *this = 0LL;
  }
}
