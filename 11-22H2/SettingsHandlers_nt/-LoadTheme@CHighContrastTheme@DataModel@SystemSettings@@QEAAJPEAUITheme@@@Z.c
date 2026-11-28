/*
 * XREFs of ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x18006934C
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180068CD0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18006A448 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     swscanf_s @ 0x18000D7AC (swscanf_s.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::LoadTheme(RTL_SRWLOCK *this, struct ITheme *a2)
{
  int v4; // r14d
  RTL_SRWLOCK *v5; // r15
  int Ptr; // ebx
  int *v7; // rsi
  unsigned __int64 i; // rbx
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // al
  unsigned __int8 v11; // r8
  int v12; // ecx
  unsigned int v13; // r8d
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-20h] BYREF
  RTL_SRWLOCK *v16; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *Buffer; // [rsp+40h] [rbp-10h] BYREF
  RTL_SRWLOCK *v18; // [rsp+90h] [rbp+40h] BYREF
  int v19; // [rsp+A0h] [rbp+50h] BYREF
  int v20; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  v5 = this + 44;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v16, this + 44);
  Ptr = (int)this[43].Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  if ( Ptr != 2 )
  {
    v7 = (int *)&this[35];
    for ( i = 0LL; i < 16; i += 2LL )
    {
      v4 = (*(__int64 (__fastcall **)(struct ITheme *, wchar_t *, wchar_t **))(*(_QWORD *)a2 + 488LL))(
             a2,
             (&off_1802AB680)[i],
             &Buffer);
      if ( v4 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v15, v5);
        if ( swscanf_s(Buffer, L"%d %d %d", &v20, &v19, &v18) == 3 )
        {
          v11 = (unsigned __int8)v18;
          v10 = v19;
          v9 = v20;
        }
        else
        {
          v9 = 0;
          v20 = 0;
          v10 = 0;
          v19 = 0;
          v11 = 0;
          LODWORD(v18) = 0;
        }
        v12 = v9 | (v11 << 16) | (v10 << 8);
        v7[1] = v12;
        *v7 = v12;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const WCHAR *)(&off_1802AB680)[i],
          v13);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      }
      v7 += 2;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v18, v5);
    LODWORD(this[43].Ptr) = 2;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 21))(this, 0LL);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  return (unsigned int)v4;
}
