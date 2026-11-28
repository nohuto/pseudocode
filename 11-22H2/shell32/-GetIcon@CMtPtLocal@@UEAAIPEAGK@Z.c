/*
 * XREFs of ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180442530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801A3F14 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x1801AA3B2 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z @ 0x1801AB6D4 (-GetSuperPlainDriveIcon@CMountPoint@@SA-AW4SHSTOCKICONID@@PEBGI@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1801AB750 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180441414 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x180441D54 (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x180443534 (-IsBitLockerLocked@CMtPtLocal@@QEAAHXZ.c)
 *     ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x180445198 (-_GetCDROMIcon@CMtPtLocal@@AEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x180445434 (-_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x1804459B8 (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x180445D0C (-_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetIcon(WCHAR *this, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  size_t v4; // r14
  CMtPtLocal *v7; // rcx
  int v8; // eax
  _WORD *v9; // rcx
  enum SHSTOCKICONID SuperPlainDriveIcon; // eax
  const unsigned __int16 *v11; // r8
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  CMtPtLocal *v18; // rcx
  __int64 v19; // rax
  unsigned int RemovableDriveIcon; // eax
  UINT DriveTypeW; // eax
  int v23; // [rsp+58h] [rbp+28h] BYREF

  v3 = 58;
  v4 = a3;
  v23 = 58;
  *(_WORD *)a2 = 0;
  if ( !CMtPtLocal::CanUseVolume((CMtPtLocal *)this) )
  {
    if ( (unsigned int)CMtPtLocal::IsBitLockerLocked(v7) )
    {
      v19 = *((_QWORD *)v18 + 72);
      if ( *(_DWORD *)(v19 + 36) == 4 )
      {
        RemovableDriveIcon = CMtPtLocal::_GetRemovableDriveIcon(v18);
      }
      else
      {
        if ( *(_DWORD *)(v19 + 36) != 8 )
        {
LABEL_46:
          GetShellIconLocationParts(v3, a2, v4, &v23);
          return (unsigned int)v23;
        }
        RemovableDriveIcon = CMtPtLocal::_GetFixedDriveIcon(v18);
      }
      v3 = RemovableDriveIcon;
      goto LABEL_41;
    }
    if ( !(unsigned int)CMountPoint::_GetLegacyRegIconLabel(v18, (unsigned __int16 *)a2, v4, 1) )
    {
      DriveTypeW = GetDriveTypeW(this + 26);
      SuperPlainDriveIcon = (unsigned int)CMountPoint::GetSuperPlainDriveIcon(this + 26, DriveTypeW);
      goto LABEL_44;
    }
LABEL_12:
    SuperPlainDriveIcon = PathParseIconLocationW((LPWSTR)a2);
LABEL_44:
    v23 = SuperPlainDriveIcon;
    v3 = SuperPlainDriveIcon;
    goto LABEL_45;
  }
  if ( *(_DWORD *)(*((_QWORD *)v7 + 72) + 36LL) != 4 )
  {
LABEL_9:
    v9 = *(_WORD **)(*((_QWORD *)this + 72) + 144LL);
    if ( !v9 || !*v9 || (int)CMtPtLocal::GetAutorunIcon((CMtPtLocal *)this, a2) < 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(WCHAR *))(*(_QWORD *)this + 368LL))(this) )
      {
        if ( (*(unsigned int (__fastcall **)(WCHAR *))(*(_QWORD *)this + 488LL))(this)
          || (v11 = *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 168LL)) == 0LL )
        {
          v11 = *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 160LL);
        }
        StringCchCopyExW((STRSAFE_LPWSTR)a2, v4, v11, 0LL, 0LL, 0x900u);
      }
      if ( !*(_WORD *)a2
        && !(unsigned int)CMountPoint::_GetLegacyRegIconLabel((CMountPoint *)this, (unsigned __int16 *)a2, v4, 1) )
      {
        v12 = *(_DWORD *)(*((_QWORD *)this + 72) + 36LL);
        if ( v12 == 16 )
        {
          SuperPlainDriveIcon = CMtPtLocal::_GetCDROMIcon((CMtPtLocal *)this);
          goto LABEL_44;
        }
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 2;
            if ( !v15 )
            {
              SuperPlainDriveIcon = (unsigned int)CMtPtLocal::_GetRemovableDriveIcon((CMtPtLocal *)this);
              goto LABEL_44;
            }
            v16 = v15 - 4;
            if ( !v16 )
            {
              SuperPlainDriveIcon = (unsigned int)CMtPtLocal::_GetFixedDriveIcon((CMtPtLocal *)this);
              goto LABEL_44;
            }
            v17 = v16 - 8;
            if ( v17 )
            {
              if ( v17 == 16 )
                v3 = 140;
              else
                v3 = 58;
            }
            else
            {
              v3 = 11;
            }
          }
          else
          {
            v3 = 5;
          }
        }
        else
        {
          v3 = 6;
        }
LABEL_41:
        v23 = v3;
        goto LABEL_45;
      }
    }
    goto LABEL_12;
  }
  v8 = CMtPtLocal::_GetRemovableDriveIcon(v7);
  if ( v8 == 7 )
  {
    if ( !CMtPtLocal::_GetMetadataIcon((CMtPtLocal *)this, (unsigned __int16 *)a2, v4) )
      goto LABEL_7;
    v8 = PathParseIconLocationW((LPWSTR)a2);
  }
  v23 = v8;
  v3 = v8;
LABEL_7:
  if ( *(_WORD *)a2 )
    return v3;
  if ( v3 == 58 )
    goto LABEL_9;
LABEL_45:
  if ( !*(_WORD *)a2 )
    goto LABEL_46;
  return v3;
}
