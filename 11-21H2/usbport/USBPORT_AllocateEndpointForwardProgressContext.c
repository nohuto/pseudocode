/*
 * XREFs of USBPORT_AllocateEndpointForwardProgressContext @ 0x1C0039DB0
 * Callers:
 *     USBPORT_AllocateForwardProgressContext @ 0x1C0039FB0 (USBPORT_AllocateForwardProgressContext.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_AllocateEndpointForwardProgressContext(__int64 a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // rdi
  int v6; // ebx
  unsigned int v7; // ebp
  char *Pool2; // rdi
  PMDL Mdl; // rax
  __int64 *v10; // rsi
  __int64 v11; // rax
  __int64 *v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // rax
  struct _MDL *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  unsigned int v19; // [rsp+80h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v19 = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned int *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v3 + 2144) + 8LL)
                                                                                         + 104LL))(
         *(_QWORD *)(v3 + 2144),
         0LL,
         0LL,
         (unsigned int)(a3 + 4096),
         &v19,
         0LL);
  if ( v6 >= 0 )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(v3 + 1096) + 80LL)
       + 152 * ((unsigned int)(a3 + 4096) / (*(_DWORD *)(v3 + 2152) << 12))
       + 24 * (((unsigned int)(a3 + 4095) >> 12) + 47);
    Pool2 = (char *)ExAllocatePool2(64LL, 80LL, 1885500277LL);
    if ( Pool2 )
    {
      Mdl = IoAllocateMdl(0LL, a3 + 4096, 0, 0, 0LL);
      *((_QWORD *)Pool2 + 1) = Mdl;
      if ( !Mdl )
        goto LABEL_14;
      v10 = (__int64 *)(Pool2 + 32);
      *((_DWORD *)Pool2 + 7) = v7;
      if ( Pool2 != (char *)-32LL )
      {
        *v10 = 0LL;
        if ( v7 )
        {
          v11 = ExAllocatePool2(64LL, v7, 1885500277LL);
          if ( v11 )
            *v10 = v11;
        }
      }
      if ( !*v10 )
        goto LABEL_14;
      v12 = (__int64 *)(Pool2 + 56);
      *((_DWORD *)Pool2 + 16) = v19;
      v13 = v19;
      if ( Pool2 != (char *)-56LL )
      {
        *v12 = 0LL;
        if ( v13 )
        {
          v14 = ExAllocatePool2(64LL, v13, 1885500277LL);
          if ( v14 )
            *v12 = v14;
        }
      }
      if ( *v12 )
      {
        *(_DWORD *)Pool2 = a3;
        *(_QWORD *)(a2 + 696) = Pool2;
      }
      else
      {
LABEL_14:
        v6 = -1073741670;
        v15 = (struct _MDL *)*((_QWORD *)Pool2 + 1);
        if ( v15 )
          IoFreeMdl(v15);
        v16 = (void *)*((_QWORD *)Pool2 + 4);
        if ( v16 )
          ExFreePoolWithTag(v16, 0x70627375u);
        v17 = (void *)*((_QWORD *)Pool2 + 7);
        if ( v17 )
          ExFreePoolWithTag(v17, 0x70627375u);
        ExFreePoolWithTag(Pool2, 0x70627375u);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v6;
}
