/*
 * XREFs of IppDeliverControlToProtocol @ 0x1C0017A44
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00176AC (Icmpv4pHandleError.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C004BC80 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppDeliverControlToProtocol(__int64 a1, __int64 a2)
{
  __int64 *v2; // r8
  __int64 (__fastcall *v3)(__int64); // rax
  __int64 v4; // rbx
  void (__fastcall *v5)(_QWORD *, __int64, __int64 *); // rax
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)(a2 + 8);
  if ( !*(_BYTE *)(a1 + 48) )
    *(_DWORD *)(*v2 + 140) = 0;
  v3 = *(__int64 (__fastcall **)(__int64))(a1 + 16);
  if ( v3 )
    return v3(a2);
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    v7[0] = *(_QWORD *)(v4 + 32);
    v7[1] = a2;
    v5 = *(void (__fastcall **)(_QWORD *, __int64, __int64 *))(*(_QWORD *)(v4 + 40) + 32LL);
    if ( v5 )
      v5(v7, a2, v2);
    else
      *(_DWORD *)(*v2 + 140) = -1073741250;
    return IppDereferenceNlClient(v4);
  }
  else
  {
    result = *v2;
    *(_DWORD *)(*v2 + 140) = -1073741250;
  }
  return result;
}
