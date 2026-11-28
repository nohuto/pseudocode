/*
 * XREFs of ?GetShellDescriptionID@CMtPtLocal@@UEAAKXZ @ 0x1803C1E60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1803C0144 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetShellDescriptionID(CMtPtLocal *this)
{
  _QWORD *v1; // rcx
  __int64 result; // rax
  const WCHAR *v3; // rax
  UINT v4; // eax
  UINT v5; // eax
  UINT v6; // eax

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    if ( *(_DWORD *)(v1[72] + 36LL) == 1 )
      return 5LL;
    if ( *(_DWORD *)(v1[72] + 36LL) == 2 )
      return 6LL;
    if ( *(_DWORD *)(v1[72] + 36LL) != 4 )
    {
      result = 8LL;
      if ( *(_DWORD *)(v1[72] + 36LL) == 8 )
        return result;
      if ( *(_DWORD *)(v1[72] + 36LL) != 16 )
      {
        if ( *(_DWORD *)(v1[72] + 36LL) == 32 )
          return result;
        return 12LL;
      }
      return 10LL;
    }
    return 7LL;
  }
  v3 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
  v4 = GetDriveTypeW(v3) - 2;
  if ( !v4 )
    return 7LL;
  v5 = v4 - 1;
  if ( !v5 )
    return 8LL;
  v6 = v5 - 2;
  if ( !v6 )
    return 10LL;
  if ( v6 != 1 )
    return 12LL;
  return 11LL;
}
