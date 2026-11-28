/*
 * XREFs of ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ @ 0x1800167AC
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ @ 0x18001CC38 (--1CServiceModule@@UEAA@XZ.c)
 *     _CServiceModule::CServiceModule_::_1_::dtor$2 @ 0x180037BDA (_CServiceModule--CServiceModule_--_1_--dtor$2.c)
 * Callees:
 *     <none>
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
