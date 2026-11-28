/*
 * XREFs of ?_GetDisplayNamePolicy@CMountPoint@@IEAAKQEBK@Z @ 0x180328378
 * Callers:
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x18032851C (-_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::_GetDisplayNamePolicy(CMountPoint *this, const unsigned int *a2)
{
  int v3; // ebx
  int v5; // eax
  int v6; // ecx
  _DWORD *i; // rdx

  v3 = 0;
  if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned int *))(*(_QWORD *)this + 368LL))(this, a2) )
    return (unsigned int)dword_18082B520;
  v5 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 600LL))(this);
  v6 = 0;
  for ( i = dword_180772750; v5 != *i; i += 2 )
  {
    if ( (unsigned int)++v6 >= 4 )
      return dword_18082B510[v3];
  }
  v3 = dword_180772750[2 * v6 + 1];
  return dword_18082B510[v3];
}
