/*
 * XREFs of ??B?$RedirectedFieldfDeferredDesktopRotation@I@tagKERNELDESKTOPINFO@@QEBAIXZ
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall tagKERNELDESKTOPINFO::RedirectedFieldfDeferredDesktopRotation<unsigned int>::operator unsigned int(
        __int64 a1)
{
  return (*(_DWORD *)(*(_QWORD *)(a1 - 250) + 64LL) >> 1) & 1;
}
