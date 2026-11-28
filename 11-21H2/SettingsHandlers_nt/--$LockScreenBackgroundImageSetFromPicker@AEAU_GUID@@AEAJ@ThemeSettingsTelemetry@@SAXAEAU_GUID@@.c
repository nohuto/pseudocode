/*
 * XREFs of ??$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ@Z @ 0x1801815E8
 * Callers:
 *     ?_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801895B0 (-_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFi.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDBDC (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromPicker<_GUID &,long &>(__int128 *a1, int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  __int128 v7; // xmm0
  int v9; // [rsp+30h] [rbp-78h] BYREF
  __int128 v10; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-58h] BYREF
  __int128 *v12; // [rsp+70h] [rbp-38h]
  int v13; // [rsp+78h] [rbp-30h]
  int v14; // [rsp+7Ch] [rbp-2Ch]
  int *v15; // [rsp+80h] [rbp-28h]
  int v16; // [rsp+88h] [rbp-20h]
  int v17; // [rsp+8Ch] [rbp-1Ch]

  v4 = ThemeSettingsLogging::Provider();
  v5 = (__int64)v4;
  if ( *(_DWORD *)v4 > 5u )
  {
    LODWORD(v4) = 0;
    if ( (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v5 + 24) & 0x400000000000LL) == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a2;
      v7 = *a1;
      v17 = 0;
      v14 = 0;
      v9 = v6;
      v15 = &v9;
      v12 = &v10;
      v16 = 4;
      v10 = v7;
      v13 = 16;
      LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                      v5,
                      (unsigned __int8 *)dword_1802F0661,
                      0LL,
                      0LL,
                      4u,
                      (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (int)v4;
}
