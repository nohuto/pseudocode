/*
 * XREFs of CChainingHelper::RunForAllAxes__lambda_ff7ff6922ce62528cf9facebf3a4fb75___
 * Callers:
 *     ?UpdateConfigurationIfDirty@CChainingHelper@@QEAAXXZ
 * Callees:
 *     _anonymous_namespace_::GetTemporaryConfigurationAxis
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChainingHelper::RunForAllAxes__lambda_ff7ff6922ce62528cf9facebf3a4fb75___(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned int TemporaryConfigurationAxis; // eax
  __int64 v7; // r11
  __int64 result; // rax

  v2 = 0;
  v4 = 0LL;
  do
  {
    v5 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
    TemporaryConfigurationAxis = anonymous_namespace_::GetTemporaryConfigurationAxis(v2);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v7 + 200))(v5 + 64, TemporaryConfigurationAxis, 0LL);
    ++v2;
    v4 += 12LL;
  }
  while ( v2 < 3 );
  return result;
}
