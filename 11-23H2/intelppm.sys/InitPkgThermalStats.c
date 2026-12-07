/*
 * XREFs of InitPkgThermalStats
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     GetPkgThermalRegisterDefinition
 */

__int64 InitPkgThermalStats()
{
  _DWORD *v0; // rdi
  int PkgThermalRegisterDefinition; // ebx
  _DWORD *Pool2; // rax
  __int64 v3; // rsi
  _DWORD *v4; // rax
  _DWORD *v5; // r14
  unsigned int v6; // eax
  int v7; // ecx
  _DWORD *v8; // rdx
  __int64 v9; // r8
  bool v10; // zf
  int v11; // eax
  PVOID v12; // rax
  unsigned int v13; // eax
  __int64 v14; // r9
  unsigned int i; // edx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // edx
  _DWORD *v20; // r8
  __int64 v21; // r9
  int v22; // ecx
  int v23; // eax
  PVOID v24; // rax
  __int64 v25; // r9
  unsigned int j; // edx
  __int64 v27; // r8
  __int64 *v28; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  PVOID P; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+68h] [rbp+20h] BYREF

  QpcTimeStamp = 0LL;
  v0 = 0LL;
  P = 0LL;
  PkgThermalRegisterDefinition = 0;
  if ( (qword_1C001F928 & 0x200000000LL) != 0 )
  {
    return (unsigned int)PkgThermalRegisterDefinition;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, (ULONG)1919119952);
  v3 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  Pool2[6] = 2;
  PkgThermalRegisterDefinition = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _DWORD *))(WdfFunctions_01015
                                                                                                  + 2520))(
                                   WdfDriverGlobals,
                                   0LL,
                                   Pool2 + 4);
  if ( PkgThermalRegisterDefinition >= 0 )
  {
    PkgThermalRegisterDefinition = GetPkgThermalRegisterDefinition(&P);
    if ( PkgThermalRegisterDefinition < 0 )
    {
      v0 = P;
    }
    else
    {
      v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, (ULONG)1919119952);
      v0 = P;
      v5 = v4;
      *(_QWORD *)(v3 + 48) = v4;
      if ( v4 )
      {
        v6 = v0[2];
        v7 = 0;
        if ( v6 )
        {
          v8 = v0 + 10;
          v9 = v6;
          do
          {
            v10 = (*v8 & 0xF00000) == 0;
            v11 = v7 + 1;
            v8 += 8;
            if ( !v10 )
            {
              v11 = v7;
            }
            v7 = v11;
            --v9;
          }
          while ( v9 );
        }
        v5[4] = v7;
        v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(40 * v7), (ULONG)1919119952);
        *((_QWORD *)v5 + 3) = v12;
        if ( v12 )
        {
          v13 = v0[2];
          v14 = 0LL;
          for ( i = 0; i < v13; ++i )
          {
            v16 = 8LL * i;
            if ( (v0[v16 + 10] & 0xF00000) == 0 )
            {
              v17 = *((_QWORD *)v5 + 3);
              v18 = 5 * v14;
              v14 = (unsigned int)(v14 + 1);
              *(_OWORD *)(v17 + 8 * v18) = *(_OWORD *)&v0[v16 + 4];
              *(_OWORD *)(v17 + 8 * v18 + 16) = *(_OWORD *)&v0[v16 + 8];
            }
            v13 = v0[2];
          }
          v19 = 0;
          if ( v13 )
          {
            v20 = v0 + 10;
            v21 = v13;
            do
            {
              v22 = v19 + 1;
              v23 = *v20 & 0xF00000;
              v20 += 8;
              if ( v23 != 0x100000 )
              {
                v22 = v19;
              }
              v19 = v22;
              --v21;
            }
            while ( v21 );
          }
          v5[8] = v19;
          v24 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(40 * v19), (ULONG)1919119952);
          *((_QWORD *)v5 + 5) = v24;
          if ( v24 )
          {
            v25 = 0LL;
            for ( j = 0; j < v0[2]; ++j )
            {
              v27 = 8LL * j;
              if ( (v0[v27 + 10] & 0xF00000) == 0x100000 )
              {
                v30 = *((_QWORD *)v5 + 5);
                v31 = 5 * v25;
                v25 = (unsigned int)(v25 + 1);
                *(_OWORD *)(v30 + 8 * v31) = *(_OWORD *)&v0[v27 + 4];
                *(_OWORD *)(v30 + 8 * v31 + 16) = *(_OWORD *)&v0[v27 + 8];
              }
            }
            *(_QWORD *)v5 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
            *(_QWORD *)(v3 + 32) = RefreshPkgThermalMSRValues;
            *(_QWORD *)(v3 + 40) = QueryPkgThermalMSRValues;
            v28 = (__int64 *)qword_1C001F938;
            if ( *(__int64 **)qword_1C001F938 != &qword_1C001F930 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v3 = &qword_1C001F930;
            *(_QWORD *)(v3 + 8) = v28;
            *v28 = v3;
            HIDWORD(qword_1C001F928) |= 1u;
            PkgThermalRegisterDefinition = 0;
            qword_1C001F938 = v3;
            goto LABEL_28;
          }
        }
        v32 = (void *)*((_QWORD *)v5 + 3);
        PkgThermalRegisterDefinition = -1073741670;
        if ( v32 )
        {
          ExFreePoolWithTag(v32, (ULONG)1919119952);
        }
        v33 = (void *)*((_QWORD *)v5 + 5);
        if ( v33 )
        {
          ExFreePoolWithTag(v33, (ULONG)1919119952);
        }
        ExFreePoolWithTag(*(PVOID *)(v3 + 48), (ULONG)1919119952);
      }
      else
      {
        PkgThermalRegisterDefinition = -1073741670;
      }
    }
  }
  ExFreePoolWithTag((PVOID)v3, (ULONG)1919119952);
LABEL_28:
  if ( v0 )
  {
    ExFreePoolWithTag(v0, (ULONG)1919119952);
  }
  return (unsigned int)PkgThermalRegisterDefinition;
}
