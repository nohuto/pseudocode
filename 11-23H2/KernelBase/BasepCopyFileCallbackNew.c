/*
 * XREFs of BasepCopyFileCallbackNew @ 0x180125E10
 * Callers:
 *     BasepCopyFileCallback @ 0x18004FF10 (BasepCopyFileCallback.c)
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x1801279D8 (BasepQueryRetryInLowFreeSpaceMode.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BasepCopyFileCallbackNew(__int64 *a1)
{
  unsigned int v2; // esi
  signed int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rax
  ULONG LastWin32Error; // r15d
  NTSTATUS LastNtStatus; // r12d
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  _DWORD *v13; // rax
  HANDLE CurrentTransaction; // [rsp+20h] [rbp-88h]
  int v15; // [rsp+30h] [rbp-78h] BYREF
  int v16; // [rsp+38h] [rbp-70h]
  int v17; // [rsp+3Ch] [rbp-6Ch]
  __int64 v18; // [rsp+40h] [rbp-68h]
  __int64 v19; // [rsp+48h] [rbp-60h]
  __int64 v20; // [rsp+50h] [rbp-58h]
  __int64 v21; // [rsp+58h] [rbp-50h]
  __int64 v22; // [rsp+60h] [rbp-48h]
  __int64 v23; // [rsp+68h] [rbp-40h]
  __int64 v24; // [rsp+70h] [rbp-38h]
  __int64 v25; // [rsp+78h] [rbp-30h]

  memset_0(&v15, 0, 0x50uLL);
  v2 = 1;
  if ( !a1 || !a1[19] )
    return v2;
  v15 = *((_DWORD *)a1 + 13);
  if ( v15 == 1 )
  {
    v15 = 1;
    v16 = *((_DWORD *)a1 + 4);
    v18 = a1[4];
    v19 = a1[5];
    v20 = a1[10];
    v21 = a1[9];
    v22 = a1[7];
    v5 = *a1;
  }
  else
  {
    switch ( v15 )
    {
      case 2:
        v15 = 2;
        v16 = *((_DWORD *)a1 + 4);
        v17 = *((_DWORD *)a1 + 22);
        v18 = a1[4];
        v19 = a1[5];
        v20 = a1[10];
        v21 = a1[9];
        v22 = a1[7];
        v23 = a1[8];
        v24 = *a1;
        v25 = a1[1];
        goto LABEL_19;
      case 3:
        v15 = 3;
        v16 = *((_DWORD *)a1 + 4);
        v18 = a1[4];
        v19 = a1[5];
        v20 = a1[7];
        v21 = *a1;
        goto LABEL_19;
      case 4:
        v15 = 4;
        v16 = *((_DWORD *)a1 + 4);
        v18 = a1[4];
        v4 = a1[5];
        break;
      case 5:
        v15 = 5;
        goto LABEL_19;
      case 6:
        v15 = 6;
        v16 = *((_DWORD *)a1 + 12);
        v17 = *((_DWORD *)a1 + 4);
        v3 = *((_DWORD *)a1 + 23);
        if ( v3 > 0 )
          v3 = (unsigned __int16)v3 | 0x80070000;
        LODWORD(v18) = v3;
        v4 = a1[10];
        break;
      default:
        goto LABEL_19;
    }
    v19 = v4;
    v20 = a1[7];
    v21 = a1[8];
    v22 = *a1;
    v5 = a1[1];
  }
  v23 = v5;
LABEL_19:
  LastWin32Error = RtlGetLastWin32Error();
  LastNtStatus = RtlGetLastNtStatus();
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  v8 = ((__int64 (__fastcall *)(int *, __int64))a1[19])(&v15, a1[15]);
  RtlSetCurrentTransaction(CurrentTransaction);
  BaseSetLastNTError(LastNtStatus);
  RtlSetLastWin32Error(LastWin32Error);
  if ( !v8 )
    return 1;
  v9 = v8 - 1;
  if ( !v9 )
  {
    v13 = (_DWORD *)a1[14];
    if ( v13 )
      *v13 = 1;
    goto LABEL_30;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_30:
    RtlSetLastWin32Error(*((_DWORD *)a1 + 6));
    return 0;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    a1[18] = 0LL;
    a1[19] = 0LL;
    return 1;
  }
  if ( v11 == 1 )
  {
    v2 = 0;
    *((_DWORD *)a1 + 26) = 1;
  }
  return v2;
}
