/*
 * XREFs of HalpIommuInitializeAll
 * Callers:
 *     HalpInterruptReinitialize
 *     HalpIommuInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalpGetIrtEntryCount
 *     HalpInterruptIsRemappingRequired
 *     HalpIommuConfigureInterrupt
 *     HalpIommuConstructReservedPageTables
 *     HalpIommuPopulateExceptionList
 *     HalpIommuUpdatePageTableLevel
 *     HalpIommuUpdatePageWalkCapability
 *     HalpMmAllocateMemory
 *     HviGetHardwareFeatures
 *     RtlClearAllBits
 */

__int64 __fastcall HalpIommuInitializeAll(char a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdx
  ULONG_PTR *v7; // r14
  _QWORD *v8; // rbx
  __int64 result; // rax
  ULONG_PTR *v10; // rdi
  __int64 v11; // r12
  int v12; // eax
  int v13; // ebx
  char v14; // al
  __int64 *v15; // rcx
  __int64 v16; // r8
  _DWORD *v17; // rdx
  int v18; // r8d
  int v19; // edx
  unsigned int v20; // ebx
  __int64 Memory; // rax
  __int128 v22; // [rsp+30h] [rbp-40h] BYREF
  __int128 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+50h] [rbp-20h]
  __int128 v25; // [rsp+58h] [rbp-18h] BYREF

  v24 = 0LL;
  v25 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( !a1 && (int)HalpIommuPopulateExceptionList() < 0 )
  {
    return 3221225473LL;
  }
  if ( !HalpHvIommu )
  {
    if ( (ULONG_PTR *)HalpIommuList == &HalpIommuList && IommuRemappingPolicy )
    {
      return 3221225659LL;
    }
    v5 = 0;
    v6 = 0x10000LL;
LABEL_6:
    v7 = (ULONG_PTR *)HalpIommuList;
    while ( 1 )
    {
      if ( v7 == &HalpIommuList )
      {
        if ( ++v5 >= 3 )
        {
          HalpIommuUpdatePageWalkCapability();
          HalpIommuUpdatePageTableLevel();
          if ( HalpIommuMaxPageTableDepth )
          {
            v14 = 12;
            v15 = DmarCommonPageTableBits;
            HalpIommuDomainMaxInputBitWidth = 12;
            v16 = (unsigned int)HalpIommuMaxPageTableDepth;
            do
            {
              v14 += *(_BYTE *)v15;
              v15 = (__int64 *)((char *)v15 + 4);
              --v16;
            }
            while ( v16 );
            goto LABEL_23;
          }
          return 0LL;
        }
        goto LABEL_6;
      }
      v10 = v7;
      v11 = (__int64)v7;
      v7 = (ULONG_PTR *)*v7;
      v12 = *((_DWORD *)v10 + 122);
      if ( (v12 & 0x40) == 0 && IommuRemappingPolicy )
      {
        return 3221225659LL;
      }
      v13 = (v10[61] & 0x20) != 0;
      if ( (v12 & 0x100) != 0 )
      {
        if ( !v5 && !a1 )
        {
          v20 = *((_DWORD *)v10 + 114);
          if ( v20 > 0x10000 )
          {
            v20 = 0x10000;
          }
          Memory = HalpMmAllocateMemory(4 * ((v20 + 32) >> 5));
          *((_DWORD *)v10 + 118) = v20;
          v10[60] = Memory;
          RtlClearAllBits((PRTL_BITMAP)(v10 + 59));
          v10[58] = 0LL;
        }
        v13 = (HalpIommuPolicy == 3) + 1;
      }
      else if ( (v12 & 0x20) == 0 && !IommuRemappingPolicy )
      {
        goto LABEL_10;
      }
      if ( !v5 )
      {
        break;
      }
      v8 = v10 + 2;
      if ( v5 < 2 )
      {
        goto LABEL_9;
      }
      if ( v10[38] )
      {
        if ( a1 )
        {
          if ( (v10[49] & 2) != 0 )
          {
            LOBYTE(v6) = 1;
            result = ((__int64 (__fastcall *)(_QWORD, __int64, ULONG_PTR, _QWORD))v10[35])(
                       *v8,
                       v6,
                       v10[64],
                       *((unsigned int *)v10 + 130));
            if ( (int)result < 0 )
            {
              return result;
            }
          }
          ((void (__fastcall *)(_QWORD, __int64))v10[36])(*v8, v6);
        }
        else
        {
          *((_QWORD *)&v22 + 1) = (unsigned __int16)((unsigned int)KiProcessorIndexToNumberMappingTable[0] >> 6);
          *(_QWORD *)&v22 = 1LL << (KiProcessorIndexToNumberMappingTable[0] & 0x3F);
          if ( !HalpInterruptIsRemappingRequired() || (v19 = 6, (v10[61] & 0x10) != 0) )
          {
            v19 = 1073741822;
          }
          HalpIommuConfigureInterrupt(v11, v19, &v22);
        }
      }
LABEL_10:
      v6 = 0x10000LL;
    }
    if ( !a1 )
    {
      v17 = (_DWORD *)v10[69];
      if ( v17 )
      {
        v18 = *((_DWORD *)v10 + 122);
        if ( (v18 & 0x100) != 0
          && ((int)HalpIommuConstructReservedPageTables(a2, v17, (unsigned int)((unsigned __int16)v18 >> 13) + 1) < 0
           || ((int (__fastcall *)(ULONG_PTR, _QWORD, ULONG_PTR))v10[44])(v10[2], *(unsigned int *)v10[69], v10[69] + 8) < 0) )
        {
          return 3221225473LL;
        }
      }
    }
    *(_QWORD *)&v23 = 0LL;
    HIDWORD(v24) = 0;
    *((_QWORD *)&v23 + 1) = __PAIR64__(IommuRemappingPolicy, v13);
    LODWORD(v24) = HalpGetIrtEntryCount();
    v8 = v10 + 2;
    if ( ((int (__fastcall *)(ULONG_PTR, __int128 *))v10[7])(v10[2], &v23) < 0 )
    {
      return 3221225473LL;
    }
LABEL_9:
    LOBYTE(a3) = a1;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))v10[8])(*v8, v5, a3);
    if ( (int)result < 0 )
    {
      return result;
    }
    goto LABEL_10;
  }
  if ( HalpHvCpuManager )
  {
    HviGetHardwareFeatures((__int64)&v25);
    v14 = BYTE4(v25);
    if ( BYTE4(v25) )
    {
LABEL_23:
      HalpIommuDomainMaxInputBitWidth = v14;
    }
  }
  return 0LL;
}
