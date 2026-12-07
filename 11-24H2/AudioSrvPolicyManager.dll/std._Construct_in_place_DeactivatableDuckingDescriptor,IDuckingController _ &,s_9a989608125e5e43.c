/*
 * XREFs of ??$_Construct_in_place@VDeactivatableDuckingDescriptor@@AEAPEAUIDuckingController@@AEAV?$shared_ptr@VDuckingDescriptor@@@std@@@std@@YAXAEAVDeactivatableDuckingDescriptor@@AEAPEAUIDuckingController@@AEAV?$shared_ptr@VDuckingDescriptor@@@0@@Z
 * Callers:
 *     _lambda_5f73260db21cd4e80ff2f87aa86ff472_::operator()
 * Callees:
 *     ??0DeactivatableDuckingDescriptor@@QEAA@PEAUIDuckingController@@AEBV?$shared_ptr@VDuckingDescriptor@@@std@@@Z
 */

_QWORD *__fastcall std::_Construct_in_place<DeactivatableDuckingDescriptor,IDuckingController * &,std::shared_ptr<DuckingDescriptor> &>(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  return DeactivatableDuckingDescriptor::DeactivatableDuckingDescriptor(a1, *a2, a3);
}
