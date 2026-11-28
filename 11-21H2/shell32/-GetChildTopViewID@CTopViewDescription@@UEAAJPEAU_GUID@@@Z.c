/*
 * XREFs of ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x180251640
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z @ 0x180253C44 (-_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CTopViewDescription::GetChildTopViewID(CTopViewDescription *this, struct _GUID *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned int i; // esi
  __int64 v9; // rax
  void *v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v12[4]; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v13; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v14; // [rsp+60h] [rbp-20h] BYREF

  *a2 = *(struct _GUID *)((char *)this + 88);
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 )
  {
    if ( *((_DWORD *)this + 310) )
      goto LABEL_8;
    v5 = *((_QWORD *)this + 153) - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 154) - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( v5 )
    {
LABEL_8:
      v13 = *(struct _GUID *)((char *)this + 40);
      if ( (int)_GetOrCreateFolderTypeDescription(&v13, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v10) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, struct _GUID *))(*(_QWORD *)v10 + 160LL))(v10, &v14) >= 0
          && (unsigned int)CTopViewDescription::_IsOtherTopViewStackedDifferently(this, &v14) )
        {
          *a2 = v14;
        }
        else
        {
          v12[0] = 0;
          (*(void (__fastcall **)(void *, _DWORD *))(*(_QWORD *)v10 + 128LL))(v10, v12);
          for ( i = 0; ; ++i )
          {
            v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v9 || i >= v12[0] )
              break;
            if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 136LL))(
                   v10,
                   i,
                   &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                   &v11) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v11 + 88LL))(v11, &v13) >= 0
                && (unsigned int)CTopViewDescription::_IsOtherTopViewStackedDifferently(this, &v13) )
              {
                *a2 = v13;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  return v6 == 0 ? 0x80004005 : 0;
}
