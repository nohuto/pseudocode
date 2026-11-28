/*
 * XREFs of IppSortAddressPairsForShortConnections @ 0x1C0044184
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0042498 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppSortAddressPairsForShortConnections(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v6; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  __int64 v10; // r14
  _WORD *Pool2; // rbp
  __int64 v12; // r8
  _WORD *v13; // rdi
  __int64 v14; // r8
  unsigned int v15; // r8d
  unsigned int *v16; // rdx
  __int64 v17; // r10
  __int64 v18; // rax
  unsigned int v19; // r9d

  v6 = a3;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  Pool2 = (_WORD *)ExAllocatePool2(64LL, 2LL * a4, 1935765577LL);
  if ( Pool2 )
  {
    v13 = (_WORD *)ExAllocatePool2(64LL, 2LL * a5, 1935765577LL);
    if ( v13 )
    {
      if ( (_DWORD)v6 )
      {
        do
        {
          v15 = -1;
          v16 = a2;
          v17 = v6;
          do
          {
            v18 = v16[1];
            if ( (_DWORD)v18 != 500 )
            {
              v19 = (unsigned __int16)v13[*v16] + (unsigned __int16)Pool2[v18];
              if ( v19 == v9 )
              {
                *(_QWORD *)(a1 + 8 * v10) = *(_QWORD *)v16;
                v10 = (unsigned int)(v10 + 1);
                ++Pool2[v16[1]];
                ++v13[*v16];
                v16[1] = 500;
              }
              else if ( v19 < v15 )
              {
                v15 = (unsigned __int16)v13[*v16] + (unsigned __int16)Pool2[v18];
              }
            }
            v16 += 11;
            --v17;
          }
          while ( v17 );
          v9 = v15;
        }
        while ( (unsigned int)v10 < (unsigned int)v6 );
      }
    }
    else
    {
      v8 = -1073741670;
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"source usage (IPNG)");
    }
    ExFreePoolWithTag(Pool2, 0);
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
  }
  else
  {
    v8 = -1073741670;
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"destination usage (IPNG)");
  }
  return v8;
}
