/*
 * XREFs of IppSetWolParametersWorker @ 0x1C00A15A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppGetNextAddress @ 0x1C009B744 (IppGetNextAddress.c)
 *     IppRemoveWolForAddress @ 0x1C00A1674 (IppRemoveWolForAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A17A4 (IppUpdateWolForAllAddresses.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     IppAddWolForAddress @ 0x1C018AD74 (IppAddWolForAddress.c)
 *     IppUpdateWolForAddress @ 0x1C018C704 (IppUpdateWolForAddress.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 *v8; // r10
  bool v9; // zf
  size_t v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  size_t v13; // r15
  __int64 v14; // rdi
  volatile signed __int32 *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-60h] BYREF
  __int128 v18; // [rsp+28h] [rbp-58h] BYREF
  __int128 v19; // [rsp+38h] [rbp-48h]
  __int128 v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF

  v2 = P[2];
  v4 = *(_QWORD *)(v2 + 8);
  if ( v4 )
  {
    v5 = *(_BYTE *)(v2 + 16);
    if ( (v5 & 0x20) != 0 )
    {
      IppRemoveWolForAddress(v4, 0LL);
      v4 = *(_QWORD *)(v2 + 8);
      LOBYTE(v7) = 1;
    }
    else
    {
      if ( (v5 & 8) == 0 )
      {
        if ( (v5 & 0x10) != 0 )
        {
          IppRemoveWolForAddress(v4, 0LL);
          IppUpdateWolForAllAddresses(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 8LL), v2);
        }
        else if ( (v5 & 0x40) != 0 )
        {
          LOBYTE(a2) = 1;
          IppRemoveWolForAddress(v4, a2);
        }
        goto LABEL_6;
      }
      v7 = 0LL;
    }
    LOBYTE(a2) = *(_BYTE *)(v2 + 18);
    IppAddWolForAddress(v4, a2, v7);
    goto LABEL_6;
  }
  v8 = *(unsigned __int64 **)v2;
  v17 = 0LL;
  v9 = (*(_BYTE *)(v2 + 16) & 1) == 0;
  v22 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v8 + 40) + 16LL) + 6LL);
  if ( !v9 )
  {
    v21 = 0LL;
    v19 = v8[14];
    v11 = v8[15];
    HIDWORD(v19) = 10 - (*(_BYTE *)(v2 + 17) != 0);
    v18 = 0LL;
    v20 = 0LL;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v11 + 24) + 16LL))(&v18);
    v8 = *(unsigned __int64 **)v2;
  }
  if ( (*(_BYTE *)(v2 + 16) & 3) != 0
    && (int)IppGetNextAddress((volatile signed __int32 *)v8, 0LL, (__int64)(v8 + 76), &v17) >= 0 )
  {
    v13 = v10;
    do
    {
      v14 = v17;
      if ( (*(_BYTE *)(v2 + 16) & 1) != 0 )
      {
        if ( *(_BYTE *)(v2 + 17) )
        {
          if ( *(int *)(v17 + 104) >= 3 )
          {
            LOBYTE(v12) = *(_BYTE *)(v2 + 18);
            IppAddWolForAddress(v17, v12, 0LL);
          }
        }
        else
        {
          IppRemoveWolForAddress(v17, 0LL);
        }
      }
      else
      {
        IppUpdateWolForAddress(v17, v2);
      }
      memmove(&v22, **(const void ***)(v14 + 16), v13);
      IppDereferenceLocalAddress(v14);
    }
    while ( (int)IppGetNextAddress(*(volatile signed __int32 **)v2, &v22, *(_QWORD *)v2 + 608LL, &v17) >= 0 );
  }
  if ( (*(_BYTE *)(v2 + 16) & 5) != 0 )
  {
    v15 = *(volatile signed __int32 **)v2;
    v21 = 0LL;
    v19 = 0LL;
    *(_QWORD *)&v19 = *((_QWORD *)v15 + 14);
    v16 = *((_QWORD *)v15 + 15);
    HIDWORD(v19) = 12 - (*(_BYTE *)(v2 + 19) != 0);
    v18 = 0LL;
    v20 = 0LL;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v16 + 24) + 16LL))(&v18);
  }
LABEL_6:
  if ( *(_QWORD *)v2 )
    IppDereferenceInterface(*(PVOID *)v2);
  v6 = *(_QWORD *)(v2 + 8);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  ExFreePoolWithTag(P, 0);
}
