/*
 * XREFs of ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x180069728
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x180012494 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800124E8 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x18003266C (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800695BC (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?_IsExtCacheValid@@YAHXZ @ 0x180069934 (-_IsExtCacheValid@@YAHXZ.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180069998 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?IsRuntimeBrokerProcess@@YA_NXZ @ 0x180069C70 (-IsRuntimeBrokerProcess@@YA_NXZ.c)
 *     ?_FindPolicyEntry@@YAHPEBG0@Z @ 0x180069D2C (-_FindPolicyEntry@@YAHPEBG0@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x1802F4A54 (-_IsClassInAllowList@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _ShouldLoadShellExt(
        IID *a1,
        const unsigned __int16 *a2,
        __int128 *a3,
        unsigned int a4,
        unsigned int a5,
        ULONGLONG a6)
{
  ULONGLONG v6; // rdi
  unsigned int v8; // ebx
  int v12; // ebp
  __int128 v13; // xmm1
  CByteHashTable *v14; // rdi
  __int64 *v15; // rbx
  int *v16; // r9
  int ValueWorker; // eax
  const unsigned __int16 *v18; // rcx
  BOOL IsClassInAllowList; // ebx
  __int64 v21; // r14
  size_t Size; // [rsp+28h] [rbp-E0h]
  unsigned __int8 v23[8]; // [rsp+30h] [rbp-D8h] BYREF
  ULONGLONG pullFlags; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD Buf1[2]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v26[80]; // [rsp+60h] [rbp-A8h] BYREF

  v6 = a6;
  v8 = 0;
  pullFlags = a6;
  *(_DWORD *)v23 = 0;
  v12 = 0;
  AcquireSRWLockShared(&g_srwExtCache);
  v13 = *a3;
  Buf1[0] = *a1;
  Buf1[1] = v13;
  if ( (unsigned int)_IsExtCacheValid() )
  {
    v14 = g_pExtCache;
    if ( *((_QWORD *)g_pExtCache + 2) )
    {
      v15 = *(__int64 **)(*((_QWORD *)v14 + 2)
                        + 8LL
                        * (unsigned int)CByteHashTable::_CalculateHashKey(
                                          g_pExtCache,
                                          (const unsigned __int8 *)Buf1,
                                          0x20u,
                                          *((_DWORD *)g_pExtCache + 3)));
      if ( v15 )
      {
        v21 = *((unsigned int *)v14 + 8);
        do
        {
          if ( *((_DWORD *)v15 + 2) == 32 && !memcmp_0(Buf1, (char *)v15 + v21, 0x20uLL) )
            break;
          v15 = (__int64 *)*v15;
        }
        while ( v15 );
      }
      LODWORD(Size) = 4;
      ValueWorker = CByteHashTable::_GetValueWorker(v14, (struct CByteHashTable::BHASHENTRY *)v15, 0LL, v16, v23, Size);
      v8 = *(_DWORD *)v23;
      if ( ValueWorker >= 0 )
        v12 = 1;
    }
    v6 = pullFlags;
  }
  ReleaseSRWLockShared(&g_srwExtCache);
  if ( !v12 )
  {
    IsClassInAllowList = 1;
    if ( _FindPolicyEntry(v18, a2) )
      goto LABEL_23;
    if ( IsRuntimeBrokerProcess() && !_IsClassWRPProtected(a2) )
      IsClassInAllowList = _IsClassInAllowList(a2);
    if ( ApphelpCheckShellObject(a1, 1, &pullFlags)
      && ((int)SHStringFromGUIDW(a3, v26, 39LL) < 0
       || (unsigned int)_QueryClassInterfaceAndOrLogData(a2, v26, a4, v6, (a5 >> 1) & 1)) )
    {
      v8 = IsClassInAllowList + 1;
    }
    else
    {
LABEL_23:
      v8 = 0;
    }
    _SetExtApproved(a1, a3, v8);
  }
  return v8;
}
