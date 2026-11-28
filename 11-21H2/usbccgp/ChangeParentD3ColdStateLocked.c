/*
 * XREFs of ChangeParentD3ColdStateLocked @ 0x1C002A924
 * Callers:
 *     DispatchPdoPnp @ 0x1C0022750 (DispatchPdoPnp.c)
 *     D3ColdSupportInterfaceFunctionSetD3ColdSupport @ 0x1C002B4B0 (D3ColdSupportInterfaceFunctionSetD3ColdSupport.c)
 * Callees:
 *     AcquireMutex @ 0x1C0006210 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qs @ 0x1C0009300 (WPP_RECORDER_SF_qs.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ChangeParentD3ColdStateLocked(__int64 a1)
{
  char v1; // di
  _DWORD *v3; // r9
  __int64 i; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  const char *v7; // rax

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 443) )
  {
    *(_BYTE *)(a1 + 443) = 1;
    while ( 1 )
    {
      v3 = *(_DWORD **)(a1 + 128);
      for ( i = 0LL; (unsigned int)i < *v3; i = (unsigned int)(i + 1) )
      {
        v5 = *(_QWORD *)(*(_QWORD *)&v3[2 * i + 2] + 64LL);
        if ( (_DWORD)i )
          v1 = v1 && *(_BYTE *)(v5 + 125);
        else
          v1 = *(_BYTE *)(v5 + 125);
      }
      if ( v1 == *(_BYTE *)(a1 + 442) )
        break;
      *(_BYTE *)(a1 + 442) = v1;
      KeReleaseMutex((PRKMUTEX)(a1 + 520), 0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = "Enabling";
        if ( !v1 )
          v7 = "Disabling";
        WPP_RECORDER_SF_qs(
          *(_QWORD *)(a1 + 1368),
          4u,
          1u,
          0x4Fu,
          (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
          a1,
          v7);
      }
      LOBYTE(v6) = v1;
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 480))(*(_QWORD *)(a1 + 456), v6);
      AcquireMutex((PVOID)(a1 + 520), "D3ColdStateMutex", *(_QWORD *)(a1 + 1368));
    }
    *(_BYTE *)(a1 + 443) = 0;
  }
}
