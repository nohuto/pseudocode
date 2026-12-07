/*
 * XREFs of wil::details::lambda_call__lambda_fd363d759ea9383e34f29f9fac21f9f1___::_lambda_call__lambda_fd363d759ea9383e34f29f9fac21f9f1___
 * Callers:
 *     ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 * Callees:
 *     ??_GCProcessorTransaction@@QEAAPEAXI@Z
 */

__int64 __fastcall wil::details::lambda_call__lambda_fd363d759ea9383e34f29f9fac21f9f1___::_lambda_call__lambda_fd363d759ea9383e34f29f9fac21f9f1___(
        _BYTE *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    v2 = *(void **)(*(_QWORD *)a1 + 768LL);
    if ( v2 )
    {
      CProcessorTransaction::`scalar deleting destructor'(v2);
    }
    result = *(_QWORD *)a1;
    *(_QWORD *)(*(_QWORD *)a1 + 768LL) = 0LL;
  }
  return result;
}
