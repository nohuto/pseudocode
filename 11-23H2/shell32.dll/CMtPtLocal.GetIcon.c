/*
 * XREFs of ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ
 *     ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z
 *     ?_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMtPtLocal::GetIcon(WCHAR *this, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  size_t v4; // r14
  CMtPtLocal *v7; // rcx
  int v8; // eax
  _WORD *v9; // rcx
  int SuperPlainDriveIcon; // eax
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
    if ( CMtPtLocal::IsBitLockerLocked(v7) )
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
      SuperPlainDriveIcon = CMountPoint::GetSuperPlainDriveIcon(this + 26, DriveTypeW);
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
              SuperPlainDriveIcon = CMtPtLocal::_GetRemovableDriveIcon((CMtPtLocal *)this);
              goto LABEL_44;
            }
            v16 = v15 - 4;
            if ( !v16 )
            {
              SuperPlainDriveIcon = CMtPtLocal::_GetFixedDriveIcon((CMtPtLocal *)this);
              goto LABEL_44;
            }
            v17 = v16 - 8;
            if ( v17 )
            {
              if ( v17 == 16 )
              {
                v3 = 140;
              }
              else
              {
                v3 = 58;
              }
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
    if ( !(unsigned int)CMtPtLocal::_GetMetadataIcon((CMtPtLocal *)this, (unsigned __int16 *)a2, v4) )
    {
      goto LABEL_7;
    }
    v8 = PathParseIconLocationW((LPWSTR)a2);
  }
  v23 = v8;
  v3 = v8;
LABEL_7:
  if ( *(_WORD *)a2 )
  {
    return v3;
  }
  if ( v3 == 58 )
  {
    goto LABEL_9;
  }
LABEL_45:
  if ( !*(_WORD *)a2 )
  {
    goto LABEL_46;
  }
  return v3;
}
