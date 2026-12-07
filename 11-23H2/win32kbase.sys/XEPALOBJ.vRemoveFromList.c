/*
 * XREFs of ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 */

void __fastcall XEPALOBJ::vRemoveFromList(XEPALOBJ *this, struct XDCOBJ *a2)
{
  struct HOBJ__ *v4; // rdx
  struct HOBJ__ *v5; // rdx
  HDC *v6[4]; // [rsp+20h] [rbp-48h] BYREF
  HDC *v7[5]; // [rsp+40h] [rbp-28h] BYREF

  if ( !XEPALOBJ::bIsPalDefault(this) )
  {
    v4 = *(struct HOBJ__ **)(*(_QWORD *)a2 + 984LL);
    if ( v4 )
    {
      MDCOBJA::MDCOBJA((MDCOBJA *)v6, v4);
      if ( v6[0] )
      {
        v6[0][124] = *(HDC *)(*(_QWORD *)a2 + 992LL);
        XDCOBJ::vAltUnlockFast(v6);
      }
    }
    v5 = *(struct HOBJ__ **)(*(_QWORD *)a2 + 992LL);
    if ( v5 )
    {
      MDCOBJA::MDCOBJA((MDCOBJA *)v7, v5);
      if ( v7[0] )
      {
        v7[0][123] = *(HDC *)(*(_QWORD *)a2 + 984LL);
        XDCOBJ::vAltUnlockFast(v7);
      }
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)this + 40LL) = *(_QWORD *)(*(_QWORD *)a2 + 984LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 56LL));
  }
  *(_QWORD *)(*(_QWORD *)a2 + 992LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)a2 + 984LL) = 0LL;
}
