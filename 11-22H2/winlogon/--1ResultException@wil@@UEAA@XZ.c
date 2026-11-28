/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x1400AC018
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x1400AC060 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x140051FD8 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 24);
  wil::details::shared_buffer::reset(this + 22);
  exception::~exception((exception *)this);
}
