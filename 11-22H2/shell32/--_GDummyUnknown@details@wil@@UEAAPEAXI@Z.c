/*
 * XREFs of ??_GDummyUnknown@details@wil@@UEAAPEAXI@Z @ 0x18006C950
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

wil::details::DummyUnknown *__fastcall wil::details::DummyUnknown::`scalar deleting destructor'(
        wil::details::DummyUnknown *this,
        char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
