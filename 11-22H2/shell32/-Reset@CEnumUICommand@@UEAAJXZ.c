/*
 * XREFs of ?Reset@CEnumUICommand@@UEAAJXZ @ 0x1800E5220
 * Callers:
 *     ?Reset@CEnumUICommand@@W7EAAJXZ @ 0x18016C4B0 (-Reset@CEnumUICommand@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumUICommand::Reset(CEnumUICommand *this)
{
  *((_DWORD *)this + 13) = 0;
  return 0LL;
}
