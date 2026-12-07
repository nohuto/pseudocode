/*
 * XREFs of IpFlcReturnNetworkAddressList
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalAddress
 *     IppGetAddressSet
 *     IppGetNextAddress
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  volatile signed __int32 *v3; // rdi
  _WORD *Pool2; // rbx
  int v5; // edx
  __int64 AddressSet; // r13
  __int64 v7; // rcx
  __int16 v8; // r12
  unsigned int v9; // eax
  __int64 v10; // rsi
  unsigned int v11; // r14d
  int v12; // ebp
  unsigned int v13; // r15d
  unsigned __int64 v14; // rax
  int v15; // esi
  __int64 v16; // r8
  int NextAddress; // edi
  unsigned int v18; // ebp
  volatile signed __int32 *v19; // rsi
  void **v20; // rdi
  __int64 v21; // r8
  int v22; // esi
  unsigned __int16 v24; // [rsp+20h] [rbp-88h]
  void **v25; // [rsp+28h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+30h] [rbp-78h]
  int v27; // [rsp+34h] [rbp-74h]
  volatile signed __int32 *v28; // [rsp+38h] [rbp-70h]
  __int64 v29; // [rsp+40h] [rbp-68h]
  _DWORD *v30; // [rsp+48h] [rbp-60h]
  _QWORD *v31; // [rsp+50h] [rbp-58h]
  __int128 v32; // [rsp+58h] [rbp-50h] BYREF

  v3 = *(volatile signed __int32 **)a1;
  v31 = a2;
  Pool2 = 0LL;
  v5 = *(_DWORD *)(a1 + 8);
  v25 = 0LL;
  v30 = a3;
  v32 = 0LL;
  v28 = v3;
  AddressSet = IppGetAddressSet((__int64)v3, v5);
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v8 = *(_WORD *)(v7 + 28);
  v24 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  v9 = 20;
  if ( v8 != 2 )
  {
    v9 = 32;
  }
  v10 = v9;
  v29 = v9;
  v26 = v9;
  while ( 1 )
  {
    v11 = 0;
    v12 = -1;
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'aNLN');
      Pool2 = 0LL;
    }
    v13 = *(_DWORD *)(AddressSet + 16);
    v14 = v10 * v13;
    if ( v14 > 0xFFFFFFFF || (unsigned int)v14 >= 0xFFFFFFFA )
    {
      NextAddress = -1073741675;
      goto LABEL_19;
    }
    v15 = v14 + 6;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v14 + 6), 'aNLN');
    if ( !Pool2 )
    {
      break;
    }
    Pool2[2] = (v8 != 2) + 2;
    NextAddress = IppGetNextAddress(v3, 0LL, (void **)AddressSet, &v25);
    v12 = v15;
    if ( !NextAddress )
    {
      v18 = v26;
      v27 = v15;
      v19 = v28;
      do
      {
        if ( v11 >= v13 )
        {
          break;
        }
        v20 = v25;
        v21 = v18 * v11;
        if ( v8 == 2 )
        {
          *(_DWORD *)((char *)Pool2 + v21 + 6) = 131088;
          *(_DWORD *)((char *)Pool2 + v21 + 14) = **(_DWORD **)v20[2];
        }
        else
        {
          *(_DWORD *)((char *)Pool2 + v21 + 6) = 196636;
          *(_OWORD *)((char *)Pool2 + v21 + 18) = *(_OWORD *)*(_QWORD *)v20[2];
          *(_DWORD *)((char *)Pool2 + v21 + 34) = *((_DWORD *)v20[2] + 2);
        }
        memmove(&v32, *(const void **)v20[2], v24);
        IppDereferenceLocalAddress((__int64)v20);
        ++*(_DWORD *)Pool2;
        ++v11;
        NextAddress = IppGetNextAddress(v19, &v32, (void **)AddressSet, &v25);
      }
      while ( !NextAddress );
      v12 = v27;
    }
    if ( v11 != v13 || (v10 = v29, NextAddress < 0) )
    {
      v10 = v29;
      if ( NextAddress != 261 )
      {
        goto LABEL_19;
      }
    }
    v3 = v28;
  }
  NextAddress = -1073741670;
  v12 = v15;
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v16,
      L"Network address list for FL provider (IPNG)");
  }
LABEL_19:
  v22 = 0;
  if ( NextAddress != -2147483622 )
  {
    v22 = NextAddress;
  }
  if ( v22 < 0 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'aNLN');
    Pool2 = 0LL;
  }
  *v30 = Pool2 != 0LL ? v12 : 0;
  *v31 = Pool2;
  return (unsigned int)v22;
}
