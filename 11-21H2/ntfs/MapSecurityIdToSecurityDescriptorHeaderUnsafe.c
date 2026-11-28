/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00CF210
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C0261968 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C0262608 (NtfsVerifySecurityIdExists.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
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
  _QWORD v15[3]; // [rsp+38h] [rbp-59h] BYREF
  int v16; // [rsp+50h] [rbp-41h]
  __int128 v17; // [rsp+58h] [rbp-39h] BYREF
  __int64 v18; // [rsp+68h] [rbp-29h]
  __int128 *v19; // [rsp+70h] [rbp-21h]
  __int64 v20; // [rsp+78h] [rbp-19h] BYREF
  __int128 v21; // [rsp+80h] [rbp-11h]
  PVOID Bcb; // [rsp+90h] [rbp-1h]
  __int128 Source1; // [rsp+98h] [rbp+7h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+17h]

  v16 = 0;
  Bcb = 0LL;
  v7 = *(_QWORD *)(a2 + 112);
  v20 = 0LL;
  v15[2] = 0LL;
  v18 = 0LL;
  LODWORD(v19) = 0;
  v15[0] = 4LL;
  v15[1] = &v14;
  v14 = a3;
  v21 = 0LL;
  v17 = 0LL;
  if ( (unsigned int)NtOfsFindRecord(a1, v7, (__int64)v15, (__int64)&v17, (__int64)&v20, 0LL) == -1073741198 )
    return 0;
  Source1 = *v19;
  v9 = *((unsigned int *)v19 + 4);
  v24 = *((_DWORD *)v19 + 4);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v9 = v24;
  }
  if ( (_DWORD)v18 == 20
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
