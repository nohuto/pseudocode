/*
 * XREFs of IpFlcReturnNetworkAddressList @ 0x1C00A3360
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppGetAddressSet @ 0x1C006F66C (IppGetAddressSet.c)
 *     IppGetNextAddress @ 0x1C00A35D8 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IpFlcReturnNetworkAddressList(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rdi
  _WORD *Pool2; // rbx
  int v5; // edx
  __int64 AddressSet; // r13
  __int64 v7; // rcx
  __int16 v8; // r12
  unsigned int v9; // eax
  __int64 v10; // rsi
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  unsigned __int64 v13; // rax
  int v14; // ebp
  __int64 v15; // r8
  int NextAddress; // edi
  int v17; // esi
  unsigned int v18; // esi
  __int64 v19; // rbp
  __int64 v20; // rdi
  __int64 v21; // r8
  int v22; // eax
  unsigned __int16 v24; // [rsp+20h] [rbp-88h]
  __int64 v25; // [rsp+28h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+30h] [rbp-78h]
  int v27; // [rsp+34h] [rbp-74h]
  __int64 v28; // [rsp+38h] [rbp-70h]
  __int64 v29; // [rsp+40h] [rbp-68h]
  _DWORD *v30; // [rsp+48h] [rbp-60h]
  _QWORD *v31; // [rsp+50h] [rbp-58h]
  __int128 v32; // [rsp+58h] [rbp-50h] BYREF

  v3 = *(_QWORD *)a1;
  v31 = a2;
  Pool2 = 0LL;
  v5 = *(_DWORD *)(a1 + 8);
  v25 = 0LL;
  v30 = a3;
  v32 = 0LL;
  v28 = v3;
  AddressSet = IppGetAddressSet(v3, v5);
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v8 = *(_WORD *)(v7 + 28);
  v24 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  v9 = 20;
  if ( v8 != 2 )
    v9 = 32;
  v10 = v9;
  v29 = v9;
  v26 = v9;
  while ( 1 )
  {
    v11 = 0;
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0x614E4C4Eu);
      Pool2 = 0LL;
    }
    v12 = *(_DWORD *)(AddressSet + 16);
    v13 = v10 * v12;
    if ( v13 > 0xFFFFFFFF || (unsigned int)v13 >= 0xFFFFFFFA )
    {
      v17 = -1;
      NextAddress = -1073741675;
      goto LABEL_29;
    }
    v14 = v13 + 6;
    Pool2 = (_WORD *)ExAllocatePool2(64LL, (unsigned int)(v13 + 6), 1632521294LL);
    if ( !Pool2 )
      break;
    Pool2[2] = (v8 != 2) + 2;
    NextAddress = IppGetNextAddress(v3, 0LL, AddressSet, &v25);
    v17 = v14;
    if ( !NextAddress )
    {
      v18 = v26;
      v27 = v14;
      v19 = v28;
      do
      {
        if ( v11 >= v12 )
          break;
        v20 = v25;
        v21 = v18 * v11;
        if ( v8 == 2 )
        {
          *(_DWORD *)((char *)Pool2 + v21 + 6) = 131088;
          *(_DWORD *)((char *)Pool2 + v21 + 14) = ***(_DWORD ***)(v20 + 16);
        }
        else
        {
          *(_DWORD *)((char *)Pool2 + v21 + 6) = 196636;
          *(_OWORD *)((char *)Pool2 + v21 + 18) = *(_OWORD *)**(_QWORD **)(v20 + 16);
          *(_DWORD *)((char *)Pool2 + v21 + 34) = *(_DWORD *)(*(_QWORD *)(v20 + 16) + 8LL);
        }
        memmove(&v32, **(const void ***)(v20 + 16), v24);
        IppDereferenceLocalAddress(v20);
        ++*(_DWORD *)Pool2;
        ++v11;
        NextAddress = IppGetNextAddress(v19, &v32, AddressSet, &v25);
      }
      while ( !NextAddress );
      v17 = v27;
    }
    if ( v11 == v12 && NextAddress >= 0 )
    {
      v3 = v28;
      v10 = v29;
    }
    else
    {
      if ( NextAddress != 261 )
        goto LABEL_19;
      v3 = v28;
      v10 = v29;
    }
  }
  NextAddress = -1073741670;
  v17 = v14;
  if ( byte_1C0219083 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v15,
      L"Network address list for FL provider (IPNG)");
    goto LABEL_22;
  }
LABEL_19:
  v22 = 0;
  if ( NextAddress != -2147483622 )
    v22 = NextAddress;
  NextAddress = v22;
  if ( v22 < 0 )
  {
LABEL_29:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0x614E4C4Eu);
      Pool2 = 0LL;
    }
  }
LABEL_22:
  *v30 = Pool2 != 0LL ? v17 : 0;
  *v31 = Pool2;
  return (unsigned int)NextAddress;
}
