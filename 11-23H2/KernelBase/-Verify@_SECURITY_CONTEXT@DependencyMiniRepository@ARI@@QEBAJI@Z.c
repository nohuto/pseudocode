/*
 * XREFs of ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001D530
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001DAF4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(
        ARI::DependencyMiniRepository::_SECURITY_CONTEXT *this,
        unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // rdx

  if ( a2 < 0x14 )
    return 2147958101LL;
  if ( *(_DWORD *)this != 1430472019 )
    return 2147958101LL;
  if ( *((_DWORD *)this + 1) > a2 )
    return 2147958101LL;
  if ( (*((_BYTE *)this + 4) & 3) != 0 )
    return 2147958101LL;
  v2 = *((unsigned __int16 *)this + 8);
  v3 = *((unsigned __int16 *)this + 6);
  if ( *((unsigned int *)this + 1) < (unsigned __int64)(v3 + v2 + 20)
    || (unsigned int)v3 > 0x44
    || *((_WORD *)this + 7) > 0x80u )
  {
    return 2147958101LL;
  }
  else
  {
    return (unsigned __int16)v2 > 0x2200u ? 0x80073D55 : 0;
  }
}
