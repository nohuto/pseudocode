/*
 * XREFs of USBPORT_RootHub_PowerUsb2Port @ 0x1C00110C8
 * Callers:
 *     USBPORT_RootHub_PortRequest @ 0x1C000F2C0 (USBPORT_RootHub_PortRequest.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C0004B8C (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0006D50 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000F4B0 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_FindCompanionControllers @ 0x1C00111A4 (USBPORT_FindCompanionControllers.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_RootHub_PowerUsb2Port(__int64 a1, unsigned __int16 a2)
{
  ULONG_PTR v2; // r14
  unsigned __int16 v3; // bp
  __int64 v5; // r8
  unsigned __int16 v6; // r12
  __int64 v7; // rcx
  unsigned int *v8; // rbx
  unsigned int v9; // edi
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // r13
  ULONG_PTR v16; // r15
  ULONG_PTR v17; // [rsp+70h] [rbp+8h]
  __int64 CompanionControllers; // [rsp+80h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  USBPORT_GetRootHubPdoExt(a1);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 2003841074;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  CompanionControllers = USBPORT_FindCompanionControllers(a1, 0LL);
  v8 = (unsigned int *)CompanionControllers;
  v9 = 0;
  if ( CompanionControllers )
  {
    while ( v9 < *v8 )
    {
      v11 = *(_QWORD *)(a1 + 64);
      v12 = *(_QWORD *)&v8[2 * v9 + 2];
      if ( *(_QWORD *)(v11 + 40) )
      {
        v13 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v13 = 1128494960;
        *(_QWORD *)(v13 + 8) = v12;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      v17 = *(_QWORD *)(v12 + 64);
      USBPORT_AssertSig(v17, *(_DWORD *)v17, 0x4F444648u);
      v14 = USBPORT_RefRootHubPdo(v12, 0x10u);
      v15 = (_QWORD *)v14;
      if ( v14 )
      {
        v16 = *(_QWORD *)(v14 + 64);
        USBPORT_AssertSig(v16, *(_DWORD *)v16, 0x4F445052u);
        if ( *(_DWORD *)(v16 + 64) == 1 )
        {
          do
          {
            if ( v6 >= *(unsigned __int8 *)(*(_QWORD *)(v16 + 1064) + 2LL) )
              break;
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v17 + 1096) + 344LL))(*(_QWORD *)(v17 + 1088), ++v6);
          }
          while ( *(_DWORD *)(v16 + 64) == 1 );
          v8 = (unsigned int *)CompanionControllers;
        }
        USBPORT_DerefRootHubPdo(v12, v15, 16);
        v6 = 0;
      }
      ++v9;
    }
    v3 = a2;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v2 + 1096) + 344LL))(*(_QWORD *)(v2 + 1088), v3);
  if ( v8 )
    ExFreePoolWithTag(v8, 0x70627375u);
  return 0LL;
}
