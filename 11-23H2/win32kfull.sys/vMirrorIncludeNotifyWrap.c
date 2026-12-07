/*
 * XREFs of vMirrorIncludeNotifyWrap
 * Callers:
 *     <none>
 * Callees:
 *     ?bStockSurface@SURFACE@@QEAAHXZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?vMirrorNotifyDrawing@@YAXAEAVPDEVOBJ@@PEAVSURFACE@@H@Z
 */

void __fastcall vMirrorIncludeNotifyWrap(__int64 a1, struct SURFACE *a2, int a3)
{
  __int64 v5; // rdx
  int v6; // edx
  XDCOBJ *v7; // r9
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v8 = v5;
  if ( v5
    && (*(_DWORD *)(v5 + 40) & 0x2020001) == 0x2020001
    && (*((_DWORD *)a2 + 28) & 0x4000000) != 0
    && a2 != SURFACE::pdibDefault
    && !SURFACE::bStockSurface(a2)
    && (v6 & 0x400800) == 0 )
  {
    XDCOBJ::GreBaseGlobalsCached(v7);
    if ( a3 )
    {
      *((_DWORD *)a2 + 28) |= 0x10u;
      vMirrorNotifyDrawing((struct PDEVOBJ *)&v8, a2, 1);
    }
    else
    {
      vMirrorNotifyDrawing((struct PDEVOBJ *)&v8, a2, 0);
      *((_DWORD *)a2 + 28) &= ~0x10u;
    }
  }
}
