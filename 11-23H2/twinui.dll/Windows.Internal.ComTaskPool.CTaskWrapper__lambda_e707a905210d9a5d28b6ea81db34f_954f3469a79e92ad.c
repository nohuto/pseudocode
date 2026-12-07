/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&___lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_
 * Callers:
 *     _lambda_81dcb0716879a00a574e9df99fe63366_::operator()
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const___::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_____lambda_e707a905210d9a5d28b6ea81db34f47e__const___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[2] = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 2);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 3);
  *a1 = off_180465BA0;
  return a1;
}
