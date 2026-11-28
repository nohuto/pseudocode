/*
 * XREFs of IpFlcAddSubInterface @ 0x1C008EC00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0082E4C (IppDereferenceSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C00893C4 (IppDeleteSubInterface.c)
 *     IppCreateSubInterface @ 0x1C008ED58 (IppCreateSubInterface.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C01422B4 (McTemplateK0qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // r14
  _QWORD *v4; // rax
  int AllParameters; // eax
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  void *SubInterface; // rdi
  int v11; // eax
  int v12; // ebx
  _BYTE v14[4]; // [rsp+60h] [rbp-38h] BYREF
  int v15; // [rsp+64h] [rbp-34h] BYREF
  _QWORD v16[2]; // [rsp+68h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v15 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  v16[0] = *(_QWORD *)(v1 + 16);
  v4 = *(_QWORD **)(a1 + 24);
  v14[0] = 0;
  v16[1] = *v4;
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 18LL, v16, 16, &v15, 4, 0LL, 0, 0LL, 0);
  v6 = v15;
  v7 = *(_QWORD *)(a1 + 32);
  v8 = *(_QWORD *)(a1 + 24);
  if ( AllParameters < 0 )
    v6 = 0;
  v9 = *(_QWORD *)(a1 + 16);
  v15 = v6;
  SubInterface = (void *)IppCreateSubInterface(v1, v8, v7, (unsigned int)&v15, v9, (__int64)v14);
  if ( !SubInterface )
    return 3221225626LL;
  **(_QWORD **)(a1 + 40) = SubInterface;
  if ( v14[0] && (v11 = (*(__int64 (__fastcall **)(__int64))(v3 + 96))(v1), v12 = v11, v11 < 0) )
  {
    if ( (byte_1C022270D & 1) != 0 )
      McTemplateK0qq_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_ADDRESS_INTERFACE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(unsigned int *)(v1 + 8),
        v11);
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(void *))(v3 + 120))(SubInterface);
  }
  IppDereferenceSubInterface(SubInterface);
  if ( v12 >= 0 )
    return 0LL;
  IppDeleteSubInterface((__int64)SubInterface);
  IppDereferenceSubInterface(SubInterface);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v12;
}
