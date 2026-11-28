/*
 * XREFs of ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0009500
 * Callers:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00070A8 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?Initialize@SC_DRIVE@@UEAAJXZ @ 0x1C0011A90 (-Initialize@SC_DRIVE@@UEAAJXZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C00229DC (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 * Callees:
 *     ?GenerateId@SC_DISK@@AEAAJXZ @ 0x1C00090E4 (-GenerateId@SC_DISK@@AEAAJXZ.c)
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x1C0009174 (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C0009460 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1C000B440 (__security_check_cookie.c)
 *     Feature_3468058939__private_IsEnabledDeviceUsage @ 0x1C000BF64 (Feature_3468058939__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SC_DISK::Initialize(SC_DISK *this)
{
  __int64 result; // rax
  _QWORD *v3; // rdi
  enum _STORAGE_PROPERTY_ID v4; // edx
  __int128 v5; // [rsp+40h] [rbp-38h] BYREF
  __int128 v6; // [rsp+50h] [rbp-28h]
  __int64 v7; // [rsp+60h] [rbp-18h]

  v5 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  result = SC_DEVICE::Initialize(this);
  if ( (int)result >= 0 )
  {
    if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_DEVCLASS_SMRDISK.Data1
      && *((_QWORD *)this + 2) == *(_QWORD *)GUID_DEVCLASS_SMRDISK.Data4 )
    {
      *((_DWORD *)this + 50) |= 1u;
    }
    v3 = (_QWORD *)((char *)this + 208);
    if ( (*(int (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
           this,
           475228LL,
           0LL,
           0LL,
           (char *)this + 208,
           8) < 0
      || !*v3 )
    {
      result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)this + 16LL))(
                 this,
                 458912LL,
                 0LL,
                 0LL,
                 &v5,
                 40);
      if ( (int)result < 0 )
        return result;
      *v3 = *((_QWORD *)&v6 + 1);
    }
    result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
               this,
               458752LL,
               0LL,
               0LL,
               (char *)this + 216,
               24);
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 59) )
      {
        if ( (unsigned int)Feature_3468058939__private_IsEnabledDeviceUsage() && *((_DWORD *)this + 59) < 0x200u )
        {
          return 3221225492LL;
        }
        else
        {
          _BitScanReverse((unsigned int *)&v4, *((_DWORD *)this + 59));
          *((_DWORD *)this + 60) = v4;
          *((_QWORD *)this + 31) = *v3 >> v4;
          SC_DEVICE::UpdateStorageProperty(this, v4);
          return SC_DISK::GenerateId(this);
        }
      }
      else
      {
        return 3221225635LL;
      }
    }
  }
  return result;
}
