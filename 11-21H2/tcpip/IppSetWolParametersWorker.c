/*
 * XREFs of IppSetWolParametersWorker @ 0x1C0092F10
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0092FDC (IppUpdateWolForAllAddresses.c)
 *     IppRemoveWolForAddress @ 0x1C0093FF8 (IppRemoveWolForAddress.c)
 *     IppGetNextAddress @ 0x1C00A35D8 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     IppAddWolForAddress @ 0x1C017D554 (IppAddWolForAddress.c)
 *     IppUpdateWolForAddress @ 0x1C017EDAC (IppUpdateWolForAddress.c)
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 *v8; // r10
  size_t v9; // rdi
  char v10; // al
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  size_t v13; // r14
  __int64 v14; // rdi
  unsigned __int64 *v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-60h] BYREF
  __int128 v18; // [rsp+28h] [rbp-58h] BYREF
  __int128 v19; // [rsp+38h] [rbp-48h]
  __int128 v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF

  v2 = (_QWORD *)P[2];
  v4 = v2[1];
  if ( v4 )
  {
    v5 = *((_BYTE *)v2 + 16);
    if ( (v5 & 0x20) != 0 )
    {
      IppRemoveWolForAddress(v4, 0LL);
      v4 = v2[1];
      LOBYTE(v7) = 1;
    }
    else
    {
      if ( (v5 & 8) == 0 )
      {
        if ( (v5 & 0x10) != 0 )
        {
          IppRemoveWolForAddress(v4, 0LL);
          IppUpdateWolForAllAddresses(*(_QWORD *)(v2[1] + 8LL), v2);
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
    LOBYTE(a2) = *((_BYTE *)v2 + 18);
    IppAddWolForAddress(v4, a2, v7);
    goto LABEL_6;
  }
  v8 = (unsigned __int64 *)*v2;
  v17 = 0LL;
  v22 = 0LL;
  v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v8 + 40) + 16LL) + 6LL);
  v10 = *((_BYTE *)v2 + 16);
  if ( (v10 & 1) != 0 )
  {
    v21 = 0LL;
    v19 = v8[14];
    v11 = v8[15];
    HIDWORD(v19) = 10 - (*((_BYTE *)v2 + 17) != 0);
    v18 = 0LL;
    v20 = 0LL;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v11 + 24) + 16LL))(&v18);
    v10 = *((_BYTE *)v2 + 16);
    v8 = (unsigned __int64 *)*v2;
  }
  if ( (v10 & 3) != 0 && (int)IppGetNextAddress(v8, 0LL, v8 + 76, &v17) >= 0 )
  {
    v13 = v9;
    do
    {
      v14 = v17;
      if ( (v2[2] & 1) != 0 )
      {
        if ( *((_BYTE *)v2 + 17) )
        {
          if ( *(int *)(v17 + 104) >= 3 )
          {
            LOBYTE(v12) = *((_BYTE *)v2 + 18);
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
    while ( (int)IppGetNextAddress(*v2, &v22, *v2 + 608LL, &v17) >= 0 );
  }
  if ( (v2[2] & 5) != 0 )
  {
    v15 = (unsigned __int64 *)*v2;
    v21 = 0LL;
    v19 = 0LL;
    *(_QWORD *)&v19 = v15[14];
    v16 = v15[15];
    HIDWORD(v19) = 12 - (*((_BYTE *)v2 + 19) != 0);
    v18 = 0LL;
    v20 = 0LL;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v16 + 24) + 16LL))(&v18);
  }
LABEL_6:
  if ( *v2 )
    IppDereferenceInterface((PVOID)*v2);
  v6 = v2[1];
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  ExFreePoolWithTag(P, 0);
}
