/*
 * XREFs of ??1?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAA@XZ
 * Callers:
 *     ??1CServiceModule@@UEAA@XZ
 *     _CServiceModule::CServiceModule_::_1_::dtor$2
 * Callees:
 *     <none>
 */

__int64 __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::~CPbPreallocArray<CServiceModule::SessionDelayHandles,10>(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 160);
  if ( v2 )
  {
    if ( v2 != result )
    {
      return operator delete[](v2);
    }
  }
  return result;
}
