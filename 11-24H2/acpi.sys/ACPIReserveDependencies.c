/*
 * XREFs of ACPIReserveDependencies
 * Callers:
 *     ACPIAddInitializationDependencies
 *     ACPIConvertDependenciesToPnpReservations
 * Callees:
 *     ACPIAmliBuildObjectPathnameUnicode
 *     AMLIDereferenceHandleEx
 *     WPP_RECORDER_SF_sL
 */

__int64 __fastcall ACPIReserveDependencies(__int64 a1, __int64 *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  char v7[4]; // [rsp+30h] [rbp-28h]
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  v4 = ACPIAmliBuildObjectPathnameUnicode(a2, (__int64)&v8, 3);
  AMLIDereferenceHandleEx((volatile signed __int32 *)a2);
  if ( v4 >= 0 )
  {
    v4 = IoReserveDependency(a1, (__int64)&v8, 1LL);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v4;
    WPP_RECORDER_SF_sL(
      WPP_GLOBAL_Control->AutoLogContext,
      v5,
      0x15u,
      0x14u,
      (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      *((const char **)&v8 + 1),
      *(_DWORD *)v7);
  }
  if ( *((_QWORD *)&v8 + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&v8 + 1), 'SpcA');
  }
  return (unsigned int)v4;
}
