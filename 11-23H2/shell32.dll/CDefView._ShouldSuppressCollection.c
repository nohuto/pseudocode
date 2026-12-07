/*
 * XREFs of ?_ShouldSuppressCollection@CDefView@@AEAAHXZ
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

_BOOL8 __fastcall CDefView::_ShouldSuppressCollection(CDefView *this)
{
  BOOL v2; // ebx
  int v4; // eax
  __int64 v5; // [rsp+30h] [rbp-50h] BYREF
  __int64 v6; // [rsp+38h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-30h] BYREF

  *((_DWORD *)this + 126) = 0;
  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 99) + 24LL))(
         *((_QWORD *)this + 99),
         0LL,
         &BHID_SFViewObject,
         &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
         &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v5) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v5)(v5, &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1, &v6) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v8) >= 0 )
        {
          if ( v8 == 19 )
          {
            v2 = 1;
          }
          else if ( (unsigned int)(v8 - 3) <= 1
                 && (int)IUnknown_GetClassID(*((_QWORD *)this + 75), (__int64)v9) >= 0
                 && (IsEqualGUID(&CLSID_ControlPanelCategory, v9) || IsEqualGUID(&CLSID_ControlPanel, v9)) )
          {
            v2 = 1;
            *((_DWORD *)this + 126) = 1;
            *((_DWORD *)this + 233) = 1;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v2 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 99) + 24LL))(
             *((_QWORD *)this + 99),
             0LL,
             &BHID_SFViewObject,
             &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
             &v5);
      if ( v4 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 24LL))(v5, v9) >= 0 )
        {
          v2 = !IsEqualGUID(v9, &FOLDERTYPEID_OpenSearch);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  return v2;
}
