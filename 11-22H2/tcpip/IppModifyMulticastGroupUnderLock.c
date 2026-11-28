/*
 * XREFs of IppModifyMulticastGroupUnderLock @ 0x1C007AB3C
 * Callers:
 *     IppModifyMulticastGroup @ 0x1C007AA6C (IppModifyMulticastGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C008AE30 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00A25B0 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 * Callees:
 *     IppAddSourcesToMulticastGroup @ 0x1C007AD38 (IppAddSourcesToMulticastGroup.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C007ADA4 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppMulticastTraceInfo @ 0x1C007AE18 (IppMulticastTraceInfo.c)
 *     IppCancelMulticastTimer @ 0x1C00891C8 (IppCancelMulticastTimer.c)
 *     IppResetMulticastTimer @ 0x1C00AA2A4 (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppModifyMulticastGroupUnderLock(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rdi
  _QWORD **v9; // r14
  char v10; // r15
  __int64 v15; // rax
  __int64 **v16; // rsi
  __int64 result; // rax
  int v18; // eax
  int v19; // eax
  bool v20; // zf
  __int64 v21; // rcx
  __int64 *v22; // rcx
  int v23; // r8d
  char v24; // al
  int v25; // ecx
  __int64 *v26; // rcx
  __int64 **v27; // rdx
  char v28; // al
  __int64 v29; // rax
  unsigned int v30; // eax
  __int64 v31; // rbp
  __int64 **v32; // rax
  char v33; // [rsp+30h] [rbp-38h]
  char v34; // [rsp+70h] [rbp+8h]

  v8 = *(_QWORD *)(a1 + 8);
  v9 = (_QWORD **)(a1 + 16);
  v10 = 0;
  v34 = 0;
  v15 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  if ( *(_DWORD *)(v15 + 19696) != 2 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(v15 + 280))(**v9) )
  {
    IppMulticastTraceInfo(6LL, v8, **v9);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 120) || (v16 = (__int64 **)(a1 + 104), *v16 != (__int64 *)v16) )
  {
    v33 = 1;
    v16 = (__int64 **)(a1 + 104);
  }
  else
  {
    v33 = 0;
  }
  result = IppAddSourcesToMulticastGroup(a1, a5, a6, a7, a8);
  if ( (int)result >= 0 )
  {
    if ( a2 != a5 )
    {
      v18 = *(_DWORD *)(a1 + 120);
      if ( a2 == 1 )
      {
        v19 = v18 - 1;
        v20 = v19 == 0;
      }
      else
      {
        v19 = v18 + 1;
        v20 = v19 == 1;
      }
      *(_DWORD *)(a1 + 120) = v19;
      if ( v20 && *(_DWORD *)(v8 + 768) == 3 )
      {
        v21 = *(_QWORD *)(a1 + 8);
        v10 = 1;
        v34 = 1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v21 + 784);
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(v21 + 784);
      }
    }
    IppRemoveSourcesFromMulticastGroup(a1, a2, a3, a4, 0LL, v34);
    v22 = *v16;
    v23 = *(_DWORD *)(a1 + 120);
    if ( *v16 == (__int64 *)v16 )
    {
LABEL_14:
      if ( !v10 )
      {
        v26 = *v16;
        if ( *v16 != (__int64 *)v16 )
        {
          do
          {
            v31 = *v26;
            if ( !*((_DWORD *)v26 + 4) && !*((_DWORD *)v26 + 5) && !*((_DWORD *)v26 + 6) && !*((_BYTE *)v26 + 28) )
            {
              if ( *(__int64 **)(v31 + 8) != v26 || (v32 = (__int64 **)v26[1], *v32 != v26) )
                __fastfail(3u);
              *v32 = (__int64 *)v31;
              *(_QWORD *)(v31 + 8) = v32;
              ExFreePoolWithTag(v26, 0);
            }
            v26 = (__int64 *)v31;
          }
          while ( (__int64 **)v31 != v16 );
        }
      }
      if ( *(_DWORD *)(a1 + 120) || (v24 = 0, *v16 != (__int64 *)v16) )
        v24 = 1;
      v25 = *(_DWORD *)(v8 + 768);
      if ( v25 != 3 && v33 != v24 )
      {
        if ( v24 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 784) - 1;
          goto LABEL_19;
        }
        if ( v25 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = 0;
LABEL_19:
          if ( (*(_BYTE *)(v8 + 408) & 1) == 0 )
          {
            IppMulticastTraceInfo(5LL, v8, **v9);
            IppResetMulticastTimer(*(_QWORD *)(v8 + 736), a1 + 136, a1, 0, 0, 0);
          }
          return 0LL;
        }
        *(_BYTE *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 128) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 736), a1 + 136, a1);
      }
      if ( v34 )
        goto LABEL_19;
      return 0LL;
    }
    while ( 1 )
    {
      v27 = (__int64 **)*v22;
      if ( *((_DWORD *)v22 + 4) || *((_DWORD *)v22 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( !v23 )
        {
LABEL_32:
          v28 = 1;
          goto LABEL_33;
        }
      }
      else if ( v23 )
      {
        goto LABEL_32;
      }
      v28 = 0;
LABEL_33:
      if ( v28 != *((_BYTE *)v22 + 29) )
      {
        *((_BYTE *)v22 + 29) = v28;
        v29 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v29 + 768) == 3 )
        {
          v30 = *(_DWORD *)(v29 + 784);
          if ( *(_DWORD *)(a1 + 124) < v30 )
          {
            *((_DWORD *)v22 + 6) = v30;
            v34 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 784LL);
          }
        }
      }
      v22 = (__int64 *)v27;
      if ( v27 == v16 )
        goto LABEL_14;
    }
  }
  return result;
}
