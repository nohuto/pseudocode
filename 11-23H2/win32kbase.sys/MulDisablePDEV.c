/*
 * XREFs of ?MulDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EngFreeMem
 */

void __fastcall MulDisablePDEV(struct PDEV ***pv)
{
  struct PDEV **i; // rbx

  if ( qword_1C028C438 )
  {
    qword_1C028C438(pv[4]);
  }
  for ( i = *pv; i; i = (struct PDEV **)*i )
  {
    PDEVOBJ::vUnreferencePdev(i + 7);
  }
  EngFreeMem(pv);
}
