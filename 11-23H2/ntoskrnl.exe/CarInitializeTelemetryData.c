/*
 * XREFs of CarInitializeTelemetryData
 * Callers:
 *     CarCreateTelemetryData
 * Callees:
 *     CarCopyDriverName
 *     CarCreateViolationHashString
 *     CarGetDriverInfoFromDriverName
 *     CarGetDriverInfoFromViolationStack
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCaptureStackBackTrace
 *     VfUtilGetDriverName
 *     wcsncpy_s
 */

__int64 __fastcall CarInitializeTelemetryData(__int64 a1, int a2, int a3, unsigned __int16 **a4, __int64 a5)
{
  unsigned __int64 *v10; // rbp
  unsigned __int16 *DriverName; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int16 *v13; // rdi
  wchar_t *Pool2; // rax
  wchar_t *v15; // rbp

  if ( !a1 )
  {
    return 3221225711LL;
  }
  *(_DWORD *)(a1 + 1120) = a3;
  v10 = (unsigned __int64 *)(a1 + 1128);
  *(_DWORD *)a1 = CarTipTag;
  RtlCaptureStackBackTrace(4u, 0xAu, (PVOID *)(a1 + 1128), 0LL);
  *(_QWORD *)(a1 + 1112) = a5;
  if ( a4 )
  {
    DriverName = a4[7];
    if ( DriverName )
    {
LABEL_7:
      CarGetDriverInfoFromDriverName(DriverName, a1);
      return CarCreateViolationHashString(a1, a2, a3);
    }
    v12 = (unsigned __int64)a4[6];
    if ( v12 )
    {
      DriverName = (unsigned __int16 *)VfUtilGetDriverName(v12);
      goto LABEL_7;
    }
  }
  if ( CarUnloadingDriverData && *(_QWORD *)CarUnloadingDriverData )
  {
    CarCopyDriverName((_WORD *)(a1 + 4), (unsigned __int16 *)(*(_QWORD *)CarUnloadingDriverData + 24LL));
  }
  else if ( (unsigned int)(a3 - 8195) <= 2 )
  {
    v13 = *a4;
    if ( !v13 )
    {
      return 3221225712LL;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * *v13 + 2, 'NraC');
    v15 = Pool2;
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    wcsncpy_s(Pool2, *v13 + 1LL, *((const wchar_t **)v13 + 1), 0xFFFFFFFFFFFFFFFFuLL);
    CarGetDriverInfoFromDriverName(v15, a1);
    ExFreePoolWithTag(v15, 'NraC');
  }
  else
  {
    CarGetDriverInfoFromViolationStack(
      v10,
      a1 + 80,
      a1 + 4,
      (_QWORD *)(a1 + 72),
      (_DWORD *)(a1 + 80),
      (_DWORD *)(a1 + 68));
  }
  return CarCreateViolationHashString(a1, a2, a3);
}
