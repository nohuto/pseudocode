/*
 * XREFs of ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x180395120
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsCompressed@CMountPoint@@QEAAHXZ @ 0x180328220 (-IsCompressed@CMountPoint@@QEAAHXZ.c)
 *     ?IsCompressible@CMountPoint@@QEAAHXZ @ 0x1803282B0 (-IsCompressible@CMountPoint@@QEAAHXZ.c)
 *     ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x1803282E0 (-IsContentIndexed@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CMountedDriveProps::GetAttributes(CMountPoint **this, unsigned int *a2)
{
  int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = CMountPoint::IsCompressed(this[3]) != 0;
  if ( (*(_BYTE *)a2 & 2) != 0 && (unsigned int)CMountPoint::IsCompressible(this[3]) )
    v2 |= 2u;
  if ( (*(_BYTE *)a2 & 4) != 0 && CMountPoint::IsContentIndexed(this[3]) )
    v2 |= 4u;
  if ( (*(_BYTE *)a2 & 8) != 0
    && ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this[3] + 184LL))(this[3]) & 0x40) != 0 )
  {
    v2 |= 8u;
  }
  v5 = v2 | 0x20;
  if ( (*a2 & 0x20) == 0 )
    v5 = v2;
  *a2 = v5;
  return 0LL;
}
