/*
 * XREFs of ?RegisterHotkeys@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?UpdateHotkeyRegistrationsTask@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::RegisterHotkeys(RTL_SRWLOCK *this, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  unsigned int v8; // ecx
  __int64 v9; // rax
  unsigned int v10; // r15d
  int *v11; // rbx
  const unsigned __int16 **v12; // r14
  LSTATUS ValueW; // eax
  bool v14; // sf
  int v15; // ecx
  char v16; // dl
  int v17; // ecx
  int v18; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  int pvData; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v21; // [rsp+48h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v22; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v23[27]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  if ( (unsigned int)CloudPCHelpers::GetCloudPCMode((__int64)this, a2, a3, a4) == 1 )
  {
    return 0LL;
  }
  AcquireSRWLockExclusive(this + 100);
  v22 = this + 100;
  if ( LODWORD(this[101].Ptr) )
  {
    v6 = -2147418113;
  }
  else
  {
    memset_0(v23, 0, sizeof(v23));
    v7 = 0;
    v8 = 0;
    v9 = 0LL;
    do
    {
      v23[v9] = *(_OWORD *)((char *)&unk_180835F20 + v9 * 16);
      ++v7;
      ++v8;
      ++v9;
    }
    while ( v8 < 9 );
    v10 = 0;
    v11 = (int *)&v23[v7] + 2;
    v12 = (const unsigned __int16 **)&off_1807CC570;
    do
    {
      pvData = 0;
      v21 = 0;
      pcbData = 4;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                 *(v12 - 1),
                 0x10u,
                 0LL,
                 &pvData,
                 &pcbData);
      v14 = ValueW < 0;
      if ( ValueW > 0 )
      {
        v14 = 1;
      }
      if ( !v14
        && SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR", *v12, &v21) >= 0 )
      {
        v15 = pvData;
        if ( pvData )
        {
          v16 = v21;
          if ( v21 )
          {
            if ( (v21 & 8) == 0 )
            {
              *(v11 - 2) = 2;
              *(v11 - 1) = *((_DWORD *)v12 - 4);
              v11[1] = v15;
              v17 = *v11 | 0x4800;
              *v11 = v17;
              if ( (v16 & 1) != 0 )
              {
                v17 |= 2u;
                *v11 = v17;
              }
              if ( (v16 & 2) != 0 )
              {
                v17 |= 1u;
                *v11 = v17;
              }
              if ( (v21 & 4) != 0 )
              {
                *v11 = v17 | 4;
              }
              ++v7;
              v11 += 4;
            }
          }
        }
      }
      ++v10;
      v12 += 3;
    }
    while ( v10 < 0x12 );
    v18 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _OWORD *, unsigned __int64, RTL_SRWLOCK *))(*(_QWORD *)this[45].Ptr
                                                                                              + 24LL))(
            this[45].Ptr,
            v7,
            v23,
            (unsigned __int64)&this[20] & -(__int64)(this != 0LL),
            this + 101);
    v6 = v18;
    if ( v18 >= 0 )
    {
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4166LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v22);
  return v6;
}
