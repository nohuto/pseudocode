/*
 * XREFs of ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180249100
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x180246D00 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x180247C80 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x180248E9C (-_InsertFilter@CFilterControl@@AEAAJHPEBG@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x180249704 (-_ResetPropCtrlValue@CFilterControl@@AEAAJXZ.c)
 *     ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ @ 0x180249748 (-_ShowIncrementalProgress@CFilterControl@@AEAAJXZ.c)
 *     ?_UncheckAllFilters@CFilterControl@@AEAAXXZ @ 0x1802498A0 (-_UncheckAllFilters@CFilterControl@@AEAAXXZ.c)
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
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int v18; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-34h] BYREF
  _BYTE v20[16]; // [rsp+38h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &FilterControl_InsertFilters_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  v5 = *((_QWORD *)this + 8);
  v6 = -2147418113;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, 1LL, 0LL);
    v7 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 37) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, 1LL);
    v8 = *((_QWORD *)this + 17);
    if ( v8 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v18);
      if ( v6 >= 0 )
      {
        if ( v18 )
        {
          *((_DWORD *)this + 9) |= 1u;
          v10 = 0;
          do
          {
            inserted = CFilterControl::_InsertFilter(this, v10++, v9);
            v6 = inserted;
          }
          while ( v10 < v18 );
        }
      }
    }
    if ( *((_QWORD *)this + 12) )
    {
      if ( *((_DWORD *)this + 41) )
      {
        CFilterControl::_UncheckAllFilters(this);
      }
      else if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**((_QWORD **)this + 8) + 72LL))(
                  *((_QWORD *)this + 8),
                  1LL,
                  1LL,
                  &v18) >= 0
             && v18 )
      {
        v12 = *((_QWORD *)this + 10) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
        if ( !v12 )
          v12 = *((_QWORD *)this + 11) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
        if ( !v12 )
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
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 8) + 72LL))(
            *((_QWORD *)this + 8),
            1LL,
            0LL,
            &v19);
    v15 = v19;
    if ( v13 >= 0 && !v19 )
    {
      *((_DWORD *)this + 9) &= ~1u;
      *((_DWORD *)this + 33) = 0;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v14, &FilterControl_InsertFilters_Info, v15);
    v16 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 37) = 0;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 112LL))(v16, 1LL, 1LL);
    if ( (*((_BYTE *)this + 40) & 4) == 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 120LL))(
        *((_QWORD *)this + 8),
        1LL,
        0xFFFFFFFFLL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, &FilterControl_InsertFilters_Stop, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  return (unsigned int)v6;
}
