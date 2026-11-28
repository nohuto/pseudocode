/*
 * XREFs of ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18028AE70
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x180288A50 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x1802899F0 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NXZ @ 0x18010A6BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x18028AC0C (-_InsertFilter@CFilterControl@@AEAAJHPEBG@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x18028B4D4 (-_ResetPropCtrlValue@CFilterControl@@AEAAJXZ.c)
 *     ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ @ 0x18028B518 (-_ShowIncrementalProgress@CFilterControl@@AEAAJXZ.c)
 *     ?_UncheckAllFilters@CFilterControl@@AEAAXXZ @ 0x18028B670 (-_UncheckAllFilters@CFilterControl@@AEAAXXZ.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B800 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CFilterControl::_InsertFilters(CFilterControl *this, int a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned int v10; // edi
  int inserted; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v19; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+34h] [rbp-44h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &FilterControl_InsertFilters_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  v5 = *((_QWORD *)this + 8);
  v6 = -2147418113;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, 1LL, 0LL);
    v7 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 37) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, 1LL);
    v8 = *((_QWORD *)this + 17);
    v19 = 0;
    if ( v8 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v19);
      if ( v6 >= 0 )
      {
        if ( v19 )
        {
          *((_DWORD *)this + 9) |= 1u;
          v10 = 0;
          do
          {
            inserted = CFilterControl::_InsertFilter(this, v10++, v9);
            v6 = inserted;
          }
          while ( v10 < v19 );
        }
      }
    }
    if ( *((_QWORD *)this + 12) )
    {
      if ( *((_DWORD *)this + 41) )
      {
        CFilterControl::_UncheckAllFilters(this);
      }
      else if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, int *))(**((_QWORD **)this + 8) + 72LL))(
                  *((_QWORD *)this + 8),
                  1LL,
                  1LL,
                  &v20) >= 0
             && v20 )
      {
        if ( IsEqualGUID((const GUID *)this + 5, &CLSID_DocPropCalendarControl) )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD))(**((_QWORD **)this + 8) + 88LL))(
            *((_QWORD *)this + 8),
            0LL,
            0LL,
            0xFFFFFFFFLL,
            0);
        CFilterControl::_ResetPropCtrlValue(this);
      }
    }
    if ( a2 )
      CFilterControl::_ShowIncrementalProgress(this);
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 8) + 72LL))(
            *((_QWORD *)this + 8),
            1LL,
            0LL,
            &v21);
    v14 = v21;
    if ( v12 >= 0 && !v21 )
    {
      *((_DWORD *)this + 9) &= ~1u;
      *((_DWORD *)this + 33) = 0;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v13, &FilterControl_InsertFilters_Info, v14);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl)
      && (*((_BYTE *)this + 40) & 4) == 0 )
    {
      v15 = (__int64 *)*((_QWORD *)this + 8);
      v16 = *v15;
      if ( v19 )
        (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(v16 + 120))(v15, 1LL, 0LL);
      else
        (*(void (__fastcall **)(__int64 *, __int64, __int64))(v16 + 120))(v15, 1LL, 0xFFFFFFFFLL);
    }
    v17 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 37) = 0;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 112LL))(v17, 1LL, 1LL);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl)
      && (*((_BYTE *)this + 40) & 4) == 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 120LL))(
        *((_QWORD *)this + 8),
        1LL,
        0xFFFFFFFFLL);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, &FilterControl_InsertFilters_Stop, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  return (unsigned int)v6;
}
