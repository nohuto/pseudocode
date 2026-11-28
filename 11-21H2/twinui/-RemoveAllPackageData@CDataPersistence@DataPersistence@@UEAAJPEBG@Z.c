/*
 * XREFs of ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x1801E7710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___ @ 0x1801E6728 (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RemoveAllPackageData(RTL_SRWLOCK *this, const WCHAR *a2)
{
  LONG v3; // eax
  signed int v4; // edi
  UINT32 packageFamilyNameLength[4]; // [rsp+20h] [rbp-D8h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp-B8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-A8h] BYREF

  packageFamilyNameLength[0] = 65;
  v3 = PackageFamilyNameFromFullName(a2, packageFamilyNameLength, packageFamilyName);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v7[0] = this - 17;
    v7[1] = packageFamilyName;
    AcquireSRWLockExclusive(this + 8);
    v8 = this + 8;
    CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___(
      (__int64)&this[9],
      (__int64)v7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  }
  return (unsigned int)v4;
}
