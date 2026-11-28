/*
 * XREFs of ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1801D3930
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdorner::Draw(CThumbnailAdorner *this, HDC a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Thumbnails_Adornment_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v5 = *((_QWORD *)this + 6);
  v6 = 0;
  if ( !v5 || (v6 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v5 + 32LL))(v5, a2), v6 >= 0) )
  {
    v8 = *((_QWORD *)this + 7);
    if ( !v8 || (v6 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v8 + 32LL))(v8, a2), v6 >= 0) )
    {
      v7 = *((_QWORD *)this + 8);
      if ( v7 )
        v6 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v7 + 32LL))(v7, a2);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v7, &Thumbnails_Adornment_Stop, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return (unsigned int)v6;
}
