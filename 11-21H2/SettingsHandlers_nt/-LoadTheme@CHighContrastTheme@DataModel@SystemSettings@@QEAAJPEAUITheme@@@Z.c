/*
 * XREFs of ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x180068C14
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800684A0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180069EF0 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     swscanf_s @ 0x1800100FC (swscanf_s.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::LoadTheme(RTL_SRWLOCK *this, struct ITheme *a2)
{
  int v4; // r12d
  RTL_SRWLOCK *v5; // rdi
  RTL_SRWLOCK *v6; // rbx
  int Ptr; // r14d
  int *v8; // r15
  unsigned __int64 i; // r14
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // al
  unsigned int v12; // r8d
  int v13; // ecx
  wchar_t *Buffer; // [rsp+38h] [rbp-8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+50h] BYREF
  int v18; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  v5 = this + 44;
  AcquireSRWLockExclusive(this + 44);
  v6 = v5;
  Ptr = (int)this[43].Ptr;
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
    v6 = 0LL;
  }
  if ( Ptr != 2 )
  {
    v8 = (int *)&this[35];
    for ( i = 0LL; i < 16; i += 2LL )
    {
      v4 = (*(__int64 (__fastcall **)(struct ITheme *, wchar_t *, wchar_t **))(*(_QWORD *)a2 + 488LL))(
             a2,
             (&off_1802779F0)[i],
             &Buffer);
      if ( v4 >= 0 )
      {
        AcquireSRWLockExclusive(v5);
        if ( swscanf_s(Buffer, L"%d %d %d", &v18, &v16, &v17) == 3 )
        {
          v11 = (unsigned __int8)v16;
          v12 = v17;
          v10 = v18;
        }
        else
        {
          v10 = 0;
          v18 = 0;
          v11 = 0;
          LODWORD(v16) = 0;
          v12 = 0;
          v17 = 0;
        }
        v13 = v10 | ((unsigned __int8)v12 << 16) | (v11 << 8);
        v8[1] = v13;
        *v8 = v13;
        if ( v5 )
          ReleaseSRWLockExclusive(v5);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const WCHAR *)(&off_1802779F0)[i],
          v12);
      }
      v8 += 2;
    }
    AcquireSRWLockExclusive(v5);
    v16 = v5;
    LODWORD(this[43].Ptr) = 2;
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
      v16 = 0LL;
    }
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 21))(this, 0LL);
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  return (unsigned int)v4;
}
