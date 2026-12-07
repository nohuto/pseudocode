/*
 * XREFs of PsMakeSiloContextPermanent
 * Callers:
 *     <none>
 * Callees:
 *     PspStorageMakeSlotReadOnly
 */

NTSTATUS PsMakeSiloContextPermanent(PESILO Silo, ULONG ContextSlot)
{
  struct _PSP_STORAGE *Storage; // rcx

  if ( Silo )
  {
    Storage = Silo->Storage;
  }
  else
  {
    Storage = (struct _PSP_STORAGE *)qword_140D49ED0;
  }
  return PspStorageMakeSlotReadOnly((__int64)Storage, ContextSlot);
}
