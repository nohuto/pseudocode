/*
 * XREFs of ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1803C4920
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1803C1330 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_GetFixedDriveIcon(CMtPtLocal *this)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax

  v2 = *(unsigned int *)(*((_QWORD *)this + 72) + 32LL);
  LOBYTE(v2) = -(v2 & 0x40);
  v3 = (_BYTE)v2 != 0 ? 107 : 8;
  v4 = (*(__int64 (__fastcall **)(CMtPtLocal *, __int64))(*(_QWORD *)this + 304LL))(this, v2);
  switch ( v4 )
  {
    case 1:
    case 3:
      return (*(_BYTE *)(*((_QWORD *)this + 72) + 32LL) & 0x40) != 0 ? 167 : 164;
    case 5:
      goto LABEL_6;
    case 6:
      return 165;
    case 8:
LABEL_6:
      v5 = *((_QWORD *)this + 72);
      v6 = *(_DWORD *)(v5 + 32);
      if ( !v5 )
        return (v6 & 0x40) != 0 ? 168 : 166;
      if ( (v6 & 0x40) != 0 )
      {
        if ( (*(_BYTE *)(v5 + 76) & 0x20) != 0 && (*(_DWORD *)(v5 + 80) & 0x200) == 0 )
          return v3;
        return (v6 & 0x40) != 0 ? 168 : 166;
      }
      if ( (*(_BYTE *)(v5 + 76) & 0x20) == 0 || (*(_DWORD *)(v5 + 80) & 0x300) != 0 )
        return (v6 & 0x40) != 0 ? 168 : 166;
      break;
  }
  return v3;
}
