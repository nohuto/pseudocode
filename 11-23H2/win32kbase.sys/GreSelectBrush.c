/*
 * XREFs of GreSelectBrush
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GreSelectBrushInternal@@YAPEAUHBRUSH__@@AEAVXDCOBJ@@PEAU1@H@Z
 */

__int64 __fastcall GreSelectBrush(struct HOBJ__ *a1, struct HOBJ__ *a2)
{
  __int64 v3; // rbx
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0LL;
  DCOBJ::DCOBJ((DCOBJ *)v5, a1);
  if ( v5[0] )
  {
    v3 = GreSelectBrushInternal((struct XDCOBJ *)v5, a2, 1);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v5);
  return v3;
}
