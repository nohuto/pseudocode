/*
 * XREFs of ?_GetDisplayNamePolicy@CMountPoint@@IEAAKQEBK@Z @ 0x1802D01D4
 * Callers:
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x1802D0508 (-_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::_GetDisplayNamePolicy(CMountPoint *this, const unsigned int *a2)
{
  int v3; // ebx
  int v5; // eax
  int v6; // ecx
  _DWORD *i; // rdx

  v3 = 0;
  if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned int *))(*(_QWORD *)this + 368LL))(this, a2) )
    return (unsigned int)dword_18075B8A0;
  v5 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 600LL))(this);
  v6 = 0;
  for ( i = dword_1806B0BA0; v5 != *i; i += 2 )
  {
    if ( (unsigned int)++v6 >= 4 )
      return dword_18075B890[v3];
  }
  v3 = dword_1806B0BA0[2 * v6 + 1];
  return dword_18075B890[v3];
}
