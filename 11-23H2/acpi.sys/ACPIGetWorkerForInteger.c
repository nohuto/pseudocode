/*
 * XREFs of ACPIGetWorkerForInteger
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIGetConvertToClassCode
 *     ACPIGetConvertToDevicePresence
 *     FreeDataBuffs
 */

void __fastcall ACPIGetWorkerForInteger(__int64 a1, unsigned int a2, _DWORD *a3, _DWORD *a4)
{
  int v5; // ebx
  int *v6; // rdx
  unsigned int v8; // ebp
  __int64 v9; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  _DWORD *v15; // rax
  void (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD); // rax
  KIRQL v17; // al
  __int64 v18; // r9
  _QWORD *v19; // r8

  v5 = a2;
  v6 = (int *)*((_QWORD *)a4 + 7);
  v8 = a2 >> 31;
  v9 = (__int64)a3;
  if ( !v6 )
  {
    v5 = -1073741670;
    goto LABEL_24;
  }
  v11 = (unsigned int)*a4;
  if ( (v11 & 0x400) == 0 )
  {
    if ( (v11 & 0x800) != 0 )
    {
      v14 = ACPIGetConvertToDevicePresence(
              *((_QWORD *)a4 + 3),
              (unsigned int)v5,
              (__int64)a3,
              v11,
              v6,
              *((_DWORD **)a4 + 8));
    }
    else
    {
      if ( (v11 & 0x8000) == 0 )
      {
        if ( v5 < 0 )
        {
          goto LABEL_24;
        }
        if ( (v11 & 0x4000) == 0 || *((_WORD *)a3 + 1) == 1 )
        {
          *v6 = a3[4];
          v15 = (_DWORD *)*((_QWORD *)a4 + 8);
          if ( v15 )
          {
            *v15 = 4;
          }
          goto LABEL_23;
        }
        goto LABEL_20;
      }
      v14 = ACPIGetConvertToClassCode(v11, v5, (__int64)a3, (__int64)a4, (unsigned __int64 *)v6, *((_DWORD **)a4 + 8));
    }
    v5 = v14;
    goto LABEL_24;
  }
  a3 = (_DWORD *)*((_QWORD *)a4 + 8);
  if ( (v11 & 0x4000000) == 0 )
  {
    v12 = *((_QWORD *)a4 + 3);
    if ( _bittest64((const signed __int64 *)(v12 + 8), 0x3Du) )
    {
      v13 = *(_QWORD *)(v12 + 608);
      goto LABEL_10;
    }
  }
  if ( v5 < 0 )
  {
    goto LABEL_24;
  }
  if ( *(_WORD *)(v9 + 2) != 1 )
  {
LABEL_20:
    v5 = -1072431089;
    goto LABEL_24;
  }
  v13 = *(_QWORD *)(v9 + 16);
LABEL_10:
  *(_QWORD *)v6 = v13;
  if ( a3 )
  {
    *a3 = 8;
  }
LABEL_23:
  v5 = 0;
LABEL_24:
  a4[18] = v5;
  if ( !(_BYTE)v8 )
  {
    dword_1C006F938 = 0;
    pszDest = 0;
    FreeDataBuffs(v9, 1LL, a3);
  }
  if ( (*a4 & 0x10000000) == 0 )
  {
    v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))*((_QWORD *)a4 + 5);
    if ( v16 )
    {
      v16(a1, (unsigned int)v5, 0LL, *((_QWORD *)a4 + 6));
    }
    v17 = KeAcquireSpinLockRaiseToDpc(&AcpiGetLock);
    v18 = *((_QWORD *)a4 + 1);
    if ( *(_DWORD **)(v18 + 8) != a4 + 2 || (v19 = (_QWORD *)*((_QWORD *)a4 + 2), (_DWORD *)*v19 != a4 + 2) )
    {
      __fastfail(3u);
    }
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    KeReleaseSpinLock(&AcpiGetLock, v17);
    ExFreePoolWithTag(a4, 0);
  }
}
