/*
 * XREFs of IppSetWolParametersWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppAddWolForAddress
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppGetNextAddress
 *     IppRemoveWolForAddress
 *     IppUpdateWolForAddress
 *     IppUpdateWolForAllAddresses
 *     memmove
 */

void __fastcall IppSetWolParametersWorker(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  char v4; // al
  __int64 v5; // rcx
  char v6; // r8
  volatile signed __int32 *v7; // r10
  bool v8; // zf
  size_t v9; // rdi
  __int64 v10; // rax
  size_t v11; // r15
  void **v12; // rdi
  volatile signed __int32 *v13; // rdx
  __int64 v14; // rax
  void **v15; // [rsp+20h] [rbp-60h] BYREF
  __int128 v16; // [rsp+28h] [rbp-58h] BYREF
  __int128 v17; // [rsp+38h] [rbp-48h]
  __int128 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+58h] [rbp-28h]
  __int128 v20; // [rsp+60h] [rbp-20h] BYREF

  v1 = P[2];
  v3 = *(_QWORD *)(v1 + 8);
  if ( v3 )
  {
    v4 = *(_BYTE *)(v1 + 16);
    if ( (v4 & 0x20) != 0 )
    {
      IppRemoveWolForAddress(v3, 0);
      v3 = *(_QWORD *)(v1 + 8);
      v6 = 1;
    }
    else
    {
      if ( (v4 & 8) == 0 )
      {
        if ( (v4 & 0x10) != 0 )
        {
          IppRemoveWolForAddress(v3, 0);
          IppUpdateWolForAllAddresses(*(__int64 **)(*(_QWORD *)(v1 + 8) + 8LL), v1);
        }
        else if ( (v4 & 0x40) != 0 )
        {
          IppRemoveWolForAddress(v3, 1);
        }
        goto LABEL_6;
      }
      v6 = 0;
    }
    IppAddWolForAddress(v3, *(_BYTE *)(v1 + 18), v6);
    goto LABEL_6;
  }
  v7 = *(volatile signed __int32 **)v1;
  v15 = 0LL;
  v8 = (*(_BYTE *)(v1 + 16) & 1) == 0;
  v20 = 0LL;
  v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 16LL) + 6LL);
  if ( !v8 )
  {
    v19 = 0LL;
    v17 = *((unsigned __int64 *)v7 + 14);
    v10 = *((_QWORD *)v7 + 15);
    HIDWORD(v17) = 10 - (*(_BYTE *)(v1 + 17) != 0);
    v16 = 0LL;
    v18 = 0LL;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v10 + 24) + 16LL))(&v16);
    v7 = *(volatile signed __int32 **)v1;
  }
  if ( (*(_BYTE *)(v1 + 16) & 3) != 0 && (int)IppGetNextAddress(v7, 0LL, (void **)v7 + 76, &v15) >= 0 )
  {
    v11 = v9;
    do
    {
      v12 = v15;
      if ( (*(_BYTE *)(v1 + 16) & 1) != 0 )
      {
        if ( *(_BYTE *)(v1 + 17) )
        {
          if ( *((int *)v15 + 26) >= 3 )
          {
            IppAddWolForAddress((__int64)v15, *(_BYTE *)(v1 + 18), 0);
          }
        }
        else
        {
          IppRemoveWolForAddress((__int64)v15, 0);
        }
      }
      else
      {
        IppUpdateWolForAddress((__int64)v15, v1);
      }
      memmove(&v20, *(const void **)v12[2], v11);
      IppDereferenceLocalAddress((__int64)v12);
    }
    while ( (int)IppGetNextAddress(*(volatile signed __int32 **)v1, &v20, (void **)(*(_QWORD *)v1 + 608LL), &v15) >= 0 );
  }
  if ( (*(_BYTE *)(v1 + 16) & 5) != 0 )
  {
    v13 = *(volatile signed __int32 **)v1;
    v19 = 0LL;
    v17 = 0LL;
    *(_QWORD *)&v17 = *((_QWORD *)v13 + 14);
    v14 = *((_QWORD *)v13 + 15);
    HIDWORD(v17) = 12 - (*(_BYTE *)(v1 + 19) != 0);
    v16 = 0LL;
    v18 = 0LL;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v14 + 24) + 16LL))(&v16);
  }
LABEL_6:
  if ( *(_QWORD *)v1 )
  {
    IppDereferenceInterface(*(PVOID *)v1);
  }
  v5 = *(_QWORD *)(v1 + 8);
  if ( v5 )
  {
    IppDereferenceLocalAddress(v5);
  }
  ExFreePoolWithTag(P, 0);
}
