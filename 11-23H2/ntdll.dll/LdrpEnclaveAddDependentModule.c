/*
 * XREFs of LdrpEnclaveAddDependentModule
 * Callers:
 *     LdrpEnclaveAddDelayloadModules
 *     LdrpEnclaveAddForwarderModules
 * Callees:
 *     __security_check_cookie
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpFindOrPrepareEnclaveModule
 *     LdrpPreprocessDllName
 *     NtdllpFreeStringRoutine
 */

__int64 __fastcall LdrpEnclaveAddDependentModule(__int64 a1, const ANSI_STRING *a2)
{
  int appended; // ebx
  int v5; // [rsp+40h] [rbp-C0h] BYREF
  __int64 **v6; // [rsp+48h] [rbp-B8h] BYREF
  int v7; // [rsp+50h] [rbp-B0h] BYREF
  _WORD *v8; // [rsp+58h] [rbp-A8h]
  _WORD v9[128]; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v10; // [rsp+160h] [rbp+60h] BYREF
  _WORD v11[128]; // [rsp+170h] [rbp+70h] BYREF

  v7 = 0x1000000;
  v8 = v9;
  *(_DWORD *)&v10.Length = 0x1000000;
  v10.Buffer = v11;
  v9[0] = 0;
  v11[0] = 0;
  appended = LdrpAppendAnsiStringToFilenameBuffer((unsigned __int16 *)&v7, a2);
  if ( appended >= 0 )
  {
    v5 = 0x800000;
    appended = LdrpPreprocessDllName((unsigned __int16 *)&v7, &v10.Length, 0LL, &v5);
    if ( appended >= 0 )
    {
      appended = LdrpFindOrPrepareEnclaveModule(
                   *(_QWORD **)(a1 + 176),
                   &v10,
                   *(_QWORD *)(a1 + 16),
                   v5,
                   *(_QWORD *)(a1 + 56),
                   &v6,
                   *(_QWORD *)(a1 + 40));
    }
  }
  if ( v9 != v8 )
  {
    NtdllpFreeStringRoutine(v8);
  }
  v8 = v9;
  v7 = 0x1000000;
  v9[0] = 0;
  if ( v11 != v10.Buffer )
  {
    NtdllpFreeStringRoutine(v10.Buffer);
  }
  return (unsigned int)appended;
}
