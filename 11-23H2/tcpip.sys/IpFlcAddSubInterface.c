/*
 * XREFs of IpFlcAddSubInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppCreateSubInterface
 *     IppDeleteSubInterface
 *     IppDereferenceSubInterface
 *     McTemplateK0qq_EtwWriteTransfer
 */

__int64 __fastcall IpFlcAddSubInterface(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // r14
  _QWORD *v4; // rax
  int AllParameters; // eax
  int v6; // ecx
  int *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  void *v10; // rdi
  int v11; // eax
  int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+50h] [rbp-48h]
  bool v19; // [rsp+60h] [rbp-38h] BYREF
  int v20; // [rsp+64h] [rbp-34h] BYREF
  _QWORD v21[2]; // [rsp+68h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  LODWORD(v18) = 0;
  v20 = 0;
  LODWORD(v17) = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 120) + 56LL);
  v21[0] = *(_QWORD *)(v1 + 16);
  v4 = *(_QWORD **)(a1 + 24);
  LODWORD(v16) = 4;
  v19 = 0;
  v21[1] = *v4;
  LODWORD(v14) = 16;
  AllParameters = NsiGetAllParameters(
                    0LL,
                    *(_QWORD *)(v3 + 32),
                    18LL,
                    (__int64)v21,
                    v14,
                    (__int64)&v20,
                    v16,
                    0LL,
                    v17,
                    0LL,
                    v18);
  v6 = v20;
  v7 = *(int **)(a1 + 32);
  v8 = *(_QWORD *)(a1 + 24);
  if ( AllParameters < 0 )
  {
    v6 = 0;
  }
  v9 = *(_QWORD *)(a1 + 16);
  v20 = v6;
  v10 = (void *)IppCreateSubInterface(v1, v8, v7, &v20, v9, &v19);
  if ( !v10 )
  {
    return 3221225626LL;
  }
  **(_QWORD **)(a1 + 40) = v10;
  if ( v19 && (v11 = (*(__int64 (__fastcall **)(__int64))(v3 + 96))(v1), v12 = v11, v11 < 0) )
  {
    if ( (unk_1C022270D & 1) != 0 )
    {
      LODWORD(v15) = v11;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_ADDRESS_INTERFACE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v1 + 8),
        v15);
    }
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(void *))(v3 + 120))(v10);
  }
  IppDereferenceSubInterface(v10);
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  IppDeleteSubInterface((__int64)v10);
  IppDereferenceSubInterface(v10);
  **(_QWORD **)(a1 + 40) = 0LL;
  return (unsigned int)v12;
}
