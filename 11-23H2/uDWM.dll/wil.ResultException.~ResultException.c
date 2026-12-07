/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 */

void __fastcall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 23);
  wil::details::shared_buffer::reset(this + 21);
  *this = (volatile signed __int32 *)&stdext::exception::`vftable';
}
