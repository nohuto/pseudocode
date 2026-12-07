/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pUpdateAutoConfiguredAddresses
 *     Ipv6pUpdatePrefixBasedAddress
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CopyPrefix
 *     IppCreateLocalTemporaryAddress
 *     IppDereferenceLocalAddress
 *     IppFindOrCreateLocalAddress
 *     IppHandleAddressLifetimeTimeout
 *     McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer
 *     memmove
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7)
{
  __int64 v7; // r10
  unsigned int v8; // r13d
  unsigned __int8 v10; // r11
  __int64 v13; // rsi
  unsigned int v14; // r15d
  char *v15; // rax
  char *v16; // rbx
  PVOID *v17; // rax
  PVOID *v18; // rcx
  __int64 v19; // rbx
  char *v20; // r9
  unsigned int v21; // edx
  char *v22; // r8
  char v23; // cl
  char v24; // al
  __int64 v25; // rdx
  unsigned int v26; // r11d
  unsigned __int64 v27; // rsi
  unsigned int v28; // edx
  unsigned __int64 v29; // rsi
  unsigned int v30; // eax
  __int64 v31; // r8
  __int64 v32; // rdx
  unsigned int v33; // ecx
  __int64 v34; // r9
  __int64 v35; // r10
  int **v36; // rax
  int v37; // r13d
  char v38; // r15
  __int64 v39; // rax
  bool v40; // zf
  __int64 v41; // r9
  unsigned int v42; // edx
  unsigned int v43; // r10d
  unsigned int v44; // eax
  __int64 v45; // r9
  char v47; // [rsp+81h] [rbp-70h]
  PVOID *v48; // [rsp+88h] [rbp-69h] BYREF
  int v49; // [rsp+90h] [rbp-61h]
  unsigned int v50; // [rsp+94h] [rbp-5Dh]
  int v51; // [rsp+98h] [rbp-59h]
  __int64 v52; // [rsp+A0h] [rbp-51h]
  char *v53; // [rsp+A8h] [rbp-49h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-41h] BYREF
  void *Src[2]; // [rsp+B8h] [rbp-39h] BYREF
  PVOID RestartKey[2]; // [rsp+C8h] [rbp-29h] BYREF
  __int128 v57; // [rsp+D8h] [rbp-19h] BYREF

  v7 = a1 + 608;
  v8 = a5;
  Src[0] = a7;
  v48 = 0LL;
  v53 = 0LL;
  v10 = a3;
  v54 = 0LL;
  *(_OWORD *)RestartKey = 0LL;
  v57 = 0LL;
  v47 = 1;
  while ( 1 )
  {
LABEL_2:
    if ( *(_QWORD *)(v7 + 8) )
    {
      v18 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
      {
        v18 = *(PVOID **)v7;
      }
      if ( v18 == (PVOID *)v7 )
      {
        RestartKey[1] = 0LL;
      }
      else
      {
        RestartKey[1] = *v18;
      }
      v17 = 0LL;
      if ( v18 != (PVOID *)v7 )
      {
        v17 = v18;
      }
    }
    else
    {
      v13 = *(unsigned int *)(*(_QWORD *)v7 + 80LL);
      v14 = *(_DWORD *)(*(_QWORD *)v7 + 88LL);
      v15 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *(PRTL_AVL_TABLE *)v7,
                      0LL,
                      0LL,
                      1u,
                      &RestartKey[1],
                      (PULONG)RestartKey,
                      (char *)&v57 - v13);
      v16 = v15;
      if ( !v15 )
      {
        break;
      }
      memmove(&v57, &v15[v13], v14);
      v10 = a3;
      v17 = (PVOID *)(v16 - 32);
      v7 = a1 + 608;
    }
    if ( !v17 )
    {
      break;
    }
    v19 = (__int64)(v17 - 9);
    v48 = v17 - 9;
    if ( *((_DWORD *)v17 + 8) )
    {
      v20 = a2;
      v21 = v10;
      v22 = *(char **)*(v17 - 7);
      while ( v21 > 8 )
      {
        v23 = *v22++;
        v24 = *v20++;
        if ( v23 != v24 )
        {
          goto LABEL_2;
        }
        v21 -= 8;
      }
      if ( (!v21 || (unsigned __int8)*v22 >> (8 - v21) == (unsigned __int8)*v20 >> (8 - v21))
        && (*(_DWORD *)(v19 + 60) & 0xF0) == 0x40 )
      {
        v25 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v26 = *((_DWORD *)v48 + 43);
        v27 = v25 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v25) >> 1);
        v51 = *((_DWORD *)v48 + 45);
        v28 = *((_DWORD *)v48 + 44);
        v29 = v27 >> 8;
        v50 = v28;
        v30 = v29 - v51;
        if ( v28 == -1 )
        {
          v31 = 0xFFFFFFFFLL;
        }
        else if ( v30 < v28 )
        {
          v31 = v28 - v30;
        }
        else
        {
          v31 = 0LL;
        }
        *((_DWORD *)v48 + 44) = v31;
        if ( v26 == -1 )
        {
          v32 = 0xFFFFFFFFLL;
        }
        else if ( v30 < v26 )
        {
          v32 = v26 - v30;
        }
        else
        {
          v32 = 0LL;
        }
        *(_DWORD *)(v19 + 172) = v32;
        v33 = v32;
        *(_DWORD *)(v19 + 180) = v29;
        if ( (unk_1C0222704 & 0x20) != 0 )
        {
          v34 = *(_QWORD *)(v19 + 8);
          v35 = *(_QWORD *)(*(_QWORD *)v34 + 40LL);
          if ( (int *)v35 == &Ipv4Global )
          {
            v36 = *(int ***)(v19 + 16);
            v37 = 0;
            v52 = 0LL;
            v38 = 4;
            v49 = **v36;
          }
          else
          {
            v39 = *(_QWORD *)(v35 + 16);
            v38 = 6;
            v49 = 0;
            v37 = *(unsigned __int16 *)(v39 + 6);
            v52 = **(_QWORD **)(v19 + 16);
          }
          v33 = v32;
          if ( dword_1C021B774 )
          {
            if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v34 + 412) & 2) != 0 )
            {
              McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v32,
                v31,
                *(_DWORD *)(v34 + 8),
                *(const char **)(v35 + 8),
                v37,
                v49,
                v52,
                v38,
                v29,
                v51,
                v26,
                v50,
                v29,
                v32,
                v31);
              v33 = *(_DWORD *)(v19 + 172);
            }
          }
        }
        if ( a4 > 0x3840 || a4 > v33 || a6 )
        {
          *(_DWORD *)(v19 + 172) = a4;
          v33 = a4;
        }
        else if ( v33 > 0x3840 )
        {
          *(_DWORD *)(v19 + 172) = 14400;
          v33 = 14400;
        }
        v40 = *(_BYTE *)(v19 + 60) == 69;
        v8 = a5;
        v41 = a5;
        *(_DWORD *)(v19 + 176) = a5;
        if ( v40 )
        {
          v42 = v29 - *(_DWORD *)(v19 + 184);
          v43 = dword_1C0213D50;
          if ( v33 > dword_1C0213D4C || (v31 = v33, v42 > dword_1C0213D4C - v33) )
          {
            if ( dword_1C0213D4C <= v42 )
            {
              *(_DWORD *)(v19 + 172) = 0;
              v31 = 0LL;
            }
            else
            {
              v31 = dword_1C0213D4C - v42;
              *(_DWORD *)(v19 + 172) = v31;
            }
          }
          if ( a5 > v43 || (v33 = v31, v41 = a5, v42 > v43 - a5) )
          {
            v33 = v31;
            if ( v43 <= v42 )
            {
              *(_DWORD *)(v19 + 176) = 0;
              v41 = 0LL;
            }
            else
            {
              v41 = v43 - v42;
              *(_DWORD *)(v19 + 176) = v41;
            }
          }
        }
        v44 = *(_DWORD *)(v19 + 176);
        if ( v33 < (unsigned int)v41 )
        {
          v44 = v33;
        }
        *(_DWORD *)(v19 + 176) = v44;
        IppHandleAddressLifetimeTimeout(v19, v29, v31, v41);
        if ( *((_DWORD *)v48 + 43) )
        {
          memmove(
            (char *)v48 + 204,
            Src[0],
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
          if ( *((_BYTE *)v48 + 60) == 68 )
          {
            v47 = 0;
          }
        }
        v10 = a3;
        v7 = a1 + 608;
      }
    }
  }
  if ( v47
    && a4
    && (*(int (__fastcall **)(__int64, char *, _QWORD, _QWORD, unsigned int, unsigned int, void *, PVOID **))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 144LL))(
         a1,
         a2,
         a3,
         0LL,
         a4,
         v8,
         Src[0],
         &v48) >= 0 )
  {
    IppDereferenceLocalAddress((__int64)v48);
    if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
    {
      *(_OWORD *)Src = 0LL;
      CopyPrefix((__int64)Src, a2, a3, 0x10u);
      if ( (int)IppFindOrCreateLocalAddress(
                  *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                  (char *)Src,
                  2,
                  (unsigned int *)a1,
                  68,
                  -1,
                  -1,
                  8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                  0,
                  0LL,
                  0,
                  0LL,
                  &v53) >= 0 )
      {
        IppDereferenceLocalAddress((__int64)v53);
      }
    }
    if ( (*a2 != -2 || (a2[1] & 0xC0) != 0xC0)
      && (int)IppCreateLocalTemporaryAddress(a2, (__int64 *)a1, v48, v45, (__int64)&v54) >= 0 )
    {
      IppDereferenceLocalAddress(v54);
    }
  }
}
