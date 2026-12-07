/*
 * XREFs of ?bGenColorXlate555@XEPALOBJ@@QEAAHXZ
 * Callers:
 *     ?pGetRGBXlate@XEPALOBJ@@QEAAPEAEXZ
 * Callees:
 *     ?MakeITable@@YAHPEAEPEAURGBX@@H@Z
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 */

__int64 __fastcall XEPALOBJ::bGenColorXlate555(XEPALOBJ *this)
{
  unsigned int v2; // ebx
  struct Gre::Base::SESSION_GLOBALS *v3; // rdx
  __int64 v4; // rcx
  Gre::Base *v5; // rcx

  v2 = 0;
  v3 = Gre::Base::Globals(this);
  v4 = *(_QWORD *)(*(_QWORD *)this + 104LL);
  if ( !v4 || v4 == *((_QWORD *)v3 + 492) )
  {
    *(_QWORD *)(*(_QWORD *)this + 104LL) = Win32AllocPool(0x8000LL, 1650946631LL);
  }
  v5 = *(Gre::Base **)(*(_QWORD *)this + 104LL);
  if ( v5 )
  {
    MakeITable(v5, *(struct RGBX **)(*(_QWORD *)this + 112LL), *(_DWORD *)(*(_QWORD *)this + 28LL));
    v2 = 1;
    *(_DWORD *)(*(_QWORD *)this + 36LL) = XEPALOBJ::ulTime(this);
  }
  return v2;
}
