/*
 * XREFs of LdrpLoadWow64
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrGetProcedureAddressForCaller
 *     LdrpDereferenceModule
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     LdrpLogInternal
 *     LdrProtectMrdata
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlReleasePath
 */

__int64 __fastcall LdrpLoadWow64(PCUNICODE_STRING Source)
{
  int Dll; // ebx
  unsigned int v2; // ebx
  PCANSI_STRING *v3; // rdi
  NTSTATUS ProcedureAddressForCaller; // eax
  unsigned __int32 v5; // esi
  int v7; // [rsp+38h] [rbp-D0h]
  NTSTATUS v8; // [rsp+40h] [rbp-C8h]
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-C0h] BYREF
  PVOID BaseAddress[2]; // [rsp+58h] [rbp-B0h] BYREF
  PCWSTR Path[15]; // [rsp+68h] [rbp-A0h] BYREF
  char v12; // [rsp+E4h] [rbp-24h]
  char v13; // [rsp+E8h] [rbp-20h] BYREF
  PVOID CallerAddress; // [rsp+320h] [rbp+218h]

  *(_DWORD *)&Destination.Length = 34078720;
  Destination.Buffer = (wchar_t *)&v13;
  RtlAppendUnicodeStringToString(&Destination, Source);
  RtlAppendUnicodeToString(&Destination, L"wow64.dll");
  LdrpInitializeDllPath(Destination.Buffer, (const WCHAR *)0x4001, Path);
  Dll = LdrpLoadDll(&Destination.Length, (int)Path, 2048, (__int64)BaseAddress);
  if ( v12 )
  {
    RtlReleasePath(Path[0]);
  }
  if ( Dll < 0 )
  {
    v7 = Dll;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      3930LL,
      "LdrpLoadWow64",
      0,
      "Loading WOW64 image management DLL \"%wZ\" failed with status 0x%08lx\n",
      &Destination,
      v7);
    return (unsigned int)Dll;
  }
  else
  {
    LdrProtectMrdata(0);
    v2 = 0;
    v3 = (PCANSI_STRING *)&off_180134100;
    while ( 1 )
    {
      ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                    *((PVOID *)BaseAddress[0] + 6),
                                    *v3,
                                    0,
                                    (PVOID *)v3[1],
                                    0,
                                    CallerAddress);
      v5 = ProcedureAddressForCaller;
      if ( ProcedureAddressForCaller < 0 )
      {
        break;
      }
      ++v2;
      v3 += 2;
      if ( v2 >= 6 )
      {
        goto LABEL_7;
      }
    }
    v8 = ProcedureAddressForCaller;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      3953LL,
      "LdrpLoadWow64",
      0,
      "Locating procedure \"%Z\" in WOW64 image management DLL \"%wZ\" failed with status 0x%08lx\n",
      *(&off_180134100 + 2 * v2),
      &Destination,
      v8);
LABEL_7:
    LdrProtectMrdata(1);
    LdrpDereferenceModule((char *)BaseAddress[0]);
    return v5;
  }
}
