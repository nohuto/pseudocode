/*
 * XREFs of ExpSetKernelDataProtection
 * Callers:
 *     ExInitLicenseData
 *     ExpGetLicenseTamperState
 *     ExpSetLicenseTamperState
 *     ExSetLicenseTamperState
 *     SLUpdateLicenseDataInternal
 *     sub_1409FBE50
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     sub_1407C1478
 *     sub_140857AE0
 */

__int64 __fastcall ExpSetKernelDataProtection(_QWORD *a1, __int64 a2, char a3, char a4)
{
  void *v7; // rcx
  __int64 *v8; // rsi
  __int64 *v9; // rax
  _DWORD *Pool2; // rbx
  __int64 *v11; // rax
  __int64 *v12; // r12
  char v13; // al
  unsigned int v14; // ebx
  int v16; // [rsp+20h] [rbp-48h]
  PVOID P; // [rsp+28h] [rbp-40h]
  __int64 *v18; // [rsp+30h] [rbp-38h]
  _DWORD *v19; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0LL;
  P = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  if ( !a2 )
  {
    v14 = -1073741811;
    goto LABEL_26;
  }
  if ( (a4 & 1) == 0 && !a1[5854] )
  {
    v14 = 0;
    goto LABEL_26;
  }
  ExAcquirePushLockExclusiveEx(a1 + 5878, 0);
  v9 = (__int64 *)a1[5877];
  if ( v9 )
  {
    v19 = (_DWORD *)*v9;
    v16 = sub_1407C1478((__int64 *)&v19);
    if ( v16 >= 0 )
    {
      Pool2 = v19;
LABEL_7:
      if ( (a3 & 1) != 0 )
      {
        *(_QWORD *)Pool2 = *(_QWORD *)a2;
      }
      if ( (a3 & 2) != 0 )
      {
        Pool2[2] = *(_DWORD *)(a2 + 8);
      }
      if ( (a3 & 4) != 0 )
      {
        *((_QWORD *)Pool2 + 2) = *(_QWORD *)(a2 + 16);
      }
      if ( (a3 & 8) != 0 )
      {
        *((_QWORD *)Pool2 + 3) = *(_QWORD *)(a2 + 24);
      }
      if ( (a3 & 0x10) != 0 )
      {
        *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a2 + 32);
      }
      if ( (a3 & 0x20) != 0 )
      {
        *((_BYTE *)Pool2 + 40) = *(_BYTE *)(a2 + 40);
      }
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' SLS');
    P = Pool2;
    if ( Pool2 && (v11 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' SLS'), v12 = v11, (v18 = v11) != 0LL) )
    {
      *v11 = (__int64)Pool2;
      v19 = Pool2;
      *(_QWORD *)Pool2 = 0LL;
      *((_QWORD *)Pool2 + 2) = 0LL;
      Pool2[2] = 4;
      *((_QWORD *)Pool2 + 3) = 0LL;
      *((_QWORD *)Pool2 + 4) = 0LL;
      *((_BYTE *)Pool2 + 40) = 1;
      v16 = sub_140857AE0(v11);
      if ( v16 >= 0 )
      {
        a1[5877] = v12;
        P = 0LL;
        v18 = 0LL;
        goto LABEL_7;
      }
    }
    else
    {
      v16 = -1073741801;
    }
  }
  v13 = _InterlockedExchangeAdd64(a1 + 5878, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v13 & 2) != 0 && (v13 & 4) == 0 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)a1 + 5878);
  }
  KeAbPostRelease((ULONG_PTR)(a1 + 5878));
  v14 = v16;
  v7 = P;
  v8 = v18;
LABEL_26:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return v14;
}
