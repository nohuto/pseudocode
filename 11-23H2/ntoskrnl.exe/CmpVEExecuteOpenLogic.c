/*
 * XREFs of CmpVEExecuteOpenLogic
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpAttachToRegistryProcess
 *     CmpBlockHiveWrites
 *     CmpFindPathByNameEx
 *     CmpIsKeyDeleted
 *     CmpIsSystemEntity
 *     CmpLockKcbExclusive
 *     CmpUnblockHiveWrites
 *     CmpUnlockKcb
 *     CmVirtualKCBToRealPath
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpVEExecuteOpenLogic(ULONG_PTR a1, _DWORD *a2, char a3, __m128i *a4, char a5, __int64 *a6)
{
  int v10; // ebx
  __int64 v12; // r8
  char PathByName; // bl
  void *v14; // rcx
  signed __int64 *v15; // rbx
  __int64 v16; // rbp
  ULONG_PTR v17; // rbp
  ULONG_PTR v18; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v20; // r14
  __int64 v21; // rcx
  unsigned int v22; // [rsp+30h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-50h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR v25[2]; // [rsp+48h] [rbp-40h] BYREF
  __m128i P; // [rsp+58h] [rbp-30h] BYREF

  v22 = 0;
  v25[0] = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  P = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)&P, 0LL);
  HvpGetCellContextReinitialize((__int64)&v23);
  if ( CmpVEEnabled )
  {
    if ( (a2[6] & 0x10) != 0 )
    {
      v10 = -1073741199;
    }
    else if ( *(_WORD *)(a1 + 66) )
    {
      v10 = -1073741199;
    }
    else if ( (*(_DWORD *)(a1 + 184) & 0x2000000) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x7FE00000u) > 0xA00000 )
      {
        if ( CmpIsSystemEntity(a5, a6, a2 + 4) )
        {
          v10 = -1073741199;
        }
        else if ( CmpVEEnabled && (*(_DWORD *)(a1 + 184) & 0x1000000) != 0 )
        {
          v10 = -1073741199;
        }
        else
        {
          if ( (a2[40] & 1) == 0 )
          {
            CmpAttachToRegistryProcess((__int64)(a2 + 42));
            a2[40] |= 1u;
          }
          v10 = CmVirtualKCBToRealPath(a1, (UNICODE_STRING *)&P, v12);
          if ( v10 >= 0 )
          {
            v10 = CmpBlockHiveWrites(0LL, 16, (__int64 *)&v24);
            if ( v10 < 0 )
            {
              if ( v24 )
              {
                CmpUnblockHiveWrites(0LL, 16, v24);
              }
            }
            else
            {
              PathByName = CmpFindPathByNameEx(0LL, &P, 0LL, 16, &v22, v25);
              CmpUnblockHiveWrites(0LL, 16, v24);
              if ( PathByName )
              {
                v14 = (void *)a4->m128i_i64[1];
                if ( v14 )
                {
                  ExFreePoolWithTag(v14, 0);
                }
                *a4 = P;
                RtlInitUnicodeString((PUNICODE_STRING)&P, 0LL);
                *a2 |= 8u;
                v10 = 260;
              }
              else if ( a3 || (CmpUnlockKcb(a1), CmpLockKcbExclusive(a1), !CmpIsKeyDeleted(a1, 0LL)) )
              {
                v15 = (signed __int64 *)(*(_QWORD *)(a1 + 32) + 72LL);
                v16 = KeAbPreAcquire((__int64)v15, 0LL);
                if ( _InterlockedCompareExchange64(v15, 17LL, 0LL) )
                {
                  ExfAcquirePushLockSharedEx(v15, 0, (__int64 *)v16, (__int64)v15);
                }
                if ( v16 )
                {
                  *(_BYTE *)(v16 + 18) = 1;
                }
                v17 = *(_QWORD *)(a1 + 32);
                v18 = *(unsigned int *)(a1 + 40);
                if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
                {
                  CellFlat = HvpGetCellFlat(v17, v18, &v23);
                }
                else
                {
                  CellFlat = HvpGetCellPaged(v17, v18, (__int64)&v23);
                }
                v20 = CellFlat;
                if ( CellFlat )
                {
                  v10 = HvpMarkCellDirty(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 40), 1, 0);
                  if ( v10 >= 0 )
                  {
                    *(_WORD *)(v20 + 2) |= 0x100u;
                    *(_WORD *)(a1 + 186) |= 0x100u;
                    *a2 |= 8u;
                    v10 = 260;
                  }
                  v21 = *(_QWORD *)(a1 + 32);
                  if ( (*(_BYTE *)(v21 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v21, (__int64)&v23);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v21, (unsigned int *)&v23);
                  }
                }
                else
                {
                  v10 = -1073741670;
                }
                if ( v17 )
                {
                  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 72), 0LL, 17LL) != 17 )
                  {
                    ExfReleasePushLockShared((signed __int64 *)(v17 + 72));
                  }
                  KeAbPostRelease(v17 + 72);
                }
              }
              else
              {
                v10 = -1073741772;
              }
            }
          }
        }
      }
      else
      {
        v10 = -1073741199;
      }
    }
    else
    {
      v10 = -1073741199;
    }
  }
  else
  {
    v10 = -1073741199;
  }
  if ( P.m128i_i64[1] )
  {
    ExFreePoolWithTag((PVOID)P.m128i_i64[1], 0);
  }
  return (unsigned int)v10;
}
