/*
 * XREFs of sub_1C0006490 @ 0x1C0006490
 * Callers:
 *     sub_1C0003714 @ 0x1C0003714 (sub_1C0003714.c)
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     sub_1C0009A00 @ 0x1C0009A00 (sub_1C0009A00.c)
 *     sub_1C0009D60 @ 0x1C0009D60 (sub_1C0009D60.c)
 *     sub_1C000A870 @ 0x1C000A870 (sub_1C000A870.c)
 *     sub_1C000ACD0 @ 0x1C000ACD0 (sub_1C000ACD0.c)
 *     sub_1C0010988 @ 0x1C0010988 (sub_1C0010988.c)
 *     sub_1C00137D8 @ 0x1C00137D8 (sub_1C00137D8.c)
 *     sub_1C001E60C @ 0x1C001E60C (sub_1C001E60C.c)
 *     sub_1C0027254 @ 0x1C0027254 (sub_1C0027254.c)
 *     sub_1C00309C8 @ 0x1C00309C8 (sub_1C00309C8.c)
 *     sub_1C0033460 @ 0x1C0033460 (sub_1C0033460.c)
 * Callees:
 *     sub_1C00035C4 @ 0x1C00035C4 (sub_1C00035C4.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C0006490(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r9d
  __int64 result; // rax
  BOOLEAN v8; // al
  ULONG_PTR v9; // rbx
  BOOLEAN inserted; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 828994392;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *(_DWORD *)(a2 + 316);
  result = v6 - 1;
  switch ( v6 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
        || WatchdogInformation.DpcWatchdogCount >= 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
      }
      else
      {
        v8 = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
        v9 = *(_QWORD *)(a1 + 64);
        inserted = v8;
        sub_1C00117B0(v9);
        ++*(_DWORD *)(v9 + 6080);
      }
      if ( !inserted )
      {
        v6 = 4;
        v14 = 9;
        goto LABEL_19;
      }
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 812929912;
        *(_QWORD *)(v12 + 8) = a2;
        *(_QWORD *)(v12 + 16) = 7LL;
        *(_QWORD *)(v12 + 24) = 2LL;
      }
      v13 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v13;
      v13 *= 2LL;
      *(_DWORD *)(a2 + 8 * v13 + 324) = 7;
      result = *(unsigned int *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v13 + 328) = result;
      *(_DWORD *)(a2 + 8 * v13 + 332) = 2;
      *(_DWORD *)(a2 + 316) = 2;
      break;
    case 2:
    case 4:
    case 5:
    case 7:
      v14 = 7;
LABEL_19:
      result = sub_1C00035C4(a1, a2, v14, v6);
      break;
    case 3:
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 812929912;
        *(_QWORD *)(v16 + 8) = a2;
        *(_QWORD *)(v16 + 16) = 7LL;
        *(_QWORD *)(v16 + 24) = 4LL;
      }
      v17 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v17;
      v17 *= 2LL;
      *(_DWORD *)(a2 + 8 * v17 + 324) = 7;
      result = *(unsigned int *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v17 + 328) = result;
      *(_DWORD *)(a2 + 8 * v17 + 332) = 4;
      *(_DWORD *)(a2 + 316) = 4;
      break;
    default:
      return result;
  }
  return result;
}
