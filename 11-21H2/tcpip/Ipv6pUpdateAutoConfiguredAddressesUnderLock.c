/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0007300
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C01A8F70 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C01A9488 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0007878 (IppHandleAddressLifetimeTimeout.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C009A38C (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x1C009BD3C (CopyPrefix.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C009D46C (IppCreateLocalTemporaryAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer @ 0x1C017F248 (McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer.c)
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
  __int64 v13; // rdi
  unsigned int v14; // r15d
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  PVOID *v17; // rcx
  char *v18; // rdi
  char *v19; // r9
  unsigned int v20; // edx
  char *v21; // r8
  char v22; // cl
  char v23; // al
  _DWORD *v24; // rbx
  unsigned int v25; // ecx
  __int64 v26; // rdx
  unsigned __int64 v27; // r15
  unsigned int v28; // edx
  unsigned __int64 v29; // r15
  unsigned int v30; // eax
  int v31; // r8d
  int v32; // edx
  unsigned int v33; // ecx
  __int64 v34; // r9
  __int64 v35; // r10
  int **v36; // rax
  int v37; // r13d
  char v38; // r11
  __int64 v39; // rax
  bool v40; // zf
  unsigned int v41; // r9d
  unsigned int v42; // edx
  unsigned int v43; // r10d
  unsigned int v44; // r8d
  unsigned int v45; // eax
  int v46; // r9d
  char v49; // [rsp+81h] [rbp-70h]
  char *v50; // [rsp+88h] [rbp-69h] BYREF
  int v51; // [rsp+90h] [rbp-61h]
  unsigned int v52; // [rsp+94h] [rbp-5Dh]
  unsigned int v53; // [rsp+98h] [rbp-59h]
  int v54; // [rsp+9Ch] [rbp-55h]
  __int64 v55; // [rsp+A0h] [rbp-51h]
  __int64 v56; // [rsp+A8h] [rbp-49h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-41h] BYREF
  void *Src[2]; // [rsp+B8h] [rbp-39h] BYREF
  PVOID RestartKey[2]; // [rsp+C8h] [rbp-29h] BYREF
  __int128 v60; // [rsp+D8h] [rbp-19h] BYREF

  v7 = a1 + 76;
  v8 = a5;
  Src[0] = a7;
  v50 = 0LL;
  v56 = 0LL;
  v10 = a3;
  v57 = 0LL;
  *(_OWORD *)RestartKey = 0LL;
  v60 = 0LL;
  v49 = 1;
  while ( 1 )
  {
LABEL_2:
    if ( v7[1] )
    {
      v17 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
        v17 = (PVOID *)*v7;
      if ( v17 == v7 )
        RestartKey[1] = 0LL;
      else
        RestartKey[1] = *v17;
      v15 = 0LL;
      if ( v17 != v7 )
        v15 = v17;
    }
    else
    {
      v13 = *((unsigned int *)*v7 + 20);
      v14 = *((_DWORD *)*v7 + 22);
      v15 = RtlEnumerateGenericTableLikeADirectory(
              (PRTL_AVL_TABLE)*v7,
              0LL,
              0LL,
              1u,
              &RestartKey[1],
              (PULONG)RestartKey,
              (char *)&v60 - v13);
      v16 = v15;
      if ( !v15 )
        break;
      memmove(&v60, (char *)v15 + v13, v14);
      v10 = a3;
      v15 = v16 - 8;
      v7 = a1 + 76;
    }
    if ( !v15 )
      break;
    v18 = (char *)(v15 - 18);
    v50 = (char *)(v15 - 18);
    if ( v15[8] )
    {
      v19 = a2;
      v20 = v10;
      v21 = (char *)**((_QWORD **)v18 + 2);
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
        v24 = v50;
        v25 = *((_DWORD *)v50 + 36);
        v26 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v54 = *((_DWORD *)v50 + 38);
        v53 = v25;
        v27 = v26 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v26) >> 1);
        v28 = *((_DWORD *)v50 + 37);
        v29 = v27 >> 8;
        v52 = v28;
        v30 = v29 - v54;
        if ( v28 == -1 )
        {
          v31 = -1;
        }
        else if ( v30 < v28 )
        {
          v31 = v28 - v30;
        }
        else
        {
          v31 = 0;
        }
        *((_DWORD *)v50 + 37) = v31;
        if ( v25 == -1 )
        {
          v32 = -1;
        }
        else if ( v30 < v25 )
        {
          v32 = v25 - v30;
        }
        else
        {
          v32 = 0;
        }
        v24[36] = v32;
        v33 = v32;
        v24[38] = v29;
        if ( (byte_1C0219084 & 0x20) != 0 )
        {
          v34 = *((_QWORD *)v18 + 1);
          v35 = *(_QWORD *)(*(_QWORD *)v34 + 40LL);
          if ( (int *)v35 == &Ipv4Global )
          {
            v36 = (int **)*((_QWORD *)v18 + 2);
            v37 = 0;
            v55 = 0LL;
            v38 = 4;
            v51 = **v36;
          }
          else
          {
            v39 = *(_QWORD *)(v35 + 16);
            v38 = 6;
            v51 = 0;
            v37 = *(unsigned __int16 *)(v39 + 6);
            v55 = **((_QWORD **)v18 + 2);
          }
          v33 = v32;
          if ( dword_1C02117B4 )
          {
            if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v34 + 412) & 2) != 0 )
            {
              McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v32,
                v31,
                *(_DWORD *)(v34 + 8),
                *(_QWORD *)(v35 + 8),
                v37,
                v51,
                v55,
                v38,
                v29,
                v54,
                v53,
                v52,
                v29,
                v32,
                v31);
              v33 = v24[36];
            }
          }
        }
        if ( a4 > 0x3840 || a4 > v33 || a6 )
        {
          v24[36] = a4;
          v33 = a4;
        }
        else if ( v33 > 0x3840 )
        {
          v24[36] = 14400;
          v33 = 14400;
        }
        v40 = v18[60] == 69;
        v8 = a5;
        v41 = a5;
        v24[37] = a5;
        if ( v40 )
        {
          v42 = v29 - *((_DWORD *)v18 + 39);
          v43 = dword_1C0209DA0;
          if ( v33 > dword_1C0209D9C || (v44 = v33, v42 > dword_1C0209D9C - v33) )
          {
            if ( dword_1C0209D9C <= v42 )
            {
              v24[36] = 0;
              v44 = 0;
            }
            else
            {
              v44 = dword_1C0209D9C - v42;
              v24[36] = dword_1C0209D9C - v42;
            }
          }
          if ( a5 > v43 || (v33 = v44, v41 = a5, v42 > v43 - a5) )
          {
            v33 = v44;
            if ( v43 <= v42 )
            {
              v24[37] = 0;
              v41 = 0;
            }
            else
            {
              v41 = v43 - v42;
              v24[37] = v43 - v42;
            }
          }
        }
        v45 = v24[37];
        if ( v33 < v41 )
          v45 = v33;
        v24[37] = v45;
        IppHandleAddressLifetimeTimeout(v18, (unsigned int)v29);
        if ( *((_DWORD *)v50 + 36) )
        {
          memmove(v50 + 180, Src[0], *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)*a1 + 5) + 16LL) + 6LL));
          if ( v50[60] == 68 )
            v49 = 0;
        }
        v10 = a3;
        v7 = a1 + 76;
      }
    }
  }
  if ( v49 )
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
                       &v50);
      if ( (int)v15 >= 0 )
      {
        IppDereferenceLocalAddress(v50);
        if ( ((_BYTE)a1[51] & 2) != 0 )
        {
          *(_OWORD *)Src = 0LL;
          CopyPrefix(Src, a2, a3, 16LL);
          if ( (int)IppFindOrCreateLocalAddress(
                      *((_QWORD *)*a1 + 5),
                      (unsigned int)Src,
                      2,
                      (_DWORD)a1,
                      68,
                      -1,
                      -1,
                      8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)*a1 + 5) + 16LL) + 6LL),
                      0,
                      0LL,
                      0,
                      0LL,
                      (__int64)&v56) >= 0 )
            IppDereferenceLocalAddress(v56);
        }
        if ( *a2 != -2 || (LOBYTE(v15) = a2[1] & 0xC0, (_BYTE)v15 != 0xC0) )
        {
          LODWORD(v15) = IppCreateLocalTemporaryAddress((_DWORD)a2, (_DWORD)a1, (_DWORD)v50, v46, (__int64)&v57);
          if ( (int)v15 >= 0 )
            LOBYTE(v15) = IppDereferenceLocalAddress(v57);
        }
      }
    }
  }
  return (char)v15;
}
