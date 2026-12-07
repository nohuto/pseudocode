/*
 * XREFs of ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 */

void __fastcall XEPALOBJ::vAddToList(XEPALOBJ *this, HDC **a2)
{
  struct HOBJ__ *v4; // rdx
  HDC *v5[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( XEPALOBJ::bIsPalDefault(this) )
  {
    (*a2)[123] = 0LL;
    (*a2)[124] = 0LL;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)this + 56LL));
    (*a2)[123] = *(HDC *)(*(_QWORD *)this + 40LL);
    *(_QWORD *)(*(_QWORD *)this + 40LL) = **a2;
    (*a2)[124] = 0LL;
    v4 = (struct HOBJ__ *)(*a2)[123];
    if ( v4 )
    {
      MDCOBJA::MDCOBJA((MDCOBJA *)v5, v4);
      if ( v5[0] )
      {
        v5[0][124] = **a2;
        XDCOBJ::vAltUnlockFast(v5);
      }
    }
  }
}
