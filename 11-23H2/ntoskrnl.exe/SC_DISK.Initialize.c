/*
 * XREFs of ?Initialize@SC_DISK@@UEAAJXZ
 * Callers:
 *     ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ?GenerateId@SC_DISK@@AEAAJXZ
 *     ?Initialize@SC_DEVICE@@UEAAJXZ
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_3468058939__private_IsEnabledDeviceUsage
 */

NTSTATUS __fastcall SC_DISK::Initialize(SC_DISK *this)
{
  NTSTATUS result; // eax
  _QWORD *v3; // rdi
  enum _STORAGE_PROPERTY_ID v4; // edx
  __int128 v5; // [rsp+40h] [rbp-38h] BYREF
  __int128 v6; // [rsp+50h] [rbp-28h]
  __int64 v7; // [rsp+60h] [rbp-18h]

  v5 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  result = SC_DEVICE::Initialize(this);
  if ( result >= 0 )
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
      if ( result < 0 )
      {
        return result;
      }
      *v3 = *((_QWORD *)&v6 + 1);
    }
    result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
               this,
               458752LL,
               0LL,
               0LL,
               (char *)this + 216,
               24);
    if ( result >= 0 )
    {
      if ( *((_DWORD *)this + 59) )
      {
        if ( (unsigned int)Feature_3468058939__private_IsEnabledDeviceUsage() && *((_DWORD *)this + 59) < 0x200u )
        {
          return STATUS_UNRECOGNIZED_MEDIA;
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
        return STATUS_DEVICE_NOT_READY;
      }
    }
  }
  return result;
}
