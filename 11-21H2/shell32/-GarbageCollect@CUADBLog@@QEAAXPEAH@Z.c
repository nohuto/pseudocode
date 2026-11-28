/*
 * XREFs of ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18006F39C
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x180099A48 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z @ 0x180099538 (-CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800E926C (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CUADBLog::GarbageCollect(CUADBLog *this, int *a2)
{
  unsigned int v3; // ecx
  struct CGCTask *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( a2 )
    *a2 = CUADBLog::_CheckSessionExpired(this);
  v3 = g_dCleanSess;
  if ( !g_dCleanSess )
    goto LABEL_10;
  if ( *((_DWORD *)this + 305) )
  {
    ppv[0] = this;
    ppv[1] = L"UEME_CTLSESSION";
    if ( (int)CUADBLog::s_Nrw3Info((char *)this + 1232, 1612LL, ppv) >= 0 )
    {
      *((_DWORD *)this + 711) |= 1u;
    }
    else if ( (*((_BYTE *)this + 2844) & 1) == 0 )
    {
      memset_0((char *)this + 1232, 0, 0x64CuLL);
      *((_DWORD *)this + 711) |= 3u;
    }
    *((_DWORD *)this + 305) = 0;
    v3 = g_dCleanSess;
  }
  if ( !(*((_DWORD *)this + 308) % v3) )
  {
LABEL_10:
    v4 = CGCTask_Create(this);
    if ( v4 )
    {
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, struct CGCTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv[0] + 24LL))(
               ppv[0],
               v4,
               &CLSID_GCTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_UA_GarbageCollectScheduled_Info, v6, 1LL, v8);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      }
      (*(void (__fastcall **)(struct CGCTask *))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
}
