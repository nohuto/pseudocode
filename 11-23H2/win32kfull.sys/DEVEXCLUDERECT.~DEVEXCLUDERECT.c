/*
 * XREFs of ??1DEVEXCLUDERECT@@QEAA@XZ
 * Callers:
 *     ?GreDrawEscape@@YAHPEAUHDC__@@HAEBV?$umptr_r@D@@@Z
 *     ?iOpenGLExtEscape@@YAHAEAVDCOBJ@@HHPEAXH1@Z
 *     ?SpSaveScreenBits@@YA_KPEAU_SURFOBJ@@K_KPEAU_RECTL@@@Z
 * Callees:
 *     ??0BMPDEVDCOPEN@@QEAA@PEAVXDCOBJ@@@Z
 *     ??0REDIRDEVDCOPEN@@QEAA@PEAVXDCOBJ@@@Z
 *     ?bBmpMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?bMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?GreUnTearDownSprites@@YAXPEAUHDEV__@@PEAU_RECTL@@H@Z
 */

void __fastcall DEVEXCLUDERECT::~DEVEXCLUDERECT(DEVEXCLUDERECT *this)
{
  struct SURFACE *v2; // [rsp+30h] [rbp+8h] BYREF
  struct SURFACE *v3; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)this )
  {
    REDIRDEVDCOPEN::REDIRDEVDCOPEN((REDIRDEVDCOPEN *)&v3, *((struct XDCOBJ **)this + 4));
    BMPDEVDCOPEN::BMPDEVDCOPEN((BMPDEVDCOPEN *)&v2, *((struct XDCOBJ **)this + 4));
    GreUnTearDownSprites(*((_QWORD **)this + 1), (struct _RECTL *)this + 1);
    if ( v2 )
    {
      bBmpMakeOpaque(v2);
    }
    if ( v3 )
    {
      bMakeOpaque(v3);
    }
  }
}
