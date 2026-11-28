/*
 * XREFs of ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x180120DEC
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1804CC9E4 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z @ 0x180120DB0 (-_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1803CF4C8 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

void __fastcall CFSTransfer::_StampMotWOnDestFileIfNeeded(CFSTransfer *this, struct IUnknown *a2, unsigned int a3)
{
  const unsigned __int16 *v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-14h] BYREF

  if ( *((_BYTE *)this + 137) )
  {
    v4 = (const unsigned __int16 *)*((_QWORD *)this + 27);
    v9 = -1;
    if ( (int)SHMapUrlToZone(v4, a2, a3, &v9) >= 0 )
    {
      if ( CFSTransfer::_ShouldAddMotWTag(this, v9) )
      {
        v5 = *((_QWORD *)this + 19);
        v8 = -1;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v5 + 40LL))(v5, *((_QWORD *)this + 34), 2LL) < 0 )
        {
          v7 = v8;
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 20) + 24LL))(*((_QWORD *)this + 20), &v8);
          v7 = v8;
          if ( v6 < 0 )
            v7 = -1;
          v8 = v7;
        }
        if ( (v7 == -1 || v7 < v9)
          && (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 32LL))(*((_QWORD *)this + 20), v9) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 19) + 48LL))(
            *((_QWORD *)this + 19),
            *((_QWORD *)this + 34),
            1LL);
        }
      }
    }
  }
}
