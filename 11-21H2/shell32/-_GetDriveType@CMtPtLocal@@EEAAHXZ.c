/*
 * XREFs of ?_GetDriveType@CMtPtLocal@@EEAAHXZ @ 0x1803C4890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1803C0144 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::_GetDriveType(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  unsigned int v2; // r8d
  unsigned int v3; // ecx
  const WCHAR *v4; // rax

  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    return GetDriveTypeW(v4);
  }
  v3 = *(_DWORD *)(v1[72] + 36LL);
  if ( v3 )
  {
    if ( v3 <= 2 || v3 == 4 )
      return 2;
    switch ( v3 )
    {
      case 8u:
        return 3;
      case 0x10u:
        return 5;
      case 0x20u:
        return 3;
    }
  }
  return v2;
}
