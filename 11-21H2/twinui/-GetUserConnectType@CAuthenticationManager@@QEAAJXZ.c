/*
 * XREFs of ?GetUserConnectType@CAuthenticationManager@@QEAAJXZ @ 0x1801A95B8
 * Callers:
 *     ?RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z @ 0x1801AA30C (-RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAuthenticationManager::GetUserConnectType(CAuthenticationManager *this)
{
  int v1; // eax
  __int64 v3; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = *((_QWORD *)this + 4);
  v5 = 0;
  if ( v3 )
  {
    LODWORD(v3) = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 48LL))(v3, &v5);
    if ( (int)v3 < 0 )
      return (unsigned int)v3;
    v1 = v5;
  }
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
      *((_DWORD *)this + 15) = 1;
  }
  else
  {
    *((_DWORD *)this + 15) = 0;
  }
  return (unsigned int)v3;
}
