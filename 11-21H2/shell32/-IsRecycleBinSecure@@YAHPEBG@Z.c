/*
 * XREFs of ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x180073258
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180072AA8 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x180073E20 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsRecycleBinSecure(const unsigned __int16 *a1)
{
  unsigned int v2; // edi
  CMountPoint *v3; // rbx
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !(unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(a1) && (int)CMountPoint::GetMountPoint(a1, 1LL, &v5) >= 0 )
  {
    v3 = v5;
    v2 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v5 + 184LL))(v5) & 8;
    CMountPoint::Release(v3);
  }
  return v2;
}
