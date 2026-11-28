/*
 * XREFs of ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ @ 0x180015F5C
 * Callers:
 *     ??1CServiceModule@@QEAA@XZ @ 0x18000FE78 (--1CServiceModule@@QEAA@XZ.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000FF3C (--_V@YAXPEAX@Z.c)
 */

void __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::~CPbPreallocArray<CServiceModule::SessionDelayHandles,10>(
        _QWORD *a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)a1[20];
  if ( v2 )
  {
    if ( v2 != a1 )
      operator delete[](v2);
  }
}
