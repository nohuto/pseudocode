/*
 * XREFs of sub_18012D520 @ 0x18012D520
 * Callers:
 *     BasepCopyFileCallback @ 0x180050020 (BasepCopyFileCallback.c)
 *     sub_18012F0E8 @ 0x18012F0E8 (sub_18012F0E8.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18012D520(__int64 *a1)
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
  _QWORD v15[10]; // [rsp+30h] [rbp-78h] BYREF

  memset(v15, 0, sizeof(v15));
  v2 = 1;
  if ( !a1 || !a1[19] )
    return v2;
  LODWORD(v15[0]) = *((_DWORD *)a1 + 13);
  if ( LODWORD(v15[0]) == 1 )
  {
    LODWORD(v15[0]) = 1;
    LODWORD(v15[1]) = *((_DWORD *)a1 + 4);
    v15[2] = a1[4];
    v15[3] = a1[5];
    v15[4] = a1[10];
    v15[5] = a1[9];
    v15[6] = a1[7];
    v5 = *a1;
  }
  else
  {
    switch ( LODWORD(v15[0]) )
    {
      case 2:
        LODWORD(v15[0]) = 2;
        LODWORD(v15[1]) = *((_DWORD *)a1 + 4);
        HIDWORD(v15[1]) = *((_DWORD *)a1 + 22);
        v15[2] = a1[4];
        v15[3] = a1[5];
        v15[4] = a1[10];
        v15[5] = a1[9];
        v15[6] = a1[7];
        v15[7] = a1[8];
        v15[8] = *a1;
        v15[9] = a1[1];
        goto LABEL_19;
      case 3:
        LODWORD(v15[0]) = 3;
        LODWORD(v15[1]) = *((_DWORD *)a1 + 4);
        v15[2] = a1[4];
        v15[3] = a1[5];
        v15[4] = a1[7];
        v15[5] = *a1;
        goto LABEL_19;
      case 4:
        LODWORD(v15[0]) = 4;
        LODWORD(v15[1]) = *((_DWORD *)a1 + 4);
        v15[2] = a1[4];
        v4 = a1[5];
        break;
      case 5:
        LODWORD(v15[0]) = 5;
        goto LABEL_19;
      case 6:
        LODWORD(v15[0]) = 6;
        LODWORD(v15[1]) = *((_DWORD *)a1 + 12);
        HIDWORD(v15[1]) = *((_DWORD *)a1 + 4);
        v3 = *((_DWORD *)a1 + 23);
        if ( v3 > 0 )
          v3 = (unsigned __int16)v3 | 0x80070000;
        LODWORD(v15[2]) = v3;
        v4 = a1[10];
        break;
      default:
        goto LABEL_19;
    }
    v15[3] = v4;
    v15[4] = a1[7];
    v15[5] = a1[8];
    v15[6] = *a1;
    v5 = a1[1];
  }
  v15[7] = v5;
LABEL_19:
  LastWin32Error = RtlGetLastWin32Error();
  LastNtStatus = RtlGetLastNtStatus();
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  v8 = ((__int64 (__fastcall *)(_QWORD *, __int64))a1[19])(v15, a1[15]);
  RtlSetCurrentTransaction(CurrentTransaction);
  sub_18002BF60(LastNtStatus);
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
