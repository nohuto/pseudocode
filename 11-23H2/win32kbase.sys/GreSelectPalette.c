/*
 * XREFs of GreSelectPalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 */

HPALETTE __fastcall GreSelectPalette(struct HOBJ__ *a1, struct HOBJ__ *a2, int a3)
{
  HPALETTE v5; // rbx
  __int64 v7; // rax
  unsigned int v8; // ecx
  _QWORD v9[8]; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0LL;
  DCOBJ::DCOBJ((DCOBJ *)v9, a1);
  if ( v9[0] )
  {
    if ( *(_WORD *)(v9[0] + 12LL) == 1 )
    {
      v5 = SelectPaletteWorker((struct XDCOBJ *)v9, a2, a3);
    }
    else
    {
      v7 = *(_QWORD *)(v9[0] + 48LL);
      if ( v7 )
      {
        v8 = *(_DWORD *)(v7 + 40);
      }
      else
      {
        v8 = 0;
      }
      TraceLoggingWriteUnsupportedGdiUsage(17LL, v8, *(unsigned __int16 *)(v9[0] + 12LL), 0LL, 0LL);
    }
  }
  DCOBJ::~DCOBJ((DCOBJ *)v9);
  return v5;
}
