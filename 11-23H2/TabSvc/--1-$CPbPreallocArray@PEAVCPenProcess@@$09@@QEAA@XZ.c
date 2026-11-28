/*
 * XREFs of ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ @ 0x180017C6C
 * Callers:
 *     ??1CServiceModule@@QEAA@XZ @ 0x18000FED8 (--1CServiceModule@@QEAA@XZ.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 */

void __fastcall CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>(_QWORD *a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)a1[10];
  if ( v2 )
  {
    if ( v2 != a1 )
      operator delete[](v2);
  }
}
