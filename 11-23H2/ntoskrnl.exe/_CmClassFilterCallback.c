/*
 * XREFs of _CmClassFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _guard_dispatch_icall
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 */

char __fastcall CmClassFilterCallback(size_t a1, const wchar_t *a2, unsigned int a3, __int64 a4)
{
  char v8; // bl
  const WCHAR *v9; // rdx
  __int64 (__fastcall *v10)(size_t, const wchar_t *, _QWORD, _QWORD); // rax
  unsigned int v12; // [rsp+40h] [rbp-69h] BYREF
  int v13; // [rsp+44h] [rbp-65h] BYREF
  UNICODE_STRING String2; // [rsp+48h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-51h] BYREF
  WCHAR SourceString[40]; // [rsp+70h] [rbp-39h] BYREF

  v12 = 0;
  v13 = 0;
  v8 = 0;
  DestinationString = 0LL;
  String2 = 0LL;
  if ( a4 )
  {
    v9 = *(const WCHAR **)a4;
    if ( !*(_QWORD *)a4
      || !*v9
      || RtlInitUnicodeStringEx(&DestinationString, v9) >= 0
      && (v12 = 78, (int)CmGetDeviceRegProp(a1, a2, 0LL, 9, &v13, SourceString, &v12, 0) >= 0)
      && v13 == 1
      && v12 >= 2
      && (SourceString[38] = 0, RtlInitUnicodeStringEx(&String2, SourceString) >= 0)
      && RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
    {
      v8 = 1;
      v10 = *(__int64 (__fastcall **)(size_t, const wchar_t *, _QWORD, _QWORD))(a4 + 8);
      if ( v10 )
      {
        return v10(a1, a2, a3, *(_QWORD *)(a4 + 16));
      }
    }
  }
  return v8;
}
