/*
 * XREFs of sub_1409FBE50
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpGetKernelDataProtection
 *     ExpGetLicenseTamperState
 *     ExpLicUpdateChecksum
 *     ExpSetKernelDataProtection
 *     ExpSetLicenseTamperState
 *     KeAbPostRelease
 *     KeQueryTimeIncrement
 *     KiQueryUnbiasedInterruptTime
 *     sub_1409FBCAC
 */

__int64 __fastcall sub_1409FBE50(__int64 a1, _DWORD *a2, _DWORD *a3, unsigned int a4, _DWORD *a5, _BYTE *a6)
{
  _DWORD *v8; // rbx
  __int64 v9; // rdi
  _EX_RUNDOWN_REF *v10; // rsi
  __int64 v11; // rbx
  unsigned int v12; // eax
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rdx
  char v16; // si
  unsigned int updated; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  int v20; // edx
  int v21; // eax
  unsigned int v22; // ecx
  _DWORD *v23; // r9
  __int128 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v26; // [rsp+40h] [rbp-C0h]
  __int128 v27; // [rsp+50h] [rbp-B0h]
  __int128 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-90h]
  __int128 v30; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+98h] [rbp-68h] BYREF
  __int128 v32; // [rsp+A8h] [rbp-58h]
  __int128 v33; // [rsp+B8h] [rbp-48h]
  _OWORD v34[3]; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v35[6]; // [rsp+F8h] [rbp-8h] BYREF
  int v36; // [rsp+170h] [rbp+70h] BYREF
  _DWORD *v37; // [rsp+178h] [rbp+78h]

  v37 = a2;
  v8 = a2;
  v9 = a1;
  v36 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( !*(_QWORD *)a1 && *(_QWORD *)(a1 + 46832) )
  {
    v10 = (_EX_RUNDOWN_REF *)(a1 + 47024);
    ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 47024), 0);
    v11 = *(_QWORD *)(v9 + 47016);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    if ( !v11 )
    {
      goto LABEL_12;
    }
    if ( (int)ExpGetKernelDataProtection(v9, &v31) >= 0 && (_QWORD)v32 )
    {
      v12 = *(_DWORD *)(v9 + 47032);
      a1 = 900000LL;
      if ( v12 < 0xDBBA0 )
      {
        a1 = v12;
      }
      v13 = v32 + (unsigned int)a1;
      if ( !__OFSUB__(v13, (_QWORD)v32) )
      {
        a1 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
        if ( v13 > a1 / 10000 )
        {
LABEL_12:
          if ( v11 )
          {
            goto LABEL_36;
          }
        }
      }
    }
    memset(v34, 0, sizeof(v34));
    if ( *(_QWORD *)v9 || !*(_QWORD *)(v9 + 46832) )
    {
      goto LABEL_36;
    }
    ExAcquirePushLockExclusiveEx(&v10->Count, 0);
    v14 = *(_QWORD *)(v9 + 47016);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    if ( !v14 )
    {
      ExpSetLicenseTamperState(v9, 5);
LABEL_36:
      v8 = v37;
      goto LABEL_37;
    }
    a1 = *(_QWORD *)(v9 + 46832);
    v15 = *(unsigned int *)(v9 + 46824);
    HIDWORD(v25) = 0;
    *(_DWORD *)((char *)&v27 + 9) = 0;
    *(_WORD *)((char *)&v27 + 13) = 0;
    HIBYTE(v27) = 0;
    if ( !a1 || (_DWORD)v15 && v9 == -24 )
    {
      goto LABEL_36;
    }
    v16 = 4;
    *(_QWORD *)&v25 = 0LL;
    DWORD2(v25) = 4;
    v26 = 0uLL;
    *(_QWORD *)&v27 = 0LL;
    BYTE8(v27) = 1;
    updated = ExpLicUpdateChecksum(a1 + 20, v15, &v25);
    a1 = updated;
    if ( !updated && (_DWORD)v18 )
    {
      if ( (unsigned __int64)(16 * v18) > 0xFFFFFFFF )
      {
        a1 = 3221225621LL;
        v20 = -1073741675;
        goto LABEL_28;
      }
      a1 = (unsigned int)ExpLicUpdateChecksum(v19, v18, &v25);
    }
    v20 = a1;
    if ( !(_DWORD)a1 )
    {
LABEL_29:
      v21 = 0;
      if ( !(_DWORD)a1 )
      {
        v21 = v20;
      }
      v28 = v25;
      v29 = v26;
      v30 = v27;
      if ( !v21 && (int)ExpGetKernelDataProtection(v9, v34) >= 0 )
      {
        if ( *(_QWORD *)&v34[0] != (_QWORD)v28 )
        {
          DWORD2(v28) = 4;
          v16 = 6;
        }
        *(_QWORD *)&v29 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
        ExpSetKernelDataProtection((_QWORD *)v9, (__int64)&v28, v16, 0);
      }
      goto LABEL_36;
    }
LABEL_28:
    *(_QWORD *)&v25 = 0LL;
    DWORD2(v25) = 4;
    goto LABEL_29;
  }
LABEL_37:
  if ( *(_QWORD *)v9 )
  {
    LOBYTE(a1) = 1;
    if ( KiQueryUnbiasedInterruptTime(a1) / 0x989680 > 0x2A30 )
    {
      ExpSetLicenseTamperState(v9, 2);
      memset(v35, 0, 48);
      ExpSetKernelDataProtection((_QWORD *)v9, (__int64)v35, 32, 0);
    }
  }
  ExpGetLicenseTamperState(v9, &v36);
  if ( v36 )
  {
    v23 = a5;
    *a6 = 1;
    return (unsigned int)sub_1409FBCAC(v8, a3, a4, v23, 0);
  }
  else
  {
    v22 = -1073741772;
    *a6 = 0;
  }
  return v22;
}
