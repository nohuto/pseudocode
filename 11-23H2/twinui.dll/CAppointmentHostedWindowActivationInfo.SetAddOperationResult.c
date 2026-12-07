/*
 * XREFs of ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationResult(
        CAppointmentHostedWindowActivationInfo *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // edi
  HSTRING v4; // rbx
  int v5; // eax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 50) == 1 )
  {
    v4 = 0LL;
    string = 0LL;
    if ( a2 )
    {
      v5 = Windows::Internal::String::_InitializeHelper(&string, a2);
      v4 = string;
      v3 = v5;
      if ( v5 >= 0 )
      {
        Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(**((_QWORD **)this + 26) + 16LL), &string);
      }
    }
    else
    {
      v3 = -2147467261;
    }
    if ( v4 )
    {
      WindowsDeleteString(v4);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
