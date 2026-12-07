/*
 * XREFs of ACPIDetectDockDevices
 * Callers:
 *     ACPIRootIrpQueryBusRelations
 * Callees:
 *     ACPIBuildPdo
 *     ACPIExtListEnumNext
 *     ACPIExtListIsMemberOfRelation
 *     ACPIExtListStartEnum
 *     ACPIExtListTestElement
 *     ACPIGet
 *     memmove
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ACPIDetectDockDevices(__int64 a1, PVOID *a2)
{
  char v2; // bl
  int v4; // esi
  unsigned int *v5; // r14
  unsigned int v6; // r15d
  char *i; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  const char *v10; // rax
  const char *v11; // rdx
  __int64 v12; // rcx
  bool v14; // zf
  unsigned int *Pool2; // rax
  unsigned int *v16; // rsi
  unsigned int v17; // edi
  char *j; // rax
  char *v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int *v22; // r14
  unsigned int v23; // ecx
  PVOID *v24; // r12
  __int64 v25; // r13
  PVOID *v26; // r15
  NTSTATUS v27; // eax
  __int64 v28; // rdx
  void *v29; // rcx
  char v30[8]; // [rsp+30h] [rbp-49h]
  __int64 v31; // [rsp+50h] [rbp-29h] BYREF
  __int64 v32; // [rsp+58h] [rbp-21h]
  PKSPIN_LOCK SpinLock; // [rsp+60h] [rbp-19h]
  KIRQL NewIrql[16]; // [rsp+68h] [rbp-11h]
  __int64 v35; // [rsp+78h] [rbp-1h]
  int v36; // [rsp+80h] [rbp+7h]
  int v37; // [rsp+84h] [rbp+Bh]
  __int64 v38; // [rsp+E0h] [rbp+67h] BYREF
  PVOID *v39; // [rsp+E8h] [rbp+6Fh]
  unsigned int *v40; // [rsp+F0h] [rbp+77h]
  __int64 v41; // [rsp+F8h] [rbp+7Fh]

  v39 = a2;
  v2 = 0;
  v37 = 0;
  v40 = 0LL;
  v4 = 0;
  v38 = 0LL;
  v5 = 0LL;
  v6 = 0;
  *(_OWORD *)NewIrql = 0LL;
  if ( a2 && *a2 )
  {
    v6 = *(_DWORD *)*a2;
    v5 = (unsigned int *)*a2;
    v40 = (unsigned int *)*a2;
  }
  v32 = 0LL;
  v41 = a1 + 800;
  v31 = a1 + 800;
  SpinLock = &AcpiDeviceTreeLock;
  v35 = 816LL;
  v36 = 1;
  for ( i = ACPIExtListStartEnum((__int64)&v31); ; i = ACPIExtListEnumNext((__int64)&v31) )
  {
    v8 = (__int64)i;
    if ( !ACPIExtListTestElement((__int64)&v31, v4 >= 0) )
    {
      break;
    }
    if ( !v8 )
    {
      if ( v36 == 2 )
      {
        KeReleaseSpinLock(SpinLock, NewIrql[0]);
      }
      break;
    }
    if ( _bittest64((const signed __int64 *)(v8 + 8), 0x39u) )
    {
      v38 = 0LL;
      v4 = ACPIGet((__int64 *)v8, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v38, 0LL);
      if ( (*(_QWORD *)(v8 + 8) & 0x2000000000002LL) == 0
        || (AcpiOverrideAttributes & 0x80000) != 0 && (*(_DWORD *)(v8 + 1008) & 0x200000) != 0 )
      {
        if ( !*(_QWORD *)(v8 + 768) )
        {
          v4 = ACPIBuildPdo(*(_DRIVER_OBJECT **)(*(_QWORD *)(a1 + 768) + 8LL), v8, *(_DEVICE_OBJECT **)(a1 + 768), 0);
        }
        v9 = *(_QWORD *)(v8 + 768);
        if ( v9 )
        {
          if ( !ACPIExtListIsMemberOfRelation(v9, v5) )
          {
            ++v6;
          }
        }
      }
    }
  }
  if ( v4 >= 0 )
  {
    if ( v5 )
    {
      v14 = v6 == *v5;
    }
    else
    {
      v14 = v6 == 0;
    }
    if ( !v14 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v6 + 8, 'DpcA');
      v16 = Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      if ( v5 )
      {
        memmove(Pool2 + 2, v5 + 2, 8LL * *v5);
        v17 = *v5;
      }
      else
      {
        v17 = 0;
      }
      v31 = v41;
      SpinLock = &AcpiDeviceTreeLock;
      v32 = 0LL;
      v35 = 816LL;
      v36 = 2;
      for ( j = ACPIExtListStartEnum((__int64)&v31); ; j = ACPIExtListEnumNext((__int64)&v31) )
      {
        v19 = j;
        if ( !ACPIExtListTestElement((__int64)&v31, v6 > v17) )
        {
          break;
        }
        if ( v17 < v6 )
        {
          v20 = *((_QWORD *)v19 + 1);
          if ( ((v20 & 0x2000000000002LL) == 0
             || (AcpiOverrideAttributes & 0x80000) != 0 && (*((_DWORD *)v19 + 252) & 0x200000) != 0)
            && (v20 & 0x200000000000000LL) != 0
            && *((_QWORD *)v19 + 96) )
          {
            v21 = v17++;
            *(_QWORD *)&v16[2 * v21 + 2] = *((_QWORD *)v19 + 98);
          }
        }
      }
      v22 = v40;
      *v16 = v17;
      if ( v22 )
      {
        v23 = *v22;
      }
      else
      {
        v23 = 0;
      }
      v24 = v39;
      if ( v23 < v17 )
      {
        v25 = v17 - v23;
        v26 = (PVOID *)&v16[2 * v23 + 2];
        do
        {
          v27 = ObReferenceObjectByPointer(*v26, 0, 0LL, 0);
          if ( v27 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v30 = v27;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0x15u,
                0xBu,
                &WPP_e848b9e179ab32f347f39b604d9f0dbd_Traceguids,
                *v26,
                *(_QWORD *)v30);
            }
            v28 = --*v16;
            v29 = *(void **)&v16[2 * v28 + 2];
            *(_QWORD *)&v16[2 * v28 + 2] = *v26;
            *v26 = v29;
          }
          ++v26;
          --v25;
        }
        while ( v25 );
        v24 = v39;
      }
      if ( v22 )
      {
        ExFreePoolWithTag(*v24, 0);
      }
      *v24 = v16;
    }
    return 0LL;
  }
  else
  {
    v10 = (const char *)&qword_1C00622D0;
    v11 = (const char *)&qword_1C00622D0;
    if ( v8 )
    {
      v12 = *(_QWORD *)(v8 + 8);
      v2 = v8;
      if ( (v12 & 0x200000000000LL) != 0 )
      {
        v10 = *(const char **)(v8 + 608);
        if ( (v12 & 0x400000000000LL) != 0 )
        {
          v11 = *(const char **)(v8 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0xAu,
        &WPP_e848b9e179ab32f347f39b604d9f0dbd_Traceguids,
        v4,
        v2,
        v10,
        v11);
    }
    return (unsigned int)v4;
  }
}
