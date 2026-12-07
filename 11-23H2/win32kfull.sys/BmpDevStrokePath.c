/*
 * XREFs of ?BmpDevStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ?bBmpMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     _guard_dispatch_icall_nop
 *     EngStrokePath
 */

__int64 __fastcall BmpDevStrokePath(
        struct _SURFOBJ *a1,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        LINEATTRS *plineattrs,
        MIX mix)
{
  unsigned int v12; // esi
  __int64 HDEV; // rax
  _QWORD *i; // rbx
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  __int64 v19; // [rsp+58h] [rbp-40h] BYREF
  struct SURFACE *v20; // [rsp+60h] [rbp-38h] BYREF

  v12 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v20, a1);
  if ( a1 )
  {
    v12 = EngStrokePath(a1, ppo, pco, pxo, pbo, pptlBrushOrg, plineattrs, mix);
    HDEV = UserGetHDEV();
    if ( HDEV )
    {
      if ( (*(_DWORD *)(HDEV + 40) & 0x20000000) != 0 )
      {
        for ( i = **(_QWORD ***)(HDEV + 1768); i; i = (_QWORD *)*i )
        {
          v15 = i[6];
          v18 = v15;
          if ( v15 )
          {
            if ( (*(_DWORD *)(v15 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v15 + 2096) & 0x9000) == 0x9000 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v15 + 1760) + 176LL) )
              {
                MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                  (MARK_ACCDRV_NOTIFICATION *)&v19,
                  (struct PDEVOBJ *)&v18,
                  a1);
                (*(void (__fastcall **)(struct _SURFOBJ *, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX))(*(_QWORD *)(v16 + 1760) + 176LL))(
                  a1,
                  ppo,
                  pco,
                  pxo,
                  pbo,
                  pptlBrushOrg,
                  plineattrs,
                  mix);
                if ( v19 )
                {
                  *(_WORD *)(v19 + 78) &= ~0x8000u;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v20 )
  {
    bBmpMakeOpaque(v20);
  }
  return v12;
}
