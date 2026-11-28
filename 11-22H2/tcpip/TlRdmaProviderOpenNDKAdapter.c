/*
 * XREFs of TlRdmaProviderOpenNDKAdapter @ 0x1C01C4620
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     FlRdmapGetInterfaceWithNDKClientBindingRef @ 0x1C01C415C (FlRdmapGetInterfaceWithNDKClientBindingRef.c)
 *     McTemplateK0qpq_EtwWriteTransfer @ 0x1C01C44F0 (McTemplateK0qpq_EtwWriteTransfer.c)
 */

__int64 __fastcall TlRdmaProviderOpenNDKAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  int v6; // ebx
  struct _EX_RUNDOWN_REF *InterfaceWithNDKClientBindingRef; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct _EX_RUNDOWN_REF *v12; // rdi
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // r8
  _QWORD *v16; // rcx
  int v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+34h] [rbp-44h]

  v4 = *(_QWORD *)(a1 + 40);
  v18 = 0LL;
  *(_QWORD *)a4 = 0LL;
  v6 = a3;
  v17 = a2;
  LOWORD(a2) = a2 - 1;
  if ( (unsigned __int16)a2 <= 1u )
  {
    InterfaceWithNDKClientBindingRef = FlRdmapGetInterfaceWithNDKClientBindingRef(v4 + 440, a3);
    v12 = InterfaceWithNDKClientBindingRef;
    if ( InterfaceWithNDKClientBindingRef )
    {
      v14 = NdisOpenNDKAdapter(InterfaceWithNDKClientBindingRef[130].Count, &v17, a4);
      if ( v14 )
      {
        ExReleaseRundownProtectionEx(v12 + 8, 1u);
      }
      else
      {
        v16 = *(_QWORD **)a4;
        v16[2] = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
        v16[5] = NdkpiAdapterDispatch;
        v16[1] = v12;
      }
      if ( (byte_1C0221747 & 0x10) != 0 )
        McTemplateK0qpq_EtwWriteTransfer((__int64)v16, v13, v15, v6, *(_QWORD *)a4, v14);
      return v14;
    }
    else
    {
      if ( (byte_1C0221747 & 0x10) != 0 )
        McTemplateK0qpq_EtwWriteTransfer(v10, v9, v11, v6, 0, 17);
      return 3221291025LL;
    }
  }
  else
  {
    if ( (byte_1C0221747 & 0x10) != 0 )
      McTemplateK0qpq_EtwWriteTransfer(v4, a2, a3, a3, 0, 4);
    return 3221291012LL;
  }
}
