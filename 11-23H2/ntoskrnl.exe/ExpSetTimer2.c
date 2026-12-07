/*
 * XREFs of ExpSetTimer2
 * Callers:
 *     NtCancelTimer2
 *     NtSetIRTimer
 *     NtSetTimer2
 * Callees:
 *     __security_check_cookie
 *     ExpSetTimerObject2
 *     ObReferenceObjectByHandle
 */

NTSTATUS __fastcall ExpSetTimer2(HANDLE Handle, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS result; // eax
  __int128 *v9; // [rsp+30h] [rbp-48h]
  __int64 *v10; // [rsp+38h] [rbp-40h]
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  PVOID Object; // [rsp+50h] [rbp-28h] BYREF
  __int128 v14; // [rsp+58h] [rbp-20h] BYREF

  v10 = (__int64 *)a2;
  v9 = (__int128 *)a4;
  v11 = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  if ( a2 && KeGetCurrentThread()->PreviousMode )
  {
    v4 = a2;
    if ( a2 >= 0x7FFFFFFF0000LL )
    {
      v4 = 0x7FFFFFFF0000LL;
    }
    v11 = *(_QWORD *)v4;
    v10 = &v11;
    if ( a3 )
    {
      v6 = 0x7FFFFFFF0000LL;
      if ( a3 < 0x7FFFFFFF0000LL )
      {
        v6 = a3;
      }
      v12 = *(_QWORD *)v6;
    }
    v5 = a4;
    if ( a4 )
    {
      if ( a4 >= 0x7FFFFFFF0000LL )
      {
        v5 = 0x7FFFFFFF0000LL;
      }
      v14 = *(_OWORD *)v5;
      v9 = &v14;
    }
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  result = ObReferenceObjectByHandle(Handle, 2u, ExpIRTimerObjectType, PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    return ExpSetTimerObject2(Object, v10, v12, (__int64)v9);
  }
  return result;
}
