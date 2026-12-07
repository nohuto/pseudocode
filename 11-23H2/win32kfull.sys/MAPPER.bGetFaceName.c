/*
 * XREFs of ?bGetFaceName@MAPPER@@AEAAHXZ
 * Callers:
 *     ??0MAPPER@@QEAA@PEAVXDCOBJ@@PEAKPEAU_POINTL@@1PEBUtagENUMLOGFONTEXDVW@@PEBGKHK@Z
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAVXDCOBJ@@PEAUtagENUMLOGFONTEXDVW@@PEBGKKPEAKPEAU_POINTL@@3H@Z
 * Callees:
 *     ?bCalcOrientation@MAPPER@@QEAAHXZ
 *     ?bCalculateWishCell@MAPPER@@AEAAHXZ
 *     ?bFindBitmapFont@MAPPER@@QEAAHPEBG@Z
 *     ?FindFaceName@@YAPEAGK@Z
 */

__int64 __fastcall MAPPER::bGetFaceName(MAPPER *this)
{
  __int64 v2; // rax
  unsigned __int8 v3; // r8
  int v4; // r10d
  __int64 v5; // rax
  int v6; // edx
  char v7; // di
  char v8; // r11
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int16 *FaceName; // rsi
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax

  v2 = SGDGetSessionState(this);
  v3 = *((_BYTE *)this + 284);
  if ( v3 == 1 )
  {
    v3 = *(_BYTE *)(*(_QWORD *)(v2 + 32) + 19528LL);
  }
  v4 = *((_DWORD *)this + 63);
  v5 = *((_QWORD *)this + 1);
  *((_DWORD *)this + 63) = v4 | 0x20000;
  v6 = v3 | 0x8000;
  v7 = *(_BYTE *)(v5 + 27) & 3;
  if ( v7 != 1 )
  {
    v6 = v3;
  }
  v8 = *(_BYTE *)(v5 + 27) & 0x70;
  if ( v8 == 16 )
  {
    v9 = v6 | 0x4000;
  }
  else
  {
    v9 = v6;
    if ( !v7 && v8 == 48 )
    {
      v9 = v6 | 0x8000;
    }
  }
  v10 = v9 | 0x2000;
  if ( (v4 & 0x2000000) == 0 )
  {
    v10 = v9;
  }
  if ( v3 || (v4 & 0x100) == 0 || (v4 & 4) == 0 && !(unsigned int)MAPPER::bCalculateWishCell(this) )
  {
    goto LABEL_21;
  }
  if ( (*((_DWORD *)this + 63) & 0x80000) == 0 && !(unsigned int)MAPPER::bCalcOrientation((__int64 **)this) )
  {
    goto LABEL_21;
  }
  v11 = *((_DWORD *)this + 44);
  if ( v11 )
  {
    if ( v11 != 900 && v11 != 1800 && v11 != 2700 )
    {
      goto LABEL_21;
    }
  }
  v12 = v10;
  LODWORD(v12) = v10 | 0x1000;
  FaceName = FindFaceName(v12);
  if ( (unsigned int)MAPPER::bFindBitmapFont(this, FaceName)
    || (v14 = v10,
        LODWORD(v14) = v10 | 0x800,
        FaceName = FindFaceName(v14),
        (unsigned int)MAPPER::bFindBitmapFont(this, FaceName)) )
  {
    *((_QWORD *)this + 2) = FaceName;
    return 1LL;
  }
  if ( (*((_DWORD *)this + 63) & 0x100000) == 0 )
  {
LABEL_21:
    v15 = FindFaceName(v10);
    if ( *v15 || (*((_DWORD *)this + 63) & 0x40000000) == 0 )
    {
      *((_QWORD *)this + 2) = v15;
    }
    return 1LL;
  }
  return 0LL;
}
