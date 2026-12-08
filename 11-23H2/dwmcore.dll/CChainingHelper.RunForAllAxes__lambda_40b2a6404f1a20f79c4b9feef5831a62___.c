/*
 * XREFs of CChainingHelper::RunForAllAxes__lambda_40b2a6404f1a20f79c4b9feef5831a62___
 * Callers:
 *     ?UpdateConfigurationIfDirty@CChainingHelper@@QEAAXXZ
 * Callees:
 *     _anonymous_namespace_::GetTemporaryConfigurationAxis
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 CChainingHelper::RunForAllAxes__lambda_40b2a6404f1a20f79c4b9feef5831a62___()
{
  int i; // ebx
  unsigned int TemporaryConfigurationAxis; // eax
  __int64 v2; // r10
  _BYTE *v3; // r9
  __int64 v4; // r11
  int v5; // r8d
  __int64 result; // rax

  for ( i = 0; i < 3; ++i )
  {
    TemporaryConfigurationAxis = anonymous_namespace_::GetTemporaryConfigurationAxis(i);
    LOBYTE(v3) = *v3;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _BYTE *, int))(v2 + 200))(
               v4 + 64,
               TemporaryConfigurationAxis,
               0LL,
               v3,
               v5);
  }
  return result;
}
