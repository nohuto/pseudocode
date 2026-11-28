/*
 * XREFs of ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x1800B82F0
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800B7B54 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B7E58 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CDefView::_ShouldSuppressCollection(CDefView *this)
{
  BOOL v2; // edi
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h]

  *((_DWORD *)this + 112) = 0;
  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 92) + 24LL))(
         *((_QWORD *)this + 92),
         0LL,
         &BHID_SFViewObject,
         &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
         &v10) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v8) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v8)(v8, &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1, &v9) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, &v11) >= 0 )
        {
          if ( v11 == 19 )
          {
            v2 = 1;
          }
          else if ( (unsigned int)(v11 - 3) <= 1 && (int)IUnknown_GetClassID(*((_QWORD *)this + 68), &v12) >= 0 )
          {
            v4 = *(_QWORD *)&CLSID_ControlPanelCategory.Data1 - v12;
            if ( *(_QWORD *)&CLSID_ControlPanelCategory.Data1 == v12 )
              v4 = *(_QWORD *)CLSID_ControlPanelCategory.Data4 - v13;
            if ( !v4 )
              goto LABEL_12;
            v5 = *(_QWORD *)&CLSID_ControlPanel.Data1 - v12;
            if ( *(_QWORD *)&CLSID_ControlPanel.Data1 == v12 )
              v5 = *(_QWORD *)CLSID_ControlPanel.Data4 - v13;
            if ( !v5 )
            {
LABEL_12:
              v2 = 1;
              *((_DWORD *)this + 112) = 1;
              *((_DWORD *)this + 219) = 1;
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v2
      && (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 92) + 24LL))(
           *((_QWORD *)this + 92),
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v8) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v12);
      if ( v6 >= 0 )
      {
        v7 = v12 - *(_QWORD *)&FOLDERTYPEID_OpenSearch.Data1;
        if ( v12 == *(_QWORD *)&FOLDERTYPEID_OpenSearch.Data1 )
          v7 = v13 - *(_QWORD *)FOLDERTYPEID_OpenSearch.Data4;
        v2 = v7 != 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v2;
}
