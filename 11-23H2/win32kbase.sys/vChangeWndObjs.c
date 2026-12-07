/*
 * XREFs of ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 * Callers:
 *     bDynamicModeChange
 * Callees:
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 */

void __fastcall vChangeWndObjs(struct SURFACE *a1, struct PDEV *a2, struct SURFACE *a3, PDEV *a4)
{
  __int64 (*v8)(void); // rax
  _QWORD *i; // rbx
  struct SURFACE *v10; // rax
  __int64 j; // rdi
  __int64 k; // rdi
  HSEMAPHORE v13[5]; // [rsp+20h] [rbp-28h] BYREF
  struct PDEV *v14; // [rsp+58h] [rbp+10h] BYREF
  PDEV *v15; // [rsp+68h] [rbp+20h] BYREF

  v13[0] = *(HSEMAPHORE *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 56LL);
  EngAcquireSemaphore(v13[0]);
  v8 = qword_1C028CC40;
  v14 = a2;
  v15 = a4;
  if ( qword_1C028CC40 )
  {
    v8 = (__int64 (*)(void))qword_1C028CC40();
  }
  for ( i = *(_QWORD **)v8; i; i = (_QWORD *)i[1] )
  {
    v10 = (struct SURFACE *)i[4];
    if ( v10 == a1 )
    {
      for ( j = i[3]; j; j = *(_QWORD *)(j + 160) )
      {
        PDEVOBJ::vReferencePdev(&v15);
        PDEVOBJ::vUnreferencePdev(&v14);
      }
    }
    else if ( v10 == a3 )
    {
      for ( k = i[3]; k; k = *(_QWORD *)(k + 160) )
      {
        PDEVOBJ::vReferencePdev(&v14);
        PDEVOBJ::vUnreferencePdev(&v15);
      }
    }
  }
  SEMOBJ::vUnlock((SEMOBJ *)v13);
}
