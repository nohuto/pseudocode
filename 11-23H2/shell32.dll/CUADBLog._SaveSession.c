/*
 * XREFs of ?_SaveSession@CUADBLog@@IEAAJXZ
 * Callers:
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CUADBLog::_SaveSession(CUADBLog *this)
{
  int v2; // ecx
  int v3; // edi
  struct CRebuildSessionTask *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+48h] [rbp-20h] BYREF

  v9[0] = this;
  v9[1] = L"UEME_CTLSESSION";
  v2 = *((_DWORD *)this + 711);
  v3 = 1;
  *((_DWORD *)this + 711) = v2 & 0xFFFFFFFB;
  if ( (v2 & 4) != 0 )
  {
    v5 = CRebuildSessionTask_Create(this);
    if ( v5 )
    {
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v5,
               &CLSID_RebuildSessionTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_UA_RebuildSessionScheduled_Info, v7, 1u, &v10);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( (*((_BYTE *)this + 2844) & 2) != 0 )
  {
    v3 = off_180822F88[0]((char *)this + 1232, 1612u, (struct NRWINFO *)v9);
    if ( v3 >= 0 )
    {
      *((_DWORD *)this + 711) &= ~2u;
    }
  }
  return (unsigned int)v3;
}
