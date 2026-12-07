/*
 * XREFs of PsRegisterSyscallProvider
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     ObfDereferenceObjectWithTag
 *     PspInitializeSyscallProvider
 *     PspInsertSyscallProvider
 *     VslpEnterIumSecureMode
 *     VslPublishSyscallProviderServiceTables
 */

__int64 __fastcall PsRegisterSyscallProvider(__int64 *a1, __int64 a2, __int64 *a3)
{
  PVOID Pool2; // rax
  __int64 v8; // rbx
  int v9; // eax
  int v10; // esi
  int inserted; // edi
  int v12[4]; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v13[14]; // [rsp+30h] [rbp-98h] BYREF

  v12[0] = -1;
  if ( !PspSyscallProvidersEnabled )
  {
    return 3221225629LL;
  }
  if ( *(_BYTE *)a2 != 1 )
  {
    return 3221225561LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x60uLL, 'cSsP');
  v8 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  PspInitializeSyscallProvider((__int64)Pool2, a1, (__int128 *)(a2 + 4), *(_QWORD *)(a2 + 24));
  v9 = VslPublishSyscallProviderServiceTables(a1[3], v12);
  v10 = v12[0];
  inserted = v9;
  if ( v9 < 0 || (*(_DWORD *)(v8 + 92) = v12[0], inserted = PspInsertSyscallProvider(v8), inserted < 0) )
  {
    if ( v10 != -1 )
    {
      memset(v13, 0, 0x68uLL);
      v13[1] = a1[3];
      VslpEnterIumSecureMode(2u, 87, 0, (ULONGLONG)v13);
    }
    ObfDereferenceObjectWithTag(*(PVOID *)(v8 + 32), 'cSsP');
    ExFreePoolWithTag((PVOID)v8, 'cSsP');
  }
  else
  {
    *a3 = v8;
    return 0;
  }
  return (unsigned int)inserted;
}
