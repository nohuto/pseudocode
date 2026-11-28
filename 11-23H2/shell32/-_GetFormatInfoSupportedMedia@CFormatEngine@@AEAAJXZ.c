/*
 * XREFs of ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x1802AC5A0
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1802AA58C (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1801C75C6 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFormatEngine::_GetFormatInfoSupportedMedia(CFormatEngine *this)
{
  unsigned int v2; // edi
  int v3; // ebp
  CMountPoint *v4; // rbx
  CMountPoint *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (int)CMountPoint::GetMountPoint(*((unsigned int *)this + 3), &v6) >= 0 )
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
