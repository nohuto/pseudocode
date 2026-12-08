/*
 * XREFs of OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO
 * Callers:
 *     ObpCreateSymbolicLinkName
 *     ObpLookupObjectName
 *     ObQueryNameStringMode
 * Callees:
 *     <none>
 */

PVOID __fastcall OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO(PESILO a1)
{
  struct _PSP_STORAGE *Storage; // rcx
  __int64 v2; // rax
  __int64 v3; // rdx
  PVOID result; // rax

  if ( a1 )
  {
    Storage = a1->Storage;
  }
  else
  {
    Storage = (struct _PSP_STORAGE *)qword_140D49ED0;
  }
  v2 = PsObjectDirectorySiloContextSlot;
  if ( PsObjectDirectorySiloContextSlot >= 0x20 )
  {
    v2 = PsObjectDirectorySiloContextSlot - 32;
    if ( (unsigned int)v2 >= 0x100 )
    {
      return ObpRootDirectoryObject;
    }
    Storage = (struct _PSP_STORAGE *)*((_QWORD *)Storage + 64);
    if ( !Storage )
    {
      return ObpRootDirectoryObject;
    }
  }
  v3 = *((_QWORD *)Storage + 2 * v2 + 1);
  result = (PVOID)(v3 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v3 & 0xFFFFFFFFFFFFFFFEuLL) == 0 || (v3 & 1) == 0 )
  {
    return ObpRootDirectoryObject;
  }
  return result;
}
