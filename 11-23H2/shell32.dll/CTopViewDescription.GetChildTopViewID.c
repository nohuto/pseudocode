/*
 * XREFs of ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 *     ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CTopViewDescription::GetChildTopViewID(CTopViewDescription *this, struct _GUID *a2)
{
  unsigned int i; // esi
  void *v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v8[4]; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v9; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v10; // [rsp+60h] [rbp-20h] BYREF

  *a2 = *(struct _GUID *)((char *)this + 88);
  if ( IsEqualGUID(a2, &GUID_NULL) && !(unsigned int)operator==((__int64)this + 1224, (__int64)&PKEY_Null) )
  {
    v9 = *(struct _GUID *)((char *)this + 40);
    if ( (int)_GetOrCreateFolderTypeDescription(&v9, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, struct _GUID *))(*(_QWORD *)v6 + 160LL))(v6, &v10) >= 0
        && CTopViewDescription::_IsOtherTopViewStackedDifferently(this, &v10) )
      {
        *a2 = v10;
      }
      else
      {
        v8[0] = 0;
        (*(void (__fastcall **)(void *, _DWORD *))(*(_QWORD *)v6 + 128LL))(v6, v8);
        for ( i = 0; IsEqualGUID(a2, &GUID_NULL) && i < v8[0]; ++i )
        {
          if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 136LL))(
                 v6,
                 i,
                 &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                 &v7) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v7 + 88LL))(v7, &v9) >= 0
              && CTopViewDescription::_IsOtherTopViewStackedDifferently(this, &v9) )
            {
              *a2 = v9;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return IsEqualGUID(a2, &GUID_NULL) ? 0x80004005 : 0;
}
