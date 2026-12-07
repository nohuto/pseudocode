/*
 * XREFs of ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     ResultFromKnownLastError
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
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v2;
}
