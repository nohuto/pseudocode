/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ??1VIDMM_LINEAR_POOL@@QEAA@XZ
 *     ??1VIDMM_PARTITION@@QEAA@XZ
 *     ??_EVIDMM_DEVICE_PAGING_QUEUE@@QEAAPEAXI@Z
 *     ??_GVIDSCH_FLIP_QUEUE@@QEAAPEAXI@Z
 *     VidSchTerminateAdapter
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall `vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *v7; // rdi

  if ( a3 )
  {
    v5 = a3;
    v7 = &a1[a3 * a2];
    do
    {
      v7 -= a2;
      a4(v7);
      --v5;
    }
    while ( v5 );
  }
}
