/*
 * XREFs of ?InternalAddRef@?$ComPtr@VNotesManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1802CDB44
 * Callers:
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802EB4F0 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<NotesManager>::InternalAddRef(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v2 + 196), a2);
  return result;
}
