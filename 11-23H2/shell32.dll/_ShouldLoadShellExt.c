/*
 * XREFs of ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 * Callees:
 *     ?_FindPolicyEntry@@YAHPEBG0@Z
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z
 *     ?_IsClassInAllowList@@YA_NPEBG@Z
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z
 *     ?_IsExtCacheValid@@YAHXZ
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z
 *     ?CalculateZobelHash@@YAIPEBX_K@Z
 *     ?IsRuntimeBrokerProcess@@YA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcmp_0
 */

__int64 __fastcall _ShouldLoadShellExt(
        IID *a1,
        unsigned __int16 *a2,
        __int128 *a3,
        int a4,
        unsigned int a5,
        ULONGLONG a6)
{
  const unsigned __int16 *v6; // r15
  unsigned int v8; // ebx
  int v9; // edi
  int v12; // r14d
  __int128 v13; // xmm1
  CByteHashTable *v14; // rdi
  unsigned int v15; // eax
  int *v16; // r9
  __int64 *v17; // rbx
  int ValueWorker; // eax
  const unsigned __int16 *v19; // rcx
  BOOL IsClassInAllowList; // ebx
  __int64 v22; // r15
  size_t Size; // [rsp+28h] [rbp-91h]
  unsigned __int8 v24[4]; // [rsp+30h] [rbp-89h] BYREF
  int v25; // [rsp+34h] [rbp-85h]
  ULONGLONG pullFlags; // [rsp+38h] [rbp-81h] BYREF
  _OWORD Buf1[2]; // [rsp+40h] [rbp-79h] BYREF
  WCHAR v28[40]; // [rsp+60h] [rbp-59h] BYREF

  v6 = (const unsigned __int16 *)a6;
  v8 = 0;
  pullFlags = a6;
  *(_DWORD *)v24 = 0;
  v9 = a4;
  v25 = a4;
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
      if ( *(_QWORD *)g_pExtCache )
      {
        v15 = (*(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))g_pExtCache)(
                Buf1,
                32LL,
                *((unsigned int *)g_pExtCache + 3));
      }
      else
      {
        v15 = (unsigned int)CalculateZobelHash((unsigned __int8 *)Buf1, 0x20uLL) % *((_DWORD *)v14 + 3);
      }
      v17 = *(__int64 **)(*((_QWORD *)v14 + 2) + 8LL * v15);
      if ( v17 )
      {
        v22 = *((unsigned int *)v14 + 8);
        do
        {
          if ( *((_DWORD *)v17 + 2) == 32 && !memcmp_0(Buf1, (char *)v17 + v22, 0x20uLL) )
          {
            break;
          }
          v17 = (__int64 *)*v17;
        }
        while ( v17 );
        v6 = (const unsigned __int16 *)pullFlags;
      }
      LODWORD(Size) = 4;
      ValueWorker = CByteHashTable::_GetValueWorker(v14, (struct CByteHashTable::BHASHENTRY *)v17, 0LL, v16, v24, Size);
      v8 = *(_DWORD *)v24;
      if ( ValueWorker >= 0 )
      {
        v12 = 1;
      }
    }
    v9 = v25;
  }
  ReleaseSRWLockShared(&g_srwExtCache);
  if ( !v12 )
  {
    IsClassInAllowList = 1;
    if ( _FindPolicyEntry(v19, a2) )
    {
      goto LABEL_27;
    }
    if ( IsRuntimeBrokerProcess() && !_IsClassWRPProtected(a2) )
    {
      IsClassInAllowList = _IsClassInAllowList(a2);
    }
    if ( ApphelpCheckShellObject(a1, 1, &pullFlags)
      && ((int)SHStringFromGUIDW((__int64)a3, (__int64)v28, 39LL) < 0
       || _QueryClassInterfaceAndOrLogData((char *)a2, v28, v9, v6, (a5 >> 1) & 1)) )
    {
      v8 = IsClassInAllowList + 1;
    }
    else
    {
LABEL_27:
      v8 = 0;
    }
    _SetExtApproved(a1, a3, v8);
  }
  return v8;
}
