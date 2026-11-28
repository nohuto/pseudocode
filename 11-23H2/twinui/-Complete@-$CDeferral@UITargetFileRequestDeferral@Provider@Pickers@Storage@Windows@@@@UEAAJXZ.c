/*
 * XREFs of ?Complete@?$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAAJXZ @ 0x180315220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::Complete(__int64 a1)
{
  _BYTE *v1; // rbx
  __int64 result; // rax

  v1 = *(_BYTE **)(a1 + 48);
  if ( v1[16] )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 48LL))(*(_QWORD *)(a1 + 48));
  if ( (int)result >= 0 )
    v1[16] = 1;
  return result;
}
