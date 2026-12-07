/*
 * XREFs of PiRegStateOpenClassKey
 * Callers:
 *     PpRegStateReadCreateClassCreationSettings
 *     PpRegStateUpdateStackCreationSettings
 * Callees:
 *     __security_check_cookie
 *     CmRegUtilCreateWstrKey
 *     CmRegUtilOpenExistingWstrKey
 */

int __fastcall PiRegStateOpenClassKey(unsigned int *a1, __int64 a2, int a3, ULONG *a4, _QWORD *a5)
{
  int result; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  HANDLE v10; // rbx
  NTSTATUS v11; // eax
  ULONG v12; // esi
  int v13; // edi
  ULONG v14; // [rsp+70h] [rbp-61h] BYREF
  int v15; // [rsp+74h] [rbp-5Dh]
  HANDLE Handle; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v17[2]; // [rsp+80h] [rbp-51h] BYREF
  wchar_t Dest[40]; // [rsp+90h] [rbp-41h] BYREF

  v15 = a3;
  Handle = 0LL;
  v17[0] = 0LL;
  *a5 = 0LL;
  v14 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  result = CmRegUtilOpenExistingWstrKey(
             0LL,
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class",
             131097LL,
             (__int64)&Handle);
  if ( result >= 0 )
  {
    _snwprintf(
      Dest,
      0x27uLL,
      L"{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",
      *a1,
      *((unsigned __int16 *)a1 + 2),
      *((unsigned __int16 *)a1 + 3),
      *((unsigned __int8 *)a1 + 8),
      *((unsigned __int8 *)a1 + 9),
      *((unsigned __int8 *)a1 + 10),
      *((unsigned __int8 *)a1 + 11),
      *((unsigned __int8 *)a1 + 12),
      *((unsigned __int8 *)a1 + 13),
      *((unsigned __int8 *)a1 + 14),
      *((unsigned __int8 *)a1 + 15));
    v10 = Handle;
    Dest[38] = 0;
    if ( v15 )
    {
      v11 = CmRegUtilCreateWstrKey((__int64)Handle, Dest, v8, v9, 0LL, &v14, v17);
      v12 = v14;
    }
    else
    {
      v11 = CmRegUtilOpenExistingWstrKey((__int64)Handle, Dest, 983103LL, (__int64)v17);
      v12 = 2;
    }
    v13 = v11;
    ZwClose(v10);
    if ( v13 >= 0 )
    {
      *a5 = v17[0];
      if ( a4 )
      {
        *a4 = v12;
      }
    }
    return v13;
  }
  return result;
}
