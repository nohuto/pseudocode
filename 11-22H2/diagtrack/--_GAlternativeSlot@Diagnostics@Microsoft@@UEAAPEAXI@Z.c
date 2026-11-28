/*
 * XREFs of ??_GAlternativeSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180272D80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1AlternativeSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180272AB8 (--1AlternativeSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

wil::details **__fastcall Microsoft::Diagnostics::AlternativeSlot::`scalar deleting destructor'(
        wil::details **this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::AlternativeSlot::~AlternativeSlot(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
