/*
 * XREFs of IppModifyMulticastGroupUnderLock @ 0x1C008D618
 * Callers:
 *     IppModifyMulticastGroup @ 0x1C008D548 (IppModifyMulticastGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0093720 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00AA2F0 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C0069384 (IppResetMulticastTimer.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C008D800 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008D874 (IppAddSourcesToMulticastGroup.c)
 *     IppMulticastTraceInfo @ 0x1C008D8E0 (IppMulticastTraceInfo.c)
 *     IppCancelMulticastTimer @ 0x1C0091830 (IppCancelMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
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
  char v9; // r12
  __int64 v14; // rax
  char v15; // r13
  __int64 result; // rax
  int v17; // eax
  int v18; // eax
  bool v19; // zf
  __int64 v20; // rcx
  char v21; // r15
  int v22; // r8d
  __int64 **v23; // r14
  __int64 **v24; // rcx
  char v25; // al
  int v26; // ecx
  __int64 *v27; // rcx
  __int64 **v28; // rdx
  char v29; // al
  __int64 v30; // rax
  unsigned int v31; // eax
  __int64 v32; // rsi
  __int64 **v33; // rax

  v8 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  if ( *(_DWORD *)(v14 + 19696) != 2 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(v14 + 280))(**(_QWORD **)(a1 + 16)) )
  {
    IppMulticastTraceInfo(6LL, v8, **(_QWORD **)(a1 + 16));
    return 0LL;
  }
  v15 = *(_DWORD *)(a1 + 120) || *(_QWORD *)(a1 + 104) != a1 + 104;
  result = IppAddSourcesToMulticastGroup(a1, a5, a6, a7, a8);
  if ( (int)result >= 0 )
  {
    if ( a2 != a5 )
    {
      v17 = *(_DWORD *)(a1 + 120);
      if ( a2 == 1 )
      {
        v18 = v17 - 1;
        v19 = v18 == 0;
      }
      else
      {
        v18 = v17 + 1;
        v19 = v18 == 1;
      }
      *(_DWORD *)(a1 + 120) = v18;
      if ( v19 && *(_DWORD *)(v8 + 760) == 3 )
      {
        v20 = *(_QWORD *)(a1 + 8);
        v9 = 1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v20 + 776);
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(v20 + 776);
      }
    }
    v21 = v9;
    IppRemoveSourcesFromMulticastGroup(a1, a2, a3, a4, 0LL, v9);
    v22 = *(_DWORD *)(a1 + 120);
    v23 = (__int64 **)(a1 + 104);
    v24 = *(__int64 ***)(a1 + 104);
    if ( v24 == (__int64 **)(a1 + 104) )
    {
LABEL_13:
      if ( !v21 )
      {
        v27 = *v23;
        if ( *v23 != (__int64 *)v23 )
        {
          do
          {
            v32 = *v27;
            if ( !*((_DWORD *)v27 + 4) && !*((_DWORD *)v27 + 5) && !*((_DWORD *)v27 + 6) && !*((_BYTE *)v27 + 28) )
            {
              if ( *(__int64 **)(v32 + 8) != v27 || (v33 = (__int64 **)v27[1], *v33 != v27) )
                __fastfail(3u);
              *v33 = (__int64 *)v32;
              *(_QWORD *)(v32 + 8) = v33;
              ExFreePoolWithTag(v27, 0);
            }
            v27 = (__int64 *)v32;
          }
          while ( (__int64 **)v32 != v23 );
        }
      }
      if ( *(_DWORD *)(a1 + 120) || (v25 = 0, *v23 != (__int64 *)v23) )
        v25 = 1;
      v26 = *(_DWORD *)(v8 + 760);
      if ( v26 != 3 && v15 != v25 )
      {
        if ( v25 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 776) - 1;
          goto LABEL_18;
        }
        if ( v26 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = 0;
LABEL_18:
          if ( (*(_BYTE *)(v8 + 408) & 1) == 0 )
          {
            IppMulticastTraceInfo(5LL, v8, **(_QWORD **)(a1 + 16));
            IppResetMulticastTimer(*(_QWORD *)(v8 + 728), a1 + 136, a1, 0, 0, 0);
          }
          return 0LL;
        }
        *(_BYTE *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 128) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 728), a1 + 136, a1);
      }
      if ( v9 )
        goto LABEL_18;
      return 0LL;
    }
    while ( 1 )
    {
      v28 = (__int64 **)*v24;
      if ( *((_DWORD *)v24 + 4) || *((_DWORD *)v24 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( !v22 )
        {
LABEL_32:
          v29 = 1;
          goto LABEL_33;
        }
      }
      else if ( v22 )
      {
        goto LABEL_32;
      }
      v29 = 0;
LABEL_33:
      if ( v29 != *((_BYTE *)v24 + 29) )
      {
        *((_BYTE *)v24 + 29) = v29;
        v30 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v30 + 760) == 3 )
        {
          v31 = *(_DWORD *)(v30 + 776);
          if ( *(_DWORD *)(a1 + 124) < v31 )
          {
            *((_DWORD *)v24 + 6) = v31;
            v9 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 776LL);
          }
        }
      }
      v24 = v28;
      if ( v28 == v23 )
        goto LABEL_13;
    }
  }
  return result;
}
