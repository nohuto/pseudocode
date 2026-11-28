/*
 * XREFs of ?InvalidateLastWrite@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@@Z @ 0x18026DB30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionList::InvalidateLastWrite(_QWORD *a1, char a2)
{
  __int64 v2; // rcx

  if ( (a2 & 1) != 0 )
    a1[11] = 0LL;
  if ( (a2 & 2) != 0 )
    a1[12] = 0LL;
  if ( (a2 & 4) != 0 )
    a1[13] = 0LL;
  v2 = a1[7];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  return 0LL;
}
