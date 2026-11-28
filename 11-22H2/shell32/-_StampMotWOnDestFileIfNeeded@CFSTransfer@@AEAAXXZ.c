/*
 * XREFs of ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x180126B1C
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x180552D90 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z @ 0x180126AE0 (-_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1802E89C0 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

void __fastcall CFSTransfer::_StampMotWOnDestFileIfNeeded(CFSTransfer *this, struct IUnknown *a2)
{
  const unsigned __int16 *v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ecx
  BOOL FileTime; // edi
  int v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-24h] BYREF
  _FILETIME LastWriteTime; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 137) )
  {
    v3 = (const unsigned __int16 *)*((_QWORD *)this + 27);
    v9 = -1;
    if ( (int)SHMapUrlToZone(v3, a2, 1u, &v9) >= 0 )
    {
      if ( CFSTransfer::_ShouldAddMotWTag(this, v9) )
      {
        v4 = *((_QWORD *)this + 19);
        v8 = -1;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v4 + 40LL))(v4, *((_QWORD *)this + 34), 2LL) < 0 )
        {
          v6 = v8;
        }
        else
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 20) + 24LL))(*((_QWORD *)this + 20), &v8);
          v6 = v8;
          if ( v5 < 0 )
            v6 = -1;
          v8 = v6;
        }
        if ( (v6 == -1 || v6 < v9)
          && (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 32LL))(*((_QWORD *)this + 20), v9) >= 0 )
        {
          FileTime = GetFileTime(*((HANDLE *)this + 14), 0LL, 0LL, &LastWriteTime);
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 19) + 48LL))(
                 *((_QWORD *)this + 19),
                 *((_QWORD *)this + 34),
                 1LL) >= 0 )
          {
            if ( FileTime )
              SetFileTime(*((HANDLE *)this + 14), 0LL, 0LL, &LastWriteTime);
          }
        }
      }
    }
  }
}
