/*
 * XREFs of ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z
 * Callers:
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z
 * Callees:
 *     ??$?0$02@StringReference@Internal@Windows@@QEAA@AEAY02$$CBG@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CPickerController::_IsExtensionInExtensionVector(__int64 a1, __int64 a2, const unsigned __int16 *a3)
{
  bool v4; // r14
  unsigned int v5; // esi
  const unsigned __int16 *v6; // rdx
  HRESULT v7; // edi
  HSTRING *v8; // rax
  HSTRING v9; // rcx
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v11; // rax
  HSTRING string; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-21h] BYREF
  HSTRING newString; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v16[4]; // [rsp+48h] [rbp-11h] BYREF
  HSTRING v17; // [rsp+68h] [rbp+Fh] BYREF

  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, a3);
  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v14) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v14 )
      {
        break;
      }
      string = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v5, &string);
      if ( v7 >= 0 )
      {
        v8 = Windows::Internal::StringReference::StringReference(&v17, (const unsigned __int16 (*)[3])v6);
        v7 = WindowsTrimStringStart(string, *v8, &newString);
        if ( v7 >= 0 )
        {
          v9 = string;
          string = newString;
          WindowsDeleteString(v9);
          StringRawBuffer = WindowsGetStringRawBuffer(v16[0], 0LL);
          v11 = WindowsGetStringRawBuffer(string, 0LL);
          v4 = CompareStringOrdinal(v11, -1, StringRawBuffer, -1, 1) == 2;
        }
      }
      if ( string )
      {
        WindowsDeleteString(string);
      }
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return v4;
}
