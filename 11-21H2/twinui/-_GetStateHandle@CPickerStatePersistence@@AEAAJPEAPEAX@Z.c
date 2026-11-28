/*
 * XREFs of ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x18034CA40
 * Callers:
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x18034C6BC (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x18034C8A0 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerStatePersistence::_GetStateHandle(CallerIdentity **this, void **a2, void **a3)
{
  *a2 = 0LL;
  if ( *this && this[1] )
    return CallerIdentity::GetStateHandle(*this, (unsigned __int16 *)a2, a3);
  else
    return 2147500037LL;
}
