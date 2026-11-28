/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x180146580
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180146950 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180082E4C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 24);
  wil::details::shared_buffer::reset(this + 22);
  exception::~exception((exception *)this);
}
