/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0019874
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C01B55D0 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C01B5AE8 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0091548 (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x1C00938E0 (CopyPrefix.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0096530 (IppCreateLocalTemporaryAddress.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer @ 0x1C018CC50 (McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        PVOID *a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7)
{
  PVOID *v7; // r10
  unsigned int v8; // r13d
  unsigned __int8 v10; // r11
  __int64 v13; // rsi
  unsigned int v14; // r15d
  char *v15; // rax
  char *v16; // rbx
  PVOID *v17; // rcx
  char *v18; // rbx
  char *v19; // r9
  unsigned int v20; // edx
  char *v21; // r8
  char v22; // cl
  char v23; // al
  __int64 v24; // rdx
  unsigned int v25; // r11d
  unsigned __int64 v26; // rsi
  unsigned int v27; // edx
  unsigned __int64 v28; // rsi
  unsigned int v29; // eax
  int v30; // r8d
  int v31; // edx
  unsigned int v32; // ecx
  __int64 v33; // r9
  __int64 v34; // r10
  int **v35; // rax
  int v36; // r13d
  char v37; // r15
  __int64 v38; // rax
  bool v39; // zf
  unsigned int v40; // r9d
  unsigned int v41; // edx
  unsigned int v42; // r10d
  unsigned int v43; // r8d
  unsigned int v44; // eax
  int v45; // r9d
  int RestartKey; // [rsp+20h] [rbp-D1h]
  int v48; // [rsp+40h] [rbp-B1h]
  int v49; // [rsp+50h] [rbp-A1h]
  char v51; // [rsp+81h] [rbp-70h]
  char *v52; // [rsp+88h] [rbp-69h] BYREF
  int v53; // [rsp+90h] [rbp-61h]
  unsigned int v54; // [rsp+94h] [rbp-5Dh]
  int v55; // [rsp+98h] [rbp-59h]
  __int64 v56; // [rsp+A0h] [rbp-51h]
  __int64 v57; // [rsp+A8h] [rbp-49h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-41h] BYREF
  void *Src[2]; // [rsp+B8h] [rbp-39h] BYREF
  PVOID DeleteCount[2]; // [rsp+C8h] [rbp-29h] BYREF
  __int128 v61; // [rsp+D8h] [rbp-19h] BYREF

  v7 = a1 + 76;
  v8 = a5;
  Src[0] = a7;
  v52 = 0LL;
  v57 = 0LL;
  v10 = a3;
  v58 = 0LL;
  *(_OWORD *)DeleteCount = 0LL;
  v61 = 0LL;
  v51 = 1;
  while ( 1 )
  {
LABEL_2:
    if ( v7[1] )
    {
      v17 = (PVOID *)DeleteCount[1];
      if ( !DeleteCount[1] )
        v17 = (PVOID *)*v7;
      if ( v17 == v7 )
        DeleteCount[1] = 0LL;
      else
        DeleteCount[1] = *v17;
      v15 = 0LL;
      if ( v17 != v7 )
        v15 = (char *)v17;
    }
    else
    {
      v13 = *((unsigned int *)*v7 + 20);
      v14 = *((_DWORD *)*v7 + 22);
      v15 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      (PRTL_AVL_TABLE)*v7,
                      0LL,
                      0LL,
                      1u,
                      &DeleteCount[1],
                      (PULONG)DeleteCount,
                      (char *)&v61 - v13);
      v16 = v15;
      if ( !v15 )
        break;
      memmove(&v61, &v15[v13], v14);
      v10 = a3;
      v15 = v16 - 32;
      v7 = a1 + 76;
    }
    if ( !v15 )
      break;
    v18 = v15 - 72;
    v52 = v15 - 72;
    if ( *((_DWORD *)v15 + 8) )
    {
      v19 = a2;
      v20 = v10;
      v21 = (char *)**((_QWORD **)v15 - 7);
      while ( v20 > 8 )
      {
        v22 = *v21++;
        v23 = *v19++;
        if ( v22 != v23 )
          goto LABEL_2;
        v20 -= 8;
      }
      if ( (!v20 || (unsigned __int8)*v21 >> (8 - v20) == (unsigned __int8)*v19 >> (8 - v20))
        && (*((_DWORD *)v18 + 15) & 0xF0) == 0x40 )
      {
        v24 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v25 = *((_DWORD *)v52 + 43);
        v26 = v24 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v24) >> 1);
        v55 = *((_DWORD *)v52 + 45);
        v27 = *((_DWORD *)v52 + 44);
        v28 = v26 >> 8;
        v54 = v27;
        v29 = v28 - v55;
        if ( v27 == -1 )
        {
          v30 = -1;
        }
        else if ( v29 < v27 )
        {
          v30 = v27 - v29;
        }
        else
        {
          v30 = 0;
        }
        *((_DWORD *)v52 + 44) = v30;
        if ( v25 == -1 )
        {
          v31 = -1;
        }
        else if ( v29 < v25 )
        {
          v31 = v25 - v29;
        }
        else
        {
          v31 = 0;
        }
        *((_DWORD *)v18 + 43) = v31;
        v32 = v31;
        *((_DWORD *)v18 + 45) = v28;
        if ( (byte_1C0221744 & 0x20) != 0 )
        {
          v33 = *((_QWORD *)v18 + 1);
          v34 = *(_QWORD *)(*(_QWORD *)v33 + 40LL);
          if ( (int *)v34 == &Ipv4Global )
          {
            v35 = (int **)*((_QWORD *)v18 + 2);
            v36 = 0;
            v56 = 0LL;
            v37 = 4;
            v53 = **v35;
          }
          else
          {
            v38 = *(_QWORD *)(v34 + 16);
            v37 = 6;
            v53 = 0;
            v36 = *(unsigned __int16 *)(v38 + 6);
            v56 = **((_QWORD **)v18 + 2);
          }
          v32 = v31;
          if ( dword_1C021A774 )
          {
            if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v33 + 412) & 2) != 0 )
            {
              McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v31,
                v30,
                *(_DWORD *)(v33 + 8),
                *(_QWORD *)(v34 + 8),
                v36,
                v53,
                v56,
                v37,
                v28,
                v55,
                v25,
                v54,
                v28,
                v31,
                v30);
              v32 = *((_DWORD *)v18 + 43);
            }
          }
        }
        if ( a4 > 0x3840 || a4 > v32 || a6 )
        {
          *((_DWORD *)v18 + 43) = a4;
          v32 = a4;
        }
        else if ( v32 > 0x3840 )
        {
          *((_DWORD *)v18 + 43) = 14400;
          v32 = 14400;
        }
        v39 = v18[60] == 69;
        v8 = a5;
        v40 = a5;
        *((_DWORD *)v18 + 44) = a5;
        if ( v39 )
        {
          v41 = v28 - *((_DWORD *)v18 + 46);
          v42 = dword_1C0212D50;
          if ( v32 > dword_1C0212D4C || (v43 = v32, v41 > dword_1C0212D4C - v32) )
          {
            if ( dword_1C0212D4C <= v41 )
            {
              *((_DWORD *)v18 + 43) = 0;
              v43 = 0;
            }
            else
            {
              v43 = dword_1C0212D4C - v41;
              *((_DWORD *)v18 + 43) = dword_1C0212D4C - v41;
            }
          }
          if ( a5 > v42 || (v32 = v43, v40 = a5, v41 > v42 - a5) )
          {
            v32 = v43;
            if ( v42 <= v41 )
            {
              *((_DWORD *)v18 + 44) = 0;
              v40 = 0;
            }
            else
            {
              v40 = v42 - v41;
              *((_DWORD *)v18 + 44) = v42 - v41;
            }
          }
        }
        v44 = *((_DWORD *)v18 + 44);
        if ( v32 < v40 )
          v44 = v32;
        *((_DWORD *)v18 + 44) = v44;
        IppHandleAddressLifetimeTimeout(v18, (unsigned int)v28);
        if ( *((_DWORD *)v52 + 43) )
        {
          memmove(v52 + 204, Src[0], *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)*a1 + 5) + 16LL) + 6LL));
          if ( v52[60] == 68 )
            v51 = 0;
        }
        v10 = a3;
        v7 = a1 + 76;
      }
    }
  }
  if ( v51 )
  {
    if ( a4 )
    {
      LODWORD(v15) = (*(__int64 (__fastcall **)(PVOID *, char *, _QWORD, _QWORD, unsigned int, unsigned int, void *, char **))(*((_QWORD *)*a1 + 5) + 144LL))(
                       a1,
                       a2,
                       a3,
                       0LL,
                       a4,
                       v8,
                       Src[0],
                       &v52);
      if ( (int)v15 >= 0 )
      {
        IppDereferenceLocalAddress(v52);
        if ( ((_BYTE)a1[51] & 2) != 0 )
        {
          *(_OWORD *)Src = 0LL;
          CopyPrefix(Src, a2, a3, 16LL);
          LOBYTE(v49) = 0;
          LOBYTE(v48) = 0;
          LOBYTE(RestartKey) = 68;
          if ( (int)IppFindOrCreateLocalAddress(
                      *((_QWORD *)*a1 + 5),
                      Src,
                      2LL,
                      a1,
                      RestartKey,
                      -1,
                      -1,
                      8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)*a1 + 5) + 16LL) + 6LL),
                      v48,
                      0LL,
                      v49,
                      0LL,
                      &v57) >= 0 )
            IppDereferenceLocalAddress(v57);
        }
        if ( *a2 != -2 || (LOBYTE(v15) = a2[1] & 0xC0, (_BYTE)v15 != 0xC0) )
        {
          LODWORD(v15) = IppCreateLocalTemporaryAddress((_DWORD)a2, (_DWORD)a1, (_DWORD)v52, v45, (__int64)&v58);
          if ( (int)v15 >= 0 )
            LOBYTE(v15) = IppDereferenceLocalAddress(v58);
        }
      }
    }
  }
  return (char)v15;
}
