/*
 * XREFs of ?_GetDriveType@CMtPtLocal@@EEAAHXZ @ 0x1801C2500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::_GetDriveType(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  unsigned int v2; // r8d
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  const WCHAR *v8; // rax

  if ( !(unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    v8 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    return GetDriveTypeW(v8);
  }
  v3 = *(_DWORD *)(v1[72] + 36LL) - v2;
  if ( !v3 )
    return 2;
  v4 = v3 - v2;
  if ( !v4 )
    return 2;
  v5 = v4 - 2;
  if ( !v5 )
    return 2;
  v6 = v5 - 4;
  if ( !v6 )
    return 3;
  v7 = v6 - 8;
  if ( !v7 )
    return 5;
  if ( v7 == 16 )
    return 3;
  return v2;
}
