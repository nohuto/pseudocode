/*
 * XREFs of ?Clear@CSid@ATL@@AEAAXXZ
 * Callers:
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z
 *     _ATL::CSid::LoadAccount_::_1_::catch$5
 * Callees:
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 */

void __fastcall ATL::CSid::Clear(ATL::CSid *this)
{
  *((_DWORD *)this + 20) = 7;
  ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)this + 11);
  ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)this + 12);
  ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)this + 13);
  ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)this + 14);
  *((_BYTE *)this + 76) = 0;
}
