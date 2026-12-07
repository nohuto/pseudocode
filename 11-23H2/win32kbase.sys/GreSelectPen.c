/*
 * XREFs of GreSelectPen
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GreSelectPenInternal@@YAPEAUHPEN__@@AEAVXDCOBJ@@PEAU1@H@Z
 */

struct HOBJ__ *__fastcall GreSelectPen(struct HOBJ__ *a1, struct HOBJ__ *a2)
{
  struct HOBJ__ *v3; // rbx
  struct HOBJ__ ***v5[9]; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0LL;
  DCOBJ::DCOBJ((DCOBJ *)v5, a1);
  if ( v5[0] )
  {
    v3 = GreSelectPenInternal(v5, a2, 1);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v5);
  return v3;
}
