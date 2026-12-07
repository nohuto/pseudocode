/*
 * XREFs of AcpiPccAcquireSubspaceCore
 * Callers:
 *     AcpiPccAcquireSubspace
 *     AcpiPccAcquireSubspaceAsync
 * Callees:
 *     AcpiDiagTracePccAcquireSubspace
 *     AcpiPccLockSubspace
 *     AcpiPccUnlockSubspace
 */

__int64 __fastcall AcpiPccAcquireSubspaceCore(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebp
  unsigned int v9; // ebx
  unsigned int v10; // eax
  int v11; // ecx
  char v12; // r12
  _QWORD *v13; // rdx
  unsigned int v14; // eax
  KIRQL v16; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  v16 = 0;
  if ( a2 )
  {
    AcpiPccLockSubspace(a1, &v16);
    v10 = *(_DWORD *)(a1 + 8);
    v11 = (v10 >> 1) & 0xF;
    v12 = (v10 >> 1) & 0xF;
    if ( v11 == 3 )
    {
      *(_QWORD *)(a1 + 376) = a2;
      *(_QWORD *)(a1 + 384) = a3;
      *(_DWORD *)(a1 + 8) = v10 & 0xFFFFFFE1 | 8;
      v9 = 259;
      KeInsertQueueDpc((PRKDPC)(a1 + 712), 0LL, 0LL);
LABEL_16:
      LOBYTE(v4) = a4 != 0LL;
      AcpiDiagTracePccAcquireSubspace(*(_DWORD *)(a1 + 4), v12, (*(_DWORD *)(a1 + 8) >> 1) & 0xF, v4, v9);
      AcpiPccUnlockSubspace(a1, v16);
      return v9;
    }
    if ( a4 )
    {
      v13 = *(_QWORD **)(a1 + 368);
      if ( *v13 != a1 + 360 )
      {
        __fastfail(3u);
      }
      *a4 = a1 + 360;
      a4[1] = v13;
      *v13 = a4;
      *(_QWORD *)(a1 + 368) = a4;
      a4[6] = a2;
    }
    else
    {
      if ( v11 == 8 )
      {
        v14 = v10 & 0xFFFFFFE1 | 0x14;
      }
      else
      {
        if ( v11 != 9 )
        {
          v9 = -1073740024;
          goto LABEL_16;
        }
        v14 = v10 & 0xFFFFFFE1 | 0x16;
      }
      *(_DWORD *)(a1 + 8) = v14;
      *(_QWORD *)(a1 + 376) = a2;
      *(_QWORD *)(a1 + 384) = a3;
    }
    v9 = 259;
    goto LABEL_16;
  }
  return (unsigned int)-1073741811;
}
