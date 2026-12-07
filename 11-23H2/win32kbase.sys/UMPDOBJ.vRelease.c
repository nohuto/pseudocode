/*
 * XREFs of ?vRelease@UMPDOBJ@@SAXPEAV1@H@Z
 * Callers:
 *     ?vUMPDThreadCleanup@@YAXPEAU_W32THREAD@@@Z
 * Callees:
 *     ??1UMPDREF@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall UMPDOBJ::vRelease(struct UMPDOBJ *a1, int a2)
{
  __int64 v4; // rdx
  struct UMPDOBJ **v5; // rcx
  char *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = (char *)a1;
  if ( qword_1C028CE18 && (int)qword_1C028CE18() >= 0 && qword_1C028CE20 )
  {
    qword_1C028CE20(a1);
  }
  if ( a2 )
  {
    v4 = *((_QWORD *)a1 + 5);
    if ( *(struct UMPDOBJ **)(v4 + 8) != (struct UMPDOBJ *)((char *)a1 + 40)
      || (v5 = (struct UMPDOBJ **)*((_QWORD *)a1 + 6), *v5 != (struct UMPDOBJ *)((char *)a1 + 40)) )
    {
      __fastfail(3u);
    }
    *v5 = (struct UMPDOBJ *)v4;
    *(_QWORD *)(v4 + 8) = v5;
  }
  UMPDREF::~UMPDREF(&v6);
}
