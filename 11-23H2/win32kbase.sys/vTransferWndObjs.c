/*
 * XREFs of ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 * Callers:
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 * Callees:
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 */

void __fastcall vTransferWndObjs(struct SURFACE *a1, struct PDEV *a2, PDEV *a3)
{
  __int64 (*v6)(void); // rax
  __int64 i; // rbx
  __int64 j; // rdi
  PDEV *v9; // [rsp+48h] [rbp+10h] BYREF
  struct PDEV *v10; // [rsp+50h] [rbp+18h] BYREF
  HSEMAPHORE v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = *(HSEMAPHORE *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 56LL);
  EngAcquireSemaphore(v11);
  v6 = qword_1C028CC40;
  v10 = a2;
  v9 = a3;
  if ( qword_1C028CC40 )
  {
    v6 = (__int64 (*)(void))qword_1C028CC40();
  }
  for ( i = *(_QWORD *)v6; i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(struct SURFACE **)(i + 32) == a1 )
    {
      for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
      {
        PDEVOBJ::vReferencePdev(&v9);
        PDEVOBJ::vUnreferencePdev(&v10);
      }
    }
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v11);
}
