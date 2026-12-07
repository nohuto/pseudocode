/*
 * XREFs of LdrpLoadForwardedDll
 * Callers:
 *     LdrpGetDelayloadExportDll
 *     LdrpHandleProtectedDelayload
 *     LdrpResolveProcedureAddress
 * Callees:
 *     __security_check_cookie
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpLoadDllInternal
 *     LdrpPreprocessDllName
 *     NtdllpFreeStringRoutine
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 */

__int64 __fastcall LdrpLoadForwardedDll(const ANSI_STRING *a1, __int64 a2, _QWORD *a3, __int64 a4, int a5, __int64 *a6)
{
  int appended; // [rsp+50h] [rbp-2C8h] BYREF
  int v11; // [rsp+54h] [rbp-2C4h] BYREF
  __int64 v12; // [rsp+60h] [rbp-2B8h] BYREF
  int v13; // [rsp+68h] [rbp-2B0h]
  __int128 v14; // [rsp+70h] [rbp-2A8h]
  __int128 v15; // [rsp+80h] [rbp-298h]
  __int128 v16; // [rsp+90h] [rbp-288h]
  __int64 v17; // [rsp+A0h] [rbp-278h]
  int v18; // [rsp+B0h] [rbp-268h] BYREF
  _WORD *v19; // [rsp+B8h] [rbp-260h]
  _WORD v20[128]; // [rsp+C0h] [rbp-258h] BYREF
  UNICODE_STRING v21; // [rsp+1C0h] [rbp-158h] BYREF
  _WORD v22[128]; // [rsp+1D0h] [rbp-148h] BYREF

  v21.Buffer = v22;
  *(_DWORD *)&v21.Length = 0x1000000;
  v22[0] = 0;
  v19 = v20;
  v18 = 0x1000000;
  v20[0] = 0;
  appended = LdrpAppendAnsiStringToFilenameBuffer((unsigned __int16 *)&v18, a1);
  if ( appended >= 0 )
  {
    v12 = 72LL;
    v13 = 1;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    RtlActivateActivationContextUnsafeFast((__int64)&v12, *(_QWORD *)(a4 + 136));
    v11 = 0;
    appended = LdrpPreprocessDllName((unsigned __int16 *)&v18, &v21.Length, a4, &v11);
    if ( appended >= 0 )
    {
      LdrpLoadDllInternal(&v21, a2, v11, a5, (_DWORD *)a4, a3, a6, &appended, 0LL);
    }
    RtlDeactivateActivationContextUnsafeFast((__int64)&v12);
  }
  if ( v20 != v19 )
  {
    NtdllpFreeStringRoutine(v19);
  }
  v19 = v20;
  v18 = 0x1000000;
  v20[0] = 0;
  if ( v22 != v21.Buffer )
  {
    NtdllpFreeStringRoutine(v21.Buffer);
  }
  return (unsigned int)appended;
}
