/*
 * XREFs of EtwpProviderArrivalCallback
 * Callers:
 *     EtwpGetUmProcessImageInfo
 * Callees:
 *     __security_check_cookie
 *     EtwpFindDebugId
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     LdrGetDllFullName
 *     RtlNtStatusToDosError
 *     RtlpxLookupFunctionTable
 */

__int64 __fastcall EtwpProviderArrivalCallback(__int64 a1, __int64 a2)
{
  void *v3; // rcx
  unsigned int DebugId; // ebx
  wchar_t *Buffer; // rcx
  int DllFullName; // eax
  unsigned int v10; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING FullDllName; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  char v13; // [rsp+40h] [rbp-C0h] BYREF

  v3 = *(void **)(a2 + 48);
  DebugId = 0;
  if ( (unsigned __int64)v3 < *((_QWORD *)&xmmword_18019C530 + 1)
    || (unsigned __int64)v3 >= *((_QWORD *)&xmmword_18019C530 + 1) + (unsigned __int64)(unsigned int)qword_18019C540 )
  {
    RtlpxLookupFunctionTable(v3, (__int64 *)&FullDllName);
  }
  else
  {
    FullDllName = (_UNICODE_STRING)xmmword_18019C530;
    v12 = qword_18019C540;
  }
  Buffer = FullDllName.Buffer;
  if ( !FullDllName.Buffer )
  {
    return 87;
  }
  if ( (*(_WORD *)(a2 + 86) & 0x3FFF) == 2 )
  {
    DebugId = EtwpFindDebugId((unsigned __int64)FullDllName.Buffer, 0x3FFFLL, &FullDllName, &v10);
    if ( DebugId )
    {
      return DebugId;
    }
    return (unsigned int)EtwpTrackDebugIdForSession(a1, *(const void **)&FullDllName.Length, v10);
  }
  if ( *(__int16 *)(a2 + 86) < 0 )
  {
    FullDllName.Buffer = (wchar_t *)&v13;
    FullDllName.MaximumLength = 260;
    DllFullName = LdrGetDllFullName(Buffer, &FullDllName);
    if ( DllFullName < 0 )
    {
      return RtlNtStatusToDosError(DllFullName);
    }
    else
    {
      return (unsigned int)EtwpTrackBinaryForSession(a1, (const void **)&FullDllName, (_QWORD *)(a2 + 32));
    }
  }
  return DebugId;
}
