/*
 * XREFs of sub_180157024 @ 0x180157024
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 *     RemovePackageDependency @ 0x180158160 (RemovePackageDependency.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801573CC @ 0x1801573CC (sub_1801573CC.c)
 */

NTSTATUS __fastcall sub_180157024(__int64 a1, int a2)
{
  int UniqueProcess; // ecx
  NTSTATUS result; // eax
  int v4; // [rsp+20h] [rbp-60h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v7; // [rsp+40h] [rbp-40h]
  int v8; // [rsp+48h] [rbp-38h]
  int v9; // [rsp+4Ch] [rbp-34h]
  _BYTE v10[16]; // [rsp+50h] [rbp-30h] BYREF
  int *v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+6Ch] [rbp-14h]
  int v14; // [rsp+98h] [rbp+18h] BYREF

  v14 = a2;
  sub_1801573CC(v6, a1);
  v9 = 0;
  v7 = &v14;
  v8 = 4;
  sub_1801573CC(v10, L"UpdateLoaderAlternatePath");
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v13 = 0;
  v4 = UniqueProcess;
  v11 = &v4;
  v12 = 4;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, &stru_18034BFE0, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
