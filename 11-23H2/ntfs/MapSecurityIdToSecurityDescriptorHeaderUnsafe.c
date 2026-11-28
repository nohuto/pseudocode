/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C014733C
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0147014 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C026963C (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C026A294 (NtfsVerifySecurityIdExists.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x1C01474BC (NtOfsFindRecord.c)
 *     NtfsMapStream @ 0x1C014EFD4 (NtfsMapStream.c)
 */

char __fastcall MapSecurityIdToSecurityDescriptorHeaderUnsafe(
        __int64 a1,
        __int64 a2,
        int a3,
        const void **a4,
        __int64 a5)
{
  __int64 v7; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  int v14; // [rsp+30h] [rbp-61h] BYREF
  __int64 v15; // [rsp+38h] [rbp-59h]
  int *v16; // [rsp+40h] [rbp-51h]
  __int64 v17; // [rsp+48h] [rbp-49h]
  int v18; // [rsp+50h] [rbp-41h]
  __int128 v19; // [rsp+58h] [rbp-39h]
  __int64 v20; // [rsp+68h] [rbp-29h]
  __int128 *v21; // [rsp+70h] [rbp-21h]
  __int64 v22; // [rsp+78h] [rbp-19h] BYREF
  __int128 v23; // [rsp+80h] [rbp-11h]
  PVOID Bcb; // [rsp+90h] [rbp-1h]
  __int128 Source1; // [rsp+98h] [rbp+7h] BYREF
  unsigned int v26; // [rsp+A8h] [rbp+17h]

  v22 = 0LL;
  v18 = 0;
  Bcb = 0LL;
  v7 = *(_QWORD *)(a2 + 112);
  v17 = 0LL;
  v26 = 0;
  v20 = 0LL;
  LODWORD(v21) = 0;
  v15 = 4LL;
  v16 = &v14;
  v14 = a3;
  Source1 = 0LL;
  v23 = 0LL;
  v19 = 0LL;
  if ( (unsigned int)NtOfsFindRecord(a1, v7, (__int64)&v22, 0LL) == -1073741198 )
    return 0;
  Source1 = *v21;
  v9 = *((unsigned int *)v21 + 4);
  v26 = *((_DWORD *)v21 + 4);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v9 = v26;
  }
  if ( (_DWORD)v20 == 20
    && (v10 = *(_QWORD *)(a2 + 104), v11 = *(_QWORD *)(v10 + 32), *((_QWORD *)&Source1 + 1) <= v11)
    && (v12 = *((_QWORD *)&Source1 + 1) + (unsigned int)v9, v12 <= v11)
    && (unsigned int)v9 >= 0x14
    && ((*((_QWORD *)&Source1 + 1) ^ (v12 - 1)) & 0xFFFFFFFFFFFC0000uLL) == 0
    && (NtfsMapStream(a1, v10, *((_QWORD *)&Source1 + 1), v9, a5, a4), RtlCompareMemory(&Source1, *a4, 0x14uLL) == 20)
    && SeValidSecurityDescriptor(*((_DWORD *)*a4 + 4) - 20, (char *)*a4 + 20) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
