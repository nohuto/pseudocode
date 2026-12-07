/*
 * XREFs of ?GetFruIdDescPost@SC_DISK@@AEAAJPEAU_STORAGE_FRU_ID_DESCRIPTOR@@@Z
 * Callers:
 *     ?GetStoragePropertyPost@SC_DISK@@MEAAJW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKE@Z
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 *     memmove
 */

__int64 __fastcall SC_DISK::GetFruIdDescPost(struct _UNICODE_STRING *this, struct _STORAGE_FRU_ID_DESCRIPTOR *a2)
{
  char *v4; // rax
  char *v5; // rdi
  unsigned int v6; // ebx

  v4 = (char *)SC_ENV::Allocate(a2->IdentifierSize + 1);
  v5 = v4;
  if ( v4 )
  {
    memmove(v4, a2->Identifier, a2->IdentifierSize);
    v6 = ScAnsiToUnicodeString(v5, this + 18);
    SC_ENV::Free(v5);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
