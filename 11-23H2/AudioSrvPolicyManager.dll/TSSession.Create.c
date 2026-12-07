/*
 * XREFs of ?Create@TSSession@@SAJKAEAV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCEndpointVolumeStateManager@@UIEndpointVolumeStateManager@@AEAPEAUIVolumeProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIEndpointVolumeStateManager@@AEAPEAUIVolumeProvider@@@Z
 *     ??0TSSession@@AEAA@XZ
 *     ??1?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@VTSSession@@@std@@QEBAXPEAVTSSession@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TSSession::Create(int a1, TSSession **a2)
{
  TSSession *v4; // rax
  CEndpointVolumeStateManager **v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  CEndpointVolumeStateManager *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // esi
  TSSession *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  TSSession *v14; // [rsp+40h] [rbp+18h] BYREF
  struct IVolumeProvider *v15; // [rsp+48h] [rbp+20h] BYREF

  v4 = (TSSession *)operator new(0x460uLL, (const struct std::nothrow_t *)&std::nothrow);
  try
  {
    v14 = v4;
    if ( v4 )
    {
      v5 = (CEndpointVolumeStateManager **)TSSession::TSSession(v4);
    }
    else
    {
      v5 = 0LL;
    }
    v14 = (TSSession *)v5;
    if ( v5 )
    {
      *(_DWORD *)v5 = a1;
      v8 = v5[130];
      v5[130] = 0LL;
      if ( v8 )
      {
        (*(void (__fastcall **)(CEndpointVolumeStateManager *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      v15 = g_VolumeProvider;
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CEndpointVolumeStateManager,IEndpointVolumeStateManager,IVolumeProvider * &>(
             v5 + 130,
             (__int64 *)&v15);
      v11 = v9;
      if ( v9 >= 0 )
      {
        if ( a2 != &v14 )
        {
          v14 = 0LL;
          v12 = *a2;
          *a2 = (TSSession *)v5;
          if ( v12 )
          {
            std::default_delete<TSSession>::operator()(v10, v12);
          }
        }
        std::unique_ptr<TSSession>::~unique_ptr<TSSession>(&v14);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          189LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)(unsigned int)v9);
        std::unique_ptr<TSSession>::~unique_ptr<TSSession>(&v14);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        186LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<TSSession>::~unique_ptr<TSSession>(&v14);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC3,
                           (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                           v6);
  }
  return result;
}
