/*
 * XREFs of ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ
 * Callers:
 *     ??1CServiceModule@@QEAA@XZ
 * Callees:
 *     ??_V@YAXPEAX@Z
 */

void __fastcall CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>(_QWORD *a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)a1[10];
  if ( v2 )
  {
    if ( v2 != a1 )
    {
      operator delete[](v2);
    }
  }
}
