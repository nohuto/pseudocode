/*
 * XREFs of ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z @ 0x18015F268
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x180160418 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004A82C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationResult(
        CAppointmentHostedWindowActivationInfo *this,
        const WCHAR *a2)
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
        Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(**((_QWORD **)this + 26) + 16LL), &string);
    }
    else
    {
      v3 = -2147467261;
    }
    if ( v4 )
      WindowsDeleteString(v4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
