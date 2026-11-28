/*
 * XREFs of ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x1802699F4
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x180267AF4 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800FDEB0 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFormatEngine::_GetFormatInfoSupportedMedia(CFormatEngine *this)
{
  unsigned int v2; // edi
  int v3; // ebp
  CMountPoint *v4; // rbx
  CMountPoint *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (int)CMountPoint::GetMountPoint(*((_DWORD *)this + 3), &v6) >= 0 )
  {
    v4 = v6;
    v3 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v6 + 392LL))(v6);
    CMountPoint::Release(v4);
  }
  *((_DWORD *)this + 209) = v3;
  if ( !(*((unsigned __int8 (__fastcall **)(char *, char *, __int64, char *))this + 5))(
          (char *)this + 670,
          (char *)this + 696,
          23LL,
          (char *)this + 788) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
