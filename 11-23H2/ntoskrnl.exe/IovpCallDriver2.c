/*
 * XREFs of IovpCallDriver2
 * Callers:
 *     VfAfterCallDriver
 * Callees:
 *     IovpSessionDataDereference
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilIsDeviceObjectMarked
 *     KeAcquireSpinLockRaiseToDpc
 *     ObfDereferenceObjectWithTag
 *     VfIrpDatabaseEntryReleaseLock
 *     ViErrorReport1
 *     ViErrorReport10
 *     ViErrorReport4
 *     ViErrorReport6
 */

_UNKNOWN **__fastcall IovpCallDriver2(__int64 *a1, int *a2)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rbp
  __int64 v6; // rsi
  KIRQL v7; // al
  bool v8; // zf
  int v9; // eax
  _QWORD *v10; // rdi
  void *LowerDeviceObjectWithTag; // rax
  void *v12; // r15
  __int64 v13; // rcx
  int v14; // ecx
  int IsDeviceObjectMarked; // eax
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // ecx
  int v19; // r9d
  int v20; // ecx
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rdx
  __int64 **v24; // rcx
  int v25; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = *a1;
  if ( !*a1 )
  {
    return result;
  }
  v6 = a1[2];
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 8));
  v8 = *(_QWORD *)(v6 + 216) == 0LL;
  *(_BYTE *)(v6 + 16) = v7;
  if ( !v8 && (a1[3] & 0x2000000) != 0 )
  {
    *a2 = 259;
  }
  v9 = *((_DWORD *)a1 + 6);
  v10 = (_QWORD *)a1[20];
  if ( (v9 & 0x20000000) == 0 || *a2 == 259 || (v9 & 0x1000000) != 0 )
  {
    goto LABEL_26;
  }
  LowerDeviceObjectWithTag = IovUtilGetLowerDeviceObjectWithTag(a1[20]);
  v12 = LowerDeviceObjectWithTag;
  if ( (a1[3] & 0x10000000) == 0 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a1[8] + 312) + 40LL);
    if ( !v13 )
    {
      goto LABEL_19;
    }
    v14 = *(_DWORD *)(v13 + 396);
    if ( (v14 & 0x10) != 0 )
    {
      IsDeviceObjectMarked = IovUtilIsDeviceObjectMarked((__int64)v10, 0);
      if ( v10 == (_QWORD *)a1[8] )
      {
        if ( !IsDeviceObjectMarked )
        {
          goto LABEL_19;
        }
        v16 = 545;
        goto LABEL_14;
      }
      if ( !IsDeviceObjectMarked && (unsigned int)IovUtilIsDeviceObjectMarked((__int64)v10, 0) )
      {
        v16 = 547;
LABEL_14:
        ViErrorReport10(v16, (const void *)a1[6], (const void *)a1[9], v10);
      }
LABEL_19:
      if ( v12 )
      {
LABEL_25:
        ObfDereferenceObjectWithTag(v12, 'IfrV');
        goto LABEL_26;
      }
      goto LABEL_26;
    }
    if ( (v14 & 0x10000) == 0 )
    {
      goto LABEL_19;
    }
  }
  if ( LowerDeviceObjectWithTag )
  {
    v17 = *(_QWORD *)(v10[1] + 80LL);
    if ( !v17 || !*(_QWORD *)(v17 + 104) )
    {
      ViErrorReport10(541, (const void *)a1[6], (const void *)a1[9], v10);
    }
    goto LABEL_25;
  }
LABEL_26:
  v18 = *((_DWORD *)a1 + 6);
  if ( (v18 & 0x40000000) == 0 || (*(_DWORD *)(v3 + 32) & 2) != 0 )
  {
    goto LABEL_36;
  }
  v19 = *a2;
  if ( (v18 & 0x2000000) != 0 )
  {
    if ( v19 == 259 || (v18 & 0x1000000) != 0 )
    {
      goto LABEL_36;
    }
    v20 = 574;
  }
  else
  {
    if ( v19 != 259 && (v18 & 0x1000000) == 0 )
    {
      goto LABEL_36;
    }
    v20 = 588;
  }
  ViErrorReport6(v20, (const void *)a1[6], (const void *)a1[9], v19);
  *(_DWORD *)(v3 + 32) |= 2u;
LABEL_36:
  v21 = (unsigned int)*a2;
  if ( _bittest((const signed __int32 *)a1 + 6, 0x1Eu) )
  {
    v22 = *((_DWORD *)a1 + 14);
    if ( (_DWORD)v21 == v22 )
    {
      if ( (_DWORD)v21 == -1 )
      {
        ViErrorReport6(549, (const void *)a1[6], (const void *)a1[9], -1);
      }
    }
    else if ( (_DWORD)v21 != 259 )
    {
      if ( (*(_DWORD *)(v3 + 32) & 1) == 0 )
      {
        ViErrorReport4(v21, (const void *)a1[6], (ULONG_PTR *)a1 + 9, v22, *a2);
      }
      *(_DWORD *)(v3 + 32) |= 1u;
    }
  }
  else
  {
    if ( (_DWORD)v21 != 259 )
    {
      if ( (*(_DWORD *)(v6 + 56) & 0x400000) == 0 )
      {
        ViErrorReport1(550, (const void *)a1[6], (const void *)a1[9]);
      }
      *(_DWORD *)(v6 + 56) |= 0x400000u;
    }
    *(_DWORD *)(a1[1] + 4) |= 0x4000000u;
    v23 = a1[4];
    if ( *(__int64 **)(v23 + 8) != a1 + 4 || (v24 = (__int64 **)a1[5], *v24 != a1 + 4) )
    {
      __fastfail(3u);
    }
    *v24 = (__int64 *)v23;
    *(_QWORD *)(v23 + 8) = v24;
  }
  v25 = *((_DWORD *)a1 + 6);
  if ( (v25 & 0x8000000) != 0 && *a2 != 259 && (v25 & 0x1000000) == 0 )
  {
    *a2 = *((_DWORD *)a1 + 15);
  }
  IovpSessionDataDereference((_SLIST_ENTRY *)v3);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 20));
  return (_UNKNOWN **)VfIrpDatabaseEntryReleaseLock((_QWORD *)v6);
}
