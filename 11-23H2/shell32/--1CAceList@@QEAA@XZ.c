/*
 * XREFs of ??1CAceList@@QEAA@XZ @ 0x180083B28
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180082C78 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x1802EFFB0 (--_GCAceList@@QEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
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
