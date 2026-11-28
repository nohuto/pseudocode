/*
 * XREFs of _GlobalRudeWindowNotifications_CreateInstance_::_1_::dtor$3 @ 0x1800F782C
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX0@Z @ 0x18014C020 (--3@YAXPEAX0@Z.c)
 */

void __fastcall GlobalRudeWindowNotifications_CreateInstance_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 40), *(void **)(a2 + 32));
}
