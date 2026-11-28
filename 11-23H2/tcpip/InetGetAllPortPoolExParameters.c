/*
 * XREFs of InetGetAllPortPoolExParameters @ 0x1C013F5B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetGetAllPortPoolExParameters(__int64 a1)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225474LL;
  v3 = (*(__int64 (**)(void))(a1 + 8))();
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
  {
    *(_OWORD *)v4 = *(_OWORD *)(v3 + 148);
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(v3 + 164);
    *(_QWORD *)(v4 + 32) = *(_QWORD *)(v3 + 180);
    *(_DWORD *)(v4 + 40) = *(_DWORD *)(v3 + 188);
    *(_DWORD *)(a1 + 48) = 44;
  }
  return 0LL;
}
