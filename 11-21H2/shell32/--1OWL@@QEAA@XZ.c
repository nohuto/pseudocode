/*
 * XREFs of ??1OWL@@QEAA@XZ @ 0x1802E7C40
 * Callers:
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$3 @ 0x1802E76D9 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$3.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$4 @ 0x1802E76EC (_CEnumHandlers--CEnumHandlers_--_1_--dtor$4.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$6 @ 0x1802E7712 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$6.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$7 @ 0x1802E7725 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$7.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$8 @ 0x1802E7738 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$8.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$9 @ 0x1802E774B (_CEnumHandlers--CEnumHandlers_--_1_--dtor$9.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$10 @ 0x1802E775E (_CEnumHandlers--CEnumHandlers_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

void __fastcall OWL::~OWL(HKEY *this)
{
  HKEY v1; // rcx

  v1 = *this;
  if ( v1 )
    RegCloseKey(v1);
}
